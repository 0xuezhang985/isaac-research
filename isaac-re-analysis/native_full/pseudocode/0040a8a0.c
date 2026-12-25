/* Static decompiler output; not original source. Address 0x0040a8a0 */

undefined4 FUN_0040a8a0(int param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x34) == 0) {
    return 0xffffffff;
  }
  if (((param_1 < 0) || (*(int *)(*(int *)(in_ECX + 0x30) + 0x80) <= param_1)) &&
     (FUN_00a112c0(0x10,"LayerId out of bounds\n"), param_1 < 0)) {
    return 0;
  }
  if (*(int *)(*(int *)(in_ECX + 0x30) + 0x80) <= param_1) {
    return 0;
  }
  return *(undefined4 *)
          (*(int *)(in_ECX + 0x38) + *(int *)(*(int *)(in_ECX + 0x34) + 0x38 + param_1 * 4) * 4);
}

