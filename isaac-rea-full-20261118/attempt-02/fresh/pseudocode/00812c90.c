/* Static decompiler output; not original source. Address 0x00812c90 */

int FUN_00812c90(float *param_1)

{
  int in_ECX;
  int iVar1;
  int iVar2;
  
  iVar2 = (int)((*param_1 - 40.0) / 40.0 + 0.5);
  if ((((-1 < iVar2) && (iVar2 < *(int *)(in_ECX + 0xc))) &&
      (iVar1 = (int)((param_1[1] - 120.0) / 40.0 + 0.5), -1 < iVar1)) &&
     (iVar1 < *(int *)(in_ECX + 0x10))) {
    return *(int *)(in_ECX + 0xc) * iVar1 + iVar2;
  }
  return -1;
}

