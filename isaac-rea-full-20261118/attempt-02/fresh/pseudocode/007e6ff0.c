/* Static decompiler output; not original source. Address 0x007e6ff0 */

void FUN_007e6ff0(void)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  int iVar3;
  
  iVar3 = (int)((*(float *)(*in_ECX + 0x33c) - 40.0) / 40.0 + 0.5);
  if ((((-1 < iVar3) && (iVar1 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc), iVar3 < iVar1))
      && (iVar2 = (int)((*(float *)(*in_ECX + 0x340) - 120.0) / 40.0 + 0.5), -1 < iVar2)) &&
     (iVar2 < *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x10))) {
    in_ECX[8] = iVar1 * iVar2 + iVar3;
    return;
  }
  in_ECX[8] = -1;
  return;
}

