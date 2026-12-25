/* Static decompiler output; not original source. Address 0x00a1b3b0 */

void FUN_00a1b3b0(uint param_1)

{
  uint uVar1;
  int in_ECX;
  undefined1 local_10 [8];
  int local_8;
  
  uVar1 = param_1;
  *(undefined4 *)(in_ECX + 0x48) = 0xffffffff;
  _Find_lower_bound<>(local_10,&param_1);
  if (((*(char *)(local_8 + 0xd) == '\0') && (*(uint *)(local_8 + 0x10) <= uVar1)) &&
     (local_8 != *(int *)(in_ECX + 0x40))) {
    *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(local_8 + 0x14);
    return;
  }
  *(undefined4 *)(in_ECX + 0x48) = 0xffffffff;
  return;
}

