import random
import unittest
from rng_model import *

class NativeModelTests(unittest.TestCase):
    def test_shift_table_and_unsigned_clamp(self):
        self.assertEqual(len(SHIFTS), 81)
        self.assertEqual(SHIFTS[0], [1, 3, 10])
        self.assertEqual(SHIFTS[80], [17, 15, 26])
        self.assertEqual(RNG(1, -1).index, 80)
        self.assertEqual(RNG(1, 81).index, 80)
        self.assertEqual(RNG(1, 0).index, 0)

    def test_known_shift_vector(self):
        self.assertEqual(RNG(1, 0).next(), 9)
        self.assertEqual(RNG(1, 1).next(), 33)

    def test_random_int_zero_still_advances(self):
        rng = RNG(1, 0)
        self.assertEqual(rng.random_int(0), 0)
        self.assertEqual(rng.seed, 9)
        self.assertNotEqual(rng.seed, 1)

    def test_random_int_modulo(self):
        a, b = RNG(123456, 22), RNG(123456, 22)
        for _ in range(1000):
            self.assertEqual(a.random_int(17), b.next() % 17)

    def test_determinism_and_nonzero(self):
        for index in range(81):
            a, b = RNG(0xdeadbeef, index), RNG(0xdeadbeef, index)
            for _ in range(100):
                self.assertEqual(a.next(), b.next())
                self.assertNotEqual(a.seed, 0)

    def test_zero_seed_is_not_silently_fixed(self):
        rng = RNG(0, 0)
        self.assertEqual(rng.seed, 0)
        with self.assertRaises(ValueError):
            rng.next()

    def test_float_scaling_differs_from_naive_division(self):
        maximum = f32(f32(0xffffffff) * FLOAT_SCALE)
        self.assertEqual(maximum, 0.9999998807907104)
        self.assertLess(maximum, 1.0)
        self.assertNotEqual(maximum, f32(0xffffffff / 2**32))

    def test_seed_roundtrip_10000_values(self):
        r = random.Random(20261015)
        for seed in [1, 0xffffffff, 0x80000000, 0x0fef7ffd] + [r.randrange(1,2**32) for _ in range(10000)]:
            text = seed_to_string(seed)
            self.assertEqual(string_to_seed(text), seed)
            self.assertTrue(is_valid_seed_string(text))

    def test_seed_exact_format_and_checksum(self):
        text = seed_to_string(123456789)
        self.assertEqual(string_to_seed(text.lower()), 0)
        self.assertEqual(string_to_seed(text.replace(" ", "")), 0)
        self.assertEqual(string_to_seed(text.replace(" ", "-")), 0)
        tampered = text[:-1] + ALPHABET[(ALPHABET.index(text[-1]) + 1) % 32]
        self.assertEqual(string_to_seed(tampered), 0)

    def test_zero_seed_string_is_invalid_by_validator(self):
        self.assertEqual(string_to_seed(seed_to_string(0)), 0)
        self.assertFalse(is_valid_seed_string(seed_to_string(0)))

    def test_cdf_strict_boundary(self):
        self.assertEqual(first_weighted_index([1, 2], 0.999), 0)
        self.assertEqual(first_weighted_index([1, 2], 1.0), 1)
        self.assertIsNone(first_weighted_index([1, 2], 3.0))

    def test_strict_remove_threshold_and_no_decrease_bit(self):
        self.assertEqual(decreased_weight(1, 0.5, 0.5), 0.5)
        self.assertEqual(decreased_weight(1, 0.5, 0.6), 0.0)
        self.assertEqual(decreased_weight(1, 0.5, 0.6, flags=1), 1.0)
        self.assertEqual(decreased_weight(0, 1, 0.1), 0.0)

class StageSeedTests(unittest.TestCase):
    def test_explicit_seed_expands_to_14_stages_and_player(self):
        stages, player = derive_start_seeds(1234)
        state = 1234
        expected = []
        for _ in range(15):
            state = next_state(state, (3, 23, 25))
            expected.append(state)
        self.assertEqual(stages, expected[:14])
        self.assertEqual(player, expected[14])
        self.assertEqual(get_stage_seed(stages, -1), stages[13])
        self.assertEqual(get_stage_seed(stages, 14), stages[13])

    def test_forget_updates_only_one_cached_stage(self):
        stages, _ = derive_start_seeds(1234)
        prior = stages.copy()
        forget_stage_seed(stages, 3)
        self.assertEqual(stages[3], next_state(prior[3], (5, 15, 17)))
        self.assertEqual(stages[:3] + stages[4:], prior[:3] + prior[4:])

if __name__ == "__main__":
    unittest.main(verbosity=2)
