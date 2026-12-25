/* Static decompiler output; not original source. Address 0x00823590 */

float * FUN_00823590(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  code *pcVar3;
  int *piVar4;
  int *piVar5;
  char cVar6;
  uint uVar7;
  undefined4 uVar8;
  int *piVar9;
  float fVar10;
  float *pfVar11;
  int in_ECX;
  int iVar12;
  float fVar13;
  float in_XMM3_Da;
  float fVar14;
  float fVar15;
  float fVar16;
  double dVar17;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  undefined4 local_6c;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  undefined4 local_58;
  int *local_54;
  int *local_50;
  undefined4 *local_4c;
  undefined4 local_48;
  undefined1 local_44 [4];
  int local_40;
  int local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0192d;
  local_1c = ExceptionList;
  uVar7 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_40 = in_ECX;
  local_2c = in_XMM3_Da;
  FUN_00a0f550();
  local_28 = DAT_00bf941c * DAT_00bf93e8;
  local_34 = (DAT_00c78edc - 182.0) * 0.5;
  local_30 = ((*param_2 - 60.0) * 0.65 + (DAT_00c78dc4 - 338.0) * 0.5) * local_28 + 0.5;
  dVar17 = floor((double)local_30);
  local_30 = (float)dVar17;
  local_24 = local_30 / local_28;
  local_34 = ((param_2[1] - 140.0) * 0.65 + local_34) * local_28 + 0.5;
  dVar17 = floor((double)local_34);
  local_34 = (float)dVar17;
  local_24 = local_24 - *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x11fc);
  local_28 = local_34 / local_28 - *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1200);
  if (local_2c <= 0.0) {
    FUN_0041c770();
    local_14 = 3;
    pcVar3 = *(code **)(*local_54 + 0x2c);
    local_30 = (float)FUN_00aefca0(uVar7);
    local_3c = FUN_00aefca0();
    pfVar11 = (float *)(*pcVar3)(&local_7c,local_3c,local_30);
    fVar10 = pfVar11[1];
    fVar15 = pfVar11[2];
    fVar16 = pfVar11[3];
    *param_1 = *pfVar11;
    param_1[1] = fVar10;
    param_1[2] = fVar15;
    param_1[3] = fVar16;
    param_1[4] = pfVar11[4];
    local_14 = 4;
    if (((local_50 != (int *)0x0) && (cVar6 = (**(code **)(*local_50 + 0xc))(), cVar6 != '\0')) &&
       (DAT_00c71644 != (code *)0x0)) {
      (*DAT_00c71644)();
    }
    local_14 = 0xffffffff;
    iVar12 = local_3c;
    fVar10 = local_30;
  }
  else {
    local_4c = (undefined4 *)0x0;
    local_48 = 0;
    local_4c = (undefined4 *)FUN_00a0f4c0();
    *local_4c = local_4c;
    local_4c[1] = local_4c;
    local_4c[2] = local_4c;
    *(undefined2 *)(local_4c + 3) = 0x101;
    local_3c = in_ECX + 0x1bc8;
    local_14 = 0;
    local_30 = 0.0;
    do {
      local_34 = local_2c * *(float *)((int)&DAT_00c5d14c + (int)local_30) * 0.65 + local_28;
      local_38 = local_2c * *(float *)((int)&DAT_00c5d148 + (int)local_30) * 0.65 + local_24;
      FUN_0041c770();
      local_14._0_1_ = 1;
      pcVar3 = *(code **)(*local_54 + 0x2c);
      FUN_00aefca0();
      uVar8 = FUN_00aefca0();
      (*pcVar3)(&local_68,uVar8);
      local_14._0_1_ = 2;
      if (((local_50 != (int *)0x0) && (cVar6 = (**(code **)(*local_50 + 0xc))(), cVar6 != '\0')) &&
         (DAT_00c71644 != (code *)0x0)) {
        (*DAT_00c71644)();
      }
      local_14 = (uint)local_14._1_3_ << 8;
      local_6c = local_58;
      local_7c = local_68;
      local_78 = fStack_64;
      local_74 = fStack_60;
      local_80 = fStack_64 * 0.71516 + local_68 * 0.212671 + fStack_60 * 0.072169;
      local_70 = fStack_5c;
      FUN_00828860(local_44,&local_80);
      local_30 = (float)((int)local_30 + 8);
    } while ((uint)local_30 < 0x28);
    iVar12 = 2;
    piVar9 = (int *)*local_4c;
    do {
      piVar4 = (int *)piVar9[2];
      if (*(char *)((int)piVar4 + 0xd) == '\0') {
        cVar6 = *(char *)(*piVar4 + 0xd);
        piVar9 = piVar4;
        piVar4 = (int *)*piVar4;
        while (cVar6 == '\0') {
          cVar6 = *(char *)(*piVar4 + 0xd);
          piVar9 = piVar4;
          piVar4 = (int *)*piVar4;
        }
      }
      else {
        cVar6 = *(char *)(piVar9[1] + 0xd);
        piVar5 = (int *)piVar9[1];
        piVar4 = piVar9;
        while ((piVar9 = piVar5, cVar6 == '\0' && (piVar4 == (int *)piVar9[2]))) {
          cVar6 = *(char *)(piVar9[1] + 0xd);
          piVar5 = (int *)piVar9[1];
          piVar4 = piVar9;
        }
      }
      iVar12 = iVar12 + -1;
    } while (iVar12 != 0);
    fVar10 = (float)piVar9[6];
    fVar15 = (float)piVar9[7];
    fVar16 = (float)piVar9[8];
    *param_1 = (float)piVar9[5];
    param_1[1] = fVar10;
    param_1[2] = fVar15;
    param_1[3] = fVar16;
    param_1[4] = (float)piVar9[9];
    local_14 = 0xffffffff;
    FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
              (&local_4c,local_4c[1]);
    FUN_00aef15c(local_4c,0x28);
    fVar10 = (float)FUN_00aefca0();
    iVar12 = FUN_00aefca0();
  }
  if ((DAT_00c797bc != 0) && (DAT_00c797ec != (int *)0x0)) {
    (**(code **)(*DAT_00c797ec + 0x2c))(&local_68,iVar12,fVar10);
    *param_1 = (local_68 - *param_1) * fStack_5c + *param_1;
    param_1[1] = (fStack_64 - param_1[1]) * fStack_5c + param_1[1];
    param_1[2] = (fStack_60 - param_1[2]) * fStack_5c + param_1[2];
  }
  fVar10 = *(float *)(local_40 + 0x7240);
  if (fVar10 <= 0.0) {
    fVar10 = param_1[2];
    fVar15 = *param_1;
    fVar16 = param_1[1];
  }
  else {
    fVar1 = *(float *)(local_40 + 0x1b38);
    fVar14 = fVar10 * *(float *)(local_40 + 0x1b3c);
    fVar16 = *(float *)(local_40 + 0x1b48);
    fVar2 = *(float *)(local_40 + 0x1b34);
    fVar13 = *(float *)(local_40 + 0x1b4c);
    fVar15 = ((*(float *)(local_40 + 0x1b30) - *param_1) * fVar10 * fVar14 + *param_1) *
             ((*(float *)(local_40 + 0x1b44) - 1.0) * fVar10 + 1.0);
    *param_1 = fVar15;
    fVar16 = ((fVar2 - param_1[1]) * fVar14 * *(float *)(local_40 + 0x7240) + param_1[1]) *
             ((fVar16 - 1.0) * fVar10 + 1.0);
    param_1[1] = fVar16;
    fVar10 = ((fVar1 - param_1[2]) * fVar14 * *(float *)(local_40 + 0x7240) + param_1[2]) *
             ((fVar13 - 1.0) * fVar10 + 1.0);
    param_1[2] = fVar10;
  }
  fVar1 = *(float *)(local_40 + 0x72c0);
  fVar2 = *(float *)(local_40 + 0x72b0);
  fVar15 = fVar15 * *(float *)(local_40 + 0x72a4);
  fVar16 = fVar16 * *(float *)(local_40 + 0x72a8);
  fVar10 = fVar10 * *(float *)(local_40 + 0x72ac);
  if (fVar1 != 0.0) {
    fVar13 = fVar16 * 0.71516 + fVar15 * 0.212671 + fVar10 * 0.072169;
    fVar15 = fVar15 + (fVar13 * *(float *)(local_40 + 0x72b4) - fVar15) * fVar1;
    fVar16 = fVar16 + (fVar13 * *(float *)(local_40 + 0x72b8) - fVar16) * fVar1;
    fVar10 = fVar10 + (fVar13 * *(float *)(local_40 + 0x72bc) - fVar10) * fVar1;
  }
  fVar1 = *(float *)(local_40 + 0x72c8);
  fVar13 = *(float *)(local_40 + 0x72cc);
  *param_1 = fVar15 + *(float *)(local_40 + 0x72c4);
  param_1[1] = fVar16 + fVar1;
  param_1[2] = fVar10 + fVar13;
  param_1[3] = fVar2 * param_1[3];
  param_1[4] = 0.0;
  ExceptionList = local_1c;
  return param_1;
}

