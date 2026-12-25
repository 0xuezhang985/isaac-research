/* Static decompiler output; not original source. Address 0x0090d950 */

undefined4 FUN_0090d950(int param_1)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = 0;
  if (*(uint *)(in_ECX + 0x38) != 0) {
    do {
      if (**(int **)(*(int *)(in_ECX + 0x2c) +
                    (*(int *)(in_ECX + 0x30) - 1U & *(int *)(in_ECX + 0x34) + uVar1) * 4) == param_1
         ) {
        return *(undefined4 *)
                (*(int *)(in_ECX + 0x2c) +
                (*(int *)(in_ECX + 0x30) - 1U & *(int *)(in_ECX + 0x34) + uVar1) * 4);
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)(in_ECX + 0x38));
  }
  return 0;
}

