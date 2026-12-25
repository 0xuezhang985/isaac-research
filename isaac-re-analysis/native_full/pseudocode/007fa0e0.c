/* Static decompiler output; not original source. Address 0x007fa0e0 */

void FUN_007fa0e0(float *param_1)

{
  int *piVar1;
  int iVar2;
  float *pfVar3;
  int in_ECX;
  int iVar4;
  float fVar5;
  float local_40;
  float fStack_3c;
  undefined1 auStack_38 [8];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = DAT_00c7b640;
  local_1c = DAT_00c7b644;
  local_18 = DAT_00c7b640;
  local_14 = DAT_00c7b644;
  local_10 = 0;
  local_c = 0;
  if (((uint)*param_1 < 0x1c0) &&
     (piVar1 = *(int **)(in_ECX + 0x24 + (int)*param_1 * 4), piVar1 != (int *)0x0)) {
    if (piVar1[1] == 5) {
      piVar1[1] = 2;
    }
    (**(code **)(*piVar1 + 0x14))(1,&local_30);
  }
  fVar5 = *param_1;
  if (((((uint)fVar5 < 0x1c0) && (iVar2 = *(int *)(in_ECX + 0x24 + (int)fVar5 * 4), iVar2 != 0)) &&
      (*(int *)(iVar2 + 4) == 0xe)) &&
     ((local_40 = fVar5, iVar2 != 0 && (*(int *)(iVar2 + 4) != 1)))) {
    *(undefined4 *)(in_ECX + 0x76c + (int)fVar5 * 4) = 900;
    FUN_004e45c0(auStack_38,&local_40);
    fVar5 = *param_1;
  }
  iVar2 = FUN_007f0800(fVar5);
  if (iVar2 != 0) {
    local_40 = (float)((int)fVar5 % *(int *)(in_ECX + 0xc)) * 40.0 + 40.0;
    fStack_3c = (float)((int)fVar5 / *(int *)(in_ECX + 0xc)) * 40.0 + 120.0;
    pfVar3 = (float *)FUN_00813520(auStack_38,&local_40,0,0,0,0);
    iVar2 = (int)((*pfVar3 - 40.0) / 40.0 + 0.5);
    if (((-1 < iVar2) && (iVar2 < *(int *)(in_ECX + 0xc))) &&
       ((iVar4 = (int)((pfVar3[1] - 120.0) / 40.0 + 0.5), -1 < iVar4 &&
        (iVar4 < *(int *)(in_ECX + 0x10))))) {
      *param_1 = (float)(*(int *)(in_ECX + 0xc) * iVar4 + iVar2);
      return;
    }
    *param_1 = -NAN;
  }
  return;
}

