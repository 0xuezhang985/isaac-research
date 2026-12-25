/* Static decompiler output; not original source. Address 0x00823ec0 */

int FUN_00823ec0(void)

{
  float *pfVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  undefined1 local_c [8];
  
  pfVar1 = (float *)FUN_00812d00(local_c);
  iVar3 = (int)(((*pfVar1 + 0.0) - 40.0) / 40.0 + 0.5);
  if ((((-1 < iVar3) && (iVar3 < *(int *)(in_ECX + 0xc))) &&
      (iVar2 = (int)(((pfVar1[1] - 80.0) - 120.0) / 40.0 + 0.5), -1 < iVar2)) &&
     (iVar2 < *(int *)(in_ECX + 0x10))) {
    return *(int *)(in_ECX + 0xc) * iVar2 + iVar3;
  }
  return -1;
}

