/* Static decompiler output; not original source. Address 0x00a1b510 */

int FUN_00a1b510(uint param_1)

{
  uint uVar1;
  int iVar2;
  char *in_ECX;
  undefined1 local_10 [8];
  int local_8;
  
  uVar1 = param_1;
  if (*in_ECX != '\0') {
    _Find_lower_bound<>(local_10,&param_1);
    if (((*(char *)(local_8 + 0xd) == '\0') && (*(uint *)(local_8 + 0x10) <= uVar1)) &&
       (local_8 != *(int *)(in_ECX + 0x40))) {
      iVar2 = *(int *)(local_8 + 0x14);
    }
    else {
      iVar2 = *(int *)(in_ECX + 0x48);
    }
    if (iVar2 != -1) {
      return (int)*(short *)(*(int *)(in_ECX + 0x28) + 0x10 + iVar2 * 0x14);
    }
  }
  return 0;
}

