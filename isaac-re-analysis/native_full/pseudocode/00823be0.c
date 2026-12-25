/* Static decompiler output; not original source. Address 0x00823be0 */

uint FUN_00823be0(float *param_1,int param_2,char param_3)

{
  float *pfVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  int iVar4;
  float local_10;
  undefined4 local_c;
  
  if (param_2 == 0) {
    param_2 = FUN_00417870(0);
  }
  if (param_3 == '\0') {
    pfVar1 = (float *)FUN_007d1620(&local_10);
  }
  else {
    local_c = *(undefined4 *)(param_2 + 0x340);
    pfVar1 = &local_10;
    local_10 = *(float *)(param_2 + 0x33c);
  }
  iVar4 = (int)((*pfVar1 - 40.0) / 40.0 + 0.5);
  iVar2 = (int)((pfVar1[1] - 120.0) / 40.0 + 0.5);
  if ((((iVar4 < 0) || (*(int *)(in_ECX + 0xc) <= iVar4)) || (iVar2 < 0)) ||
     (*(int *)(in_ECX + 0x10) <= iVar2)) {
    iVar4 = -1;
  }
  else {
    iVar4 = *(int *)(in_ECX + 0xc) * iVar2 + iVar4;
  }
  iVar2 = (int)((*param_1 - 40.0) / 40.0 + 0.5);
  if (((-1 < iVar2) && (iVar2 < *(int *)(in_ECX + 0xc))) &&
     ((param_1 = (float *)(int)((param_1[1] - 120.0) / 40.0 + 0.5), -1 < (int)param_1 &&
      ((int)param_1 < *(int *)(in_ECX + 0x10))))) {
    iVar2 = *(int *)(in_ECX + 0xc) * (int)param_1 + iVar2;
    param_1 = (float *)FUN_007f0800(iVar2);
    if (((-1 < iVar2) && (-1 < iVar4)) &&
       ((param_1 == (float *)0x0 || (param_1 == (float *)&DAT_00000005)))) {
      uVar3 = FUN_00821fc0(iVar2,iVar4,3);
      return uVar3;
    }
  }
  return (uint)param_1 & 0xffffff00;
}

