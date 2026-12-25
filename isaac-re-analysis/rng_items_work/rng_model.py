"""Offline analytical model, not game execution or a complete loot simulator.
Derived from retained REA evidence rng-009..026, rng-032 and rng-040.
"""
import json
import struct
from pathlib import Path
MASK = 0xffffffff
ALPHABET = "ABCDEFGHJKLMNPQRSTWXYZ01234V6789"
SEED_XOR = 0x0fef7ffd
SHIFTS = json.loads(Path(__file__).with_name("rng_shift_table.json").read_text(encoding="utf-8"))["triples"]
FLOAT_SCALE = struct.unpack("<f", bytes.fromhex("feff7f2f"))[0]

def f32(value):
    return struct.unpack("<f", struct.pack("<f", value))[0]

def next_state(state, triple):
    state &= MASK
    if state == 0:
        # Native code logs and reaches INT3 when state remains zero.
        # This model deliberately does not emulate breakpoint handling.
        raise ValueError("Native zero-seed assertion path is outside model execution")
    a, b, c = triple
    state ^= state >> (a & 31)
    state ^= (state << (b & 31)) & MASK
    state ^= state >> (c & 31)
    return state & MASK

class RNG:
    def __init__(self, seed, index):
        self.seed = seed & MASK
        self.index = min(index & MASK, 80)
        self.triple = SHIFTS[self.index]

    def next(self):
        self.seed = next_state(self.seed, self.triple)
        return self.seed

    def random_int(self, bound):
        state = self.next()
        bound &= MASK
        return state % bound if bound else 0

    def random_float(self):
        return f32(f32(self.next()) * FLOAT_SCALE)

def seed_checksum(seed):
    checksum = 0
    seed &= MASK
    while seed:
        checksum = (checksum + seed) & 255
        checksum = ((checksum << 1) | (checksum >> 7)) & 255
        seed >>= 5
    return checksum

def seed_to_string(seed):
    seed &= MASK
    payload = ((seed ^ SEED_XOR) << 8) | seed_checksum(seed)
    chars = "".join(ALPHABET[(payload >> shift) & 31] for shift in range(35, -1, -5))
    return chars[:4] + " " + chars[4:]

def string_to_seed(text):
    if len(text) != 9 or text[4] != " ":
        return 0
    payload = 0
    for char in text[:4] + text[5:]:
        if char not in ALPHABET:
            return 0
        payload = (payload << 5) | ALPHABET.index(char)
    seed = (payload >> 8) ^ SEED_XOR
    return seed if seed_checksum(seed) == (payload & 255) else 0

def is_valid_seed_string(text):
    return string_to_seed(text) != 0

def first_weighted_index(base_weights, sample):
    """Only the initial CDF selection, before eligibility/blacklists/repicks."""
    total = f32(0.0)
    for index, weight in enumerate(base_weights):
        total = f32(total + f32(weight))
        if total > sample:
            return index
    return None

def decreased_weight(current, decrease_by, remove_on, flags=0):
    """Only per-entry mutation; does not reproduce global removal side effects."""
    current = f32(current)
    if current > 0.0 and not (flags & 1):
        current = f32(current - f32(decrease_by))
        if current < f32(remove_on):
            return 0.0
    return current

def derive_start_seeds(nonzero_start_seed):
    """Native initializer for an explicit nonzero numeric seed only.
    The zero-input entropy source is intentionally outside this model.
    """
    state = nonzero_start_seed & MASK
    if not state:
        raise ValueError("Zero requests native entropy, not modeled")
    stages = []
    for _ in range(14):
        state = next_state(state, (3, 23, 25))
        stages.append(state)
    player_init = next_state(state, (3, 23, 25))
    return stages, player_init

def get_stage_seed(stages, stage):
    return stages[min(stage & MASK, 13)]

def forget_stage_seed(stages, stage):
    index = min(stage & MASK, 13)
    stages[index] = next_state(stages[index], (5, 15, 17))
