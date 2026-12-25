/* Static decompiler output; not original source. Address 0x004264c0 */

ulonglong FUN_004264c0(int param_1)

{
  int iVar1;
  
  if (*(int *)(DAT_00c7169c + 0x4b3d8) == *(int *)(DAT_00c7169c + 0x4b3dc)) {
    return (ulonglong)*(uint *)(param_1 + 0x1618);
  }
  iVar1 = *(int *)(param_1 + 0x1e68);
  if (((iVar1 == 0) || (*(int *)(iVar1 + 0x161c) == -1)) ||
     (*(int *)(param_1 + 0x161c) <= *(int *)(iVar1 + 0x161c))) {
    iVar1 = param_1;
  }
  iVar1 = FUN_0090ac70(iVar1);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x374) != 0) {
      return *(ulonglong *)(*(int *)(iVar1 + 0x374) + 8);
    }
    return 0;
  }
  return 0xffffffffffffffff;
}

