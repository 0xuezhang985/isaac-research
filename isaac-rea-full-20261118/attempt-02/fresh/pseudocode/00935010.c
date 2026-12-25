/* Static decompiler output; not original source. Address 0x00935010 */

void FUN_00935010(uint param_1,int param_2,int param_3,float *param_4,float *param_5,int param_6,
                 int param_7)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  int in_ECX;
  int iVar8;
  int iVar9;
  int local_1c;
  int *local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0b17d;
  local_10 = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  FUN_00a20390(&local_1c,param_3);
  local_8 = 0;
  if (local_1c == 0) {
    iVar9 = -1;
  }
  else {
    iVar9 = *(int *)(local_1c + 0x10);
    if ((uint)(*(int *)(local_1c + 0x14) - iVar9 >> 4) <= param_1) {
      FUN_00a112c0(0x10,"ActionId is out of range\n",uVar6);
      iVar9 = *(int *)(local_1c + 0x10);
    }
    iVar9 = *(int *)(iVar9 + param_1 * 0x10);
  }
  pfVar4 = param_5;
  if (param_3 == 0) {
    if ((param_2 != 0) && (iVar9 == 0x20)) {
      *param_5 = *param_5 + 4.0;
    }
  }
  else {
    iVar9 = FUN_0095aba0(iVar9);
  }
  if (*(int *)(in_ECX + 0x5198) == 0) {
LAB_009350db:
    FUN_00a112c0(0x10,"AnimationData is NULL\n",uVar6);
  }
  else {
    FUN_00408e00();
    if (*(int *)(in_ECX + 0x5198) == 0) goto LAB_009350db;
  }
  if (*(int *)(*(int *)(in_ECX + 0x5194) + 0x80) < 1) {
    FUN_00a112c0(0x10,"LayerId out of bounds\n");
  }
  iVar7 = *(int *)(in_ECX + 0x5198);
  if ((iVar7 != 0) && (-1 < *(int *)(*(int *)(in_ECX + 0x5194) + 0x80))) {
    iVar2 = *(int *)(iVar7 + 0x38);
    if ((-1 < iVar2) && (iVar2 < *(int *)(iVar7 + 0x1c))) {
      iVar8 = iVar2 * 0x10 + *(int *)(iVar7 + 0x18);
      iVar7 = *(int *)(*(int *)(in_ECX + 0x519c) + iVar2 * 4);
      if ((((-1 < iVar7) && (iVar7 < *(int *)(iVar8 + 8))) &&
          (iVar7 = iVar7 * 0x6c + *(int *)(iVar8 + 4), iVar7 != 0)) &&
         (*(char *)(iVar7 + 0x2c) != '\0')) {
        if (param_2 != 0) {
          *param_4 = *param_4 + *(float *)(iVar7 + 0x20);
          *pfVar4 = *pfVar4 - *(float *)(iVar7 + 0x20);
        }
        fVar1 = *param_4;
        *param_4 = (*(float *)(iVar7 + 8) - *(float *)(iVar7 + 0x20)) + fVar1;
        goto LAB_009351d8;
      }
    }
  }
  if (param_2 != 0) {
    *param_4 = *param_4 + 4.0;
    *pfVar4 = *pfVar4 - 4.0;
  }
  fVar1 = *param_4;
  iVar9 = 0;
  *param_4 = fVar1 + 8.0;
LAB_009351d8:
  piVar3 = *(int **)(param_6 + 4);
  param_3 = iVar9;
  param_4 = (float *)fVar1;
  if (piVar3 == *(int **)(param_6 + 8)) {
    FUN_0042c920(piVar3,&param_3);
  }
  else {
    *piVar3 = iVar9;
    *(int *)(param_6 + 4) = *(int *)(param_6 + 4) + 4;
  }
  pfVar4 = *(float **)(param_7 + 4);
  if (pfVar4 == *(float **)(param_7 + 8)) {
    FUN_0042c920(pfVar4,&param_4);
  }
  else {
    *pfVar4 = fVar1;
    *(float **)(param_7 + 4) = pfVar4 + 1;
  }
  local_8 = 1;
  if (local_18 != (int *)0x0) {
    cVar5 = (**(code **)(*local_18 + 0xc))();
    if ((cVar5 != '\0') && (DAT_00c7e814 != (code *)0x0)) {
      (*DAT_00c7e814)(&local_1c);
    }
  }
  ExceptionList = local_10;
  return;
}

