/* Static decompiler output; not original source. Address 0x00612bb0 */

void FUN_00612bb0(void)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  float *pfVar6;
  int in_ECX;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  int extraout_ECX_03;
  int extraout_ECX_04;
  int extraout_ECX_05;
  int extraout_ECX_06;
  int extraout_ECX_07;
  int extraout_ECX_08;
  char extraout_DL;
  char extraout_DL_00;
  int iVar7;
  int extraout_EDX;
  int *extraout_EDX_00;
  int *extraout_EDX_01;
  int *piVar8;
  float fVar9;
  float fVar10;
  int *piVar11;
  float fVar12;
  undefined8 uVar13;
  int *local_48;
  undefined1 local_44 [4];
  int *local_40;
  float local_38;
  float local_34;
  int *local_30;
  float local_2c;
  float local_28;
  char local_22;
  char local_21;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af697d;
  local_1c = ExceptionList;
  if (*(char *)(in_ECX + 0xd77) != '\0') {
    *(undefined4 *)(in_ECX + 0x33c) = *(undefined4 *)(in_ECX + 0xd90);
    *(undefined4 *)(in_ECX + 0x340) = *(undefined4 *)(in_ECX + 0xd94);
    *(float *)(in_ECX + 0x360) = DAT_00c7b640;
    *(float *)(in_ECX + 0x364) = DAT_00c7b644;
    return;
  }
  ExceptionList = &local_1c;
  cVar2 = FUN_00612af0(DAT_00bf93b4 ^ (uint)&stack0xfffffff0);
  if (cVar2 != '\0') {
    iVar3 = FUN_00612b50();
    local_34 = *(float *)(*(int *)(in_ECX + 0x410) + 0x33c);
    local_38 = *(float *)(*(int *)(in_ECX + 0x410) + 0x340);
    if (iVar3 != 0) {
      local_30 = *(int **)(in_ECX + 0x3ec);
      iVar7 = 0;
      local_38 = 9.80909e-45;
      for (iVar5 = *(int *)(in_ECX + 0x3c0); iVar5 != 0; iVar5 = *(int *)(iVar5 + 0x3c0)) {
        if ((*(int *)(iVar5 + 0x28) == 3) &&
           (cVar2 = FUN_00612890(), iVar5 = extraout_ECX, iVar7 = extraout_EDX, cVar2 != '\0')) {
          iVar7 = extraout_EDX + 1;
        }
      }
      local_2c = (float)iVar7 + 5.0;
      cVar2 = FUN_007706e0(0xf7,0);
      if (cVar2 != '\0') {
        local_2c = local_2c * 1.5;
      }
      if (local_30 == (int *)0x0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      uVar4 = (uint)local_30 >> 5 ^ (uint)local_30;
      uVar4 = uVar4 << 9 ^ uVar4;
      local_38 = (float)(uVar4 >> (SUB41(local_38,0) & 0x1f) ^ uVar4);
      local_34 = 1.96182e-44;
      if (local_38 == 0.0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      uVar4 = (uint)local_38 >> 3 ^ (uint)local_38;
      uVar4 = uVar4 << 1 ^ uVar4;
      uVar4 = uVar4 >> 0xe ^ uVar4;
      local_34 = *(float *)(iVar3 + 0x370) * 0.3;
      fVar10 = (float)((double)(int)uVar4 + (double)(&DAT_00bacb00)[-((int)uVar4 >> 0x1f)]) *
               2.3283062e-10 * 3.14;
      local_30 = (int *)(local_34 + local_2c);
      fVar10 = fVar10 + fVar10;
      local_38 = fVar10;
      FUN_0041d540();
      local_2c = fVar10 * (float)local_30;
      fVar10 = local_38;
      FUN_0041d520();
      local_30 = (int *)(fVar10 * (float)local_30);
      iVar5 = *(int *)(in_ECX + 0x2c);
      if (((iVar5 == 0xd5) || (iVar5 == 0xd6)) || (iVar5 == 0xdf)) {
        local_2c = local_34;
        local_30 = (int *)0x0;
      }
      local_28 = *(float *)(iVar3 + 0x33c);
      local_48 = *(int **)(iVar3 + 0x340);
      iVar5 = __RTDynamicCast(*(undefined4 *)(iVar3 + 0xee0),0,
                              &IsaacRepentancePlus::Entity_Familiar::ExtraData::RTTI_Type_Descriptor
                              ,&IsaacRepentancePlus::UmbilicalBabyData::RTTI_Type_Descriptor,0);
      if (iVar5 == 0) {
        fVar10 = 0.0;
      }
      else {
        fVar10 = *(float *)(iVar5 + 0x154);
      }
      fVar10 = fVar10 * 0.017453292;
      local_38 = fVar10;
      FUN_0041d540();
      local_34 = fVar10;
      FUN_0041d520();
      fVar10 = local_34 * (float)local_30;
      local_34 = (local_34 * local_2c - local_38 * (float)local_30) + local_28;
      local_38 = local_38 * local_2c + fVar10 + (float)local_48;
      if ((*(int *)(iVar3 + 0x28) == 3) && (*(int *)(in_ECX + 0x3bc) == 0)) {
        piVar8 = (int *)(iVar3 + 0x3c0);
        if (*(int *)(iVar3 + 0x3c0) != 0) {
          local_48 = piVar8;
          FUN_004cf210(&local_48);
        }
        *piVar8 = in_ECX;
        FUN_004cdcf0(piVar8);
      }
    }
    *(float *)(in_ECX + 0x360) = local_34 - *(float *)(in_ECX + 0x33c);
    *(float *)(in_ECX + 0x364) = local_38 - *(float *)(in_ECX + 0x340);
    ExceptionList = local_1c;
    return;
  }
  if (((*(int *)(in_ECX + 0x410) != 0) &&
      (local_48 = *(int **)(*(int *)(in_ECX + 0x410) + 0x3c8), local_48 != (int *)0x0)) &&
     ((local_48[10] == 0x388 &&
      ((local_48[0xb] == 0 && (cVar2 = FUN_00417430(0x400000,0), cVar2 != '\0')))))) {
    FUN_00592050(in_ECX);
    goto LAB_006138df;
  }
  cVar2 = FUN_00771550(0xb3,0);
  if (cVar2 != '\0') {
    FUN_00650220();
    ExceptionList = local_1c;
    return;
  }
  cVar2 = FUN_00771550(0x6d,0);
  if (cVar2 != '\0') {
    FUN_00631850();
    ExceptionList = local_1c;
    return;
  }
  if ((*(float *)(in_ECX + 0xd90) != DAT_00c7b640) || (*(float *)(in_ECX + 0xd94) != DAT_00c7b644))
  {
    FUN_006348d0();
  }
  piVar8 = *(int **)(in_ECX + 0x3bc);
  local_22 = '\0';
  if ((*(int *)(DAT_00c71678 + 0x26584) == 0x1e) && (*(int *)(in_ECX + 0x2c) == 0x3e)) {
    FUN_0041af60(local_44,3,0x43,0xffffffff,0,0);
    if (local_38 != 0.0) {
      local_22 = '\x01';
      piVar8 = (int *)*local_40;
    }
    FUN_004175b0();
  }
  local_48 = piVar8;
  if ((*(int *)(*(int *)(in_ECX + 0x410) + 0x13c0) == 0xd) &&
     (cVar2 = FUN_007706e0(0x26b,0), cVar2 != '\0')) {
    local_21 = '\x01';
    cVar2 = FUN_00612ad0();
    if (cVar2 != '\0') {
      iVar3 = *(int *)(in_ECX + 0x3bc);
      piVar8 = (int *)0x0;
      local_34 = *(float *)(in_ECX + 0x410);
      iVar5 = 0;
      local_30 = (int *)0x0;
      for (; fVar10 = local_34, iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x3bc)) {
        if (*(int *)(iVar3 + 0x28) == 3) {
          fVar10 = (float)iVar3;
          if (*(int *)(iVar3 + 0x2c) == 0x6d) break;
          cVar2 = FUN_00612890();
          iVar3 = extraout_ECX_00;
          piVar8 = extraout_EDX_00;
          if (cVar2 != '\0') {
            uVar13 = FUN_00612970();
            piVar8 = (int *)((ulonglong)uVar13 >> 0x20);
            iVar3 = extraout_ECX_01;
            if ((0 < (int)uVar13) &&
               (*(char *)(extraout_ECX_01 + 0xd76) == (char)((ulonglong)uVar13 >> 0x20))) {
              iVar5 = iVar5 + 1;
            }
          }
        }
      }
      local_34 = fVar10;
      piVar11 = local_30;
      for (iVar3 = *(int *)(in_ECX + 0x3c0); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x3c0)) {
        if ((*(int *)(iVar3 + 0x28) == 3) &&
           (cVar2 = FUN_00612890(), iVar3 = extraout_ECX_02, piVar8 = extraout_EDX_01, cVar2 != '\0'
           )) {
          uVar13 = FUN_00612970();
          piVar8 = (int *)((ulonglong)uVar13 >> 0x20);
          iVar3 = extraout_ECX_03;
          if ((0 < (int)uVar13) && (*(char *)(extraout_ECX_03 + 0xd76) == '\0')) {
            piVar8 = (int *)((int)piVar8 + 1);
          }
        }
        piVar11 = piVar8;
      }
      local_48 = (int *)(iVar5 + (int)piVar8);
      iVar3 = (int)local_48 + 1;
      local_28 = *(float *)(*(int *)(in_ECX + 0x410) + 0x1630);
      local_2c = *(float *)(*(int *)(in_ECX + 0x410) + 0x1634);
      local_30 = piVar11;
      if ((local_28 == DAT_00c7b640) && (local_2c == DAT_00c7b644)) {
        pfVar6 = (float *)FUN_0067f1d0();
        local_28 = *pfVar6;
        local_2c = pfVar6[1];
        piVar8 = local_30;
      }
      if (1 < iVar3) {
        fVar9 = (float)iVar3 * 5.0 + 15.0;
        fVar10 = 179.0;
        if (fVar9 <= 179.0) {
          fVar10 = fVar9;
        }
        if (((uint)local_30 & 1) != 0) {
          fVar10 = -fVar10;
        }
        piVar11 = (int *)(((fVar10 * (float)(int)((iVar3 - ((int)piVar8 - ((int)piVar8 >> 0x1f) &
                                                           0xfffffffeU)) + -1)) /
                          (float)(int)local_48) * 0.017453292);
        local_30 = piVar11;
        FUN_0041d540();
        piVar8 = local_30;
        local_48 = piVar11;
        FUN_0041d520();
        fVar10 = (float)piVar8 * local_28;
        local_28 = (float)local_48 * local_28 - (float)piVar8 * local_2c;
        local_2c = (float)local_48 * local_2c + fVar10;
      }
      local_48 = *(int **)((int)local_34 + 0x33c);
      local_38 = *(float *)((int)local_34 + 0x340);
      fVar10 = local_28 * local_28 + local_2c * local_2c;
      FUN_00435a50();
      if (0.0 < fVar10) {
        fVar10 = (*(float *)(*(int *)(in_ECX + 0x410) + 0x370) + 20.0) / fVar10;
        local_2c = fVar10 * local_2c;
        local_28 = fVar10 * local_28;
      }
      *(float *)(in_ECX + 0x360) = (((float)local_48 + local_28) - *(float *)(in_ECX + 0x33c)) * 0.4
      ;
      *(float *)(in_ECX + 0x364) = ((local_38 + local_2c) - *(float *)(in_ECX + 0x340)) * 0.4;
      goto LAB_006138df;
    }
  }
  else {
    local_21 = '\0';
  }
  cVar2 = FUN_00771550(0x94,0);
  if ((cVar2 != '\0') && (*(int *)(in_ECX + 0x2c) != 0x6d)) {
    local_34 = *(float *)(in_ECX + 0x410);
    iVar5 = 0;
    iVar3 = *(int *)(in_ECX + 0x3bc);
    local_30 = (int *)0x0;
    for (; fVar10 = local_34, iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x3bc)) {
      if (*(int *)(iVar3 + 0x28) == 3) {
        fVar10 = (float)iVar3;
        if (*(int *)(iVar3 + 0x2c) == 0x6d) break;
        cVar2 = FUN_00612890();
        iVar3 = extraout_ECX_04;
        if ((cVar2 != '\0') &&
           (((extraout_DL == '\0' || (iVar7 = FUN_00612970(), iVar3 = extraout_ECX_05, iVar7 < 1))
            || (*(char *)(extraout_ECX_05 + 0xd76) != '\0')))) {
          local_30 = (int *)((int)local_30 + 1);
        }
      }
    }
    local_34 = fVar10;
    for (iVar3 = *(int *)(in_ECX + 0x3c0); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x3c0)) {
      if (((*(int *)(iVar3 + 0x28) == 3) &&
          (cVar2 = FUN_00612890(), iVar3 = extraout_ECX_06, cVar2 != '\0')) &&
         ((extraout_DL_00 == '\0' ||
          ((iVar7 = FUN_00612970(), iVar3 = extraout_ECX_07, iVar7 < 1 ||
           (*(char *)(extraout_ECX_07 + 0xd76) != '\0')))))) {
        iVar5 = iVar5 + 1;
      }
    }
    local_48 = (int *)((int)local_30 + 1 + iVar5);
    *(undefined4 *)(in_ECX + 0xd6c) = 0x40600000;
    iVar3 = FUN_007cb6e0(0x94);
    fVar10 = *(float *)(in_ECX + 0xd6c);
    if (2 < iVar3) {
      fVar10 = fVar10 * 1.5;
      *(float *)(in_ECX + 0xd6c) = fVar10;
    }
    iVar3 = *(int *)(DAT_00c71678 + 0x264f8);
    *(undefined4 *)(in_ECX + 0xd64) = 0x42820000;
    *(undefined4 *)(in_ECX + 0xd68) = 0x42700000;
    local_30 = (int *)((((float)iVar5 * 360.0) / (float)(int)local_48 + (float)iVar3 * fVar10) -
                      *(float *)(in_ECX + 0xd60));
    cVar2 = FUN_00771550(0x59,0);
    if (cVar2 != '\0') {
      *(float *)(in_ECX + 0xd64) = *(float *)(in_ECX + 0xd64) * 0.5;
      *(float *)(in_ECX + 0xd68) = *(float *)(in_ECX + 0xd68) * 0.5;
    }
    fVar9 = (float)local_30 * 0.017453292;
    local_30 = (int *)fVar9;
    FUN_0041d540();
    fVar10 = local_34;
    local_34 = (fVar9 * *(float *)(in_ECX + 0xd64) + *(float *)((int)local_34 + 0x33c)) -
               *(float *)(in_ECX + 0x33c);
    piVar8 = local_30;
    FUN_0041d520();
    local_48 = (int *)(((float)piVar8 * *(float *)(in_ECX + 0xd68) + *(float *)((int)fVar10 + 0x340)
                       ) - *(float *)(in_ECX + 0x340));
    fVar9 = (float)local_48 * (float)local_48 + local_34 * local_34;
    FUN_00435a50();
    if (fVar9 <= 20.0) {
      *(float *)(in_ECX + 0x360) = DAT_00c7b640;
      *(float *)(in_ECX + 0x364) = DAT_00c7b644;
    }
    else {
      fVar9 = ((fVar9 - 20.0) * 0.1) / fVar9;
      fVar12 = fVar9 * (float)local_48;
      fVar9 = fVar9 * local_34;
      if ((*(uint *)(in_ECX + 0x16c) & 0x200) != 0) {
        fVar9 = fVar9 * 5.0;
        fVar12 = fVar12 * 5.0;
      }
      *(float *)(in_ECX + 0x360) = fVar9;
      *(float *)(in_ECX + 0x364) = fVar12;
    }
    if (*(int *)((int)fVar10 + 0x28) == 1) {
      fVar9 = 1.5;
    }
    else {
      fVar9 = 1.0;
    }
    fVar12 = *(float *)((int)fVar10 + 0x360);
    *(float *)(in_ECX + 0x364) =
         fVar9 * *(float *)((int)fVar10 + 0x364) + *(float *)(in_ECX + 0x364);
    *(float *)(in_ECX + 0x360) = fVar9 * fVar12 + *(float *)(in_ECX + 0x360);
    ExceptionList = local_1c;
    return;
  }
  *(float *)(in_ECX + 0xd64) = DAT_00c7b640;
  *(float *)(in_ECX + 0xd68) = DAT_00c7b644;
  if (local_22 == '\0') {
    for (; piVar8 != (int *)0x0; piVar8 = (int *)piVar8[0xef]) {
      iVar3 = __RTDynamicCast(piVar8,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                              &IsaacRepentancePlus::Entity_Familiar::RTTI_Type_Descriptor,0);
      if (((iVar3 == 0) || (cVar2 = FUN_00612890(), cVar2 != '\0')) ||
         ((local_21 != '\0' &&
          ((iVar3 = FUN_00612970(), 0 < iVar3 && (*(char *)(extraout_ECX_08 + 0xd76) == '\0'))))))
      goto LAB_0061378a;
    }
LAB_00613692:
    if (*(int *)(in_ECX + 0x2c) != 0x6d) {
      FUN_0041af60(local_44,3,0x6d,0xffffffff,1,0);
      local_14 = 0;
      local_30 = (int *)0x0;
      if (local_38 != 0.0) {
LAB_006136d5:
        iVar3 = __RTDynamicCast(local_40[(int)local_30],0,
                                &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                &IsaacRepentancePlus::Entity_Familiar::RTTI_Type_Descriptor,0);
        if (((*(char *)(iVar3 + 0x172) == '\0') ||
            (*(int *)(iVar3 + 0x410) != *(int *)(in_ECX + 0x410))) ||
           (*(int *)(iVar3 + 0x3bc) != *(int *)(in_ECX + 0x3bc))) goto LAB_00613716;
        piVar8 = (int *)local_40[(int)local_30];
        for (piVar11 = (int *)((int *)local_40[(int)local_30])[0xf0];
            ((piVar11 != (int *)0x0 && (piVar11[10] == 3)) && (piVar11[0xb] == 0x6d));
            piVar11 = (int *)piVar11[0xf0]) {
          piVar8 = piVar11;
        }
      }
LAB_0061375a:
      local_14 = 0xffffffff;
      FUN_004175b0();
      if (piVar8 != (int *)0x0) goto LAB_0061378a;
    }
    local_30 = *(int **)(*(int *)(in_ECX + 0x410) + 0x33c);
    local_28 = *(float *)(*(int *)(in_ECX + 0x410) + 0x340);
  }
  else {
    piVar8 = local_48;
    if (local_48 == (int *)0x0) goto LAB_00613692;
LAB_0061378a:
    local_30 = (int *)piVar8[0xcf];
    local_28 = (float)piVar8[0xd0];
  }
  local_2c = 20.0;
  if (*(int *)(in_ECX + 0x2c) == 100) {
    local_2c = 10.0;
  }
  cVar2 = FUN_00771550(0x59,0);
  if (cVar2 != '\0') {
    local_2c = 5.0;
  }
  local_38 = *(float *)(in_ECX + 0x340) - local_28;
  local_34 = *(float *)(in_ECX + 0x33c) - (float)local_30;
  fVar9 = local_38 * local_38 + local_34 * local_34;
  FUN_00435a50();
  fVar10 = local_34;
  if (0.0 < fVar9) {
    local_38 = (local_2c / fVar9) * local_38;
    fVar10 = (local_2c / fVar9) * local_34;
  }
  fVar9 = (float)local_30 - *(float *)(in_ECX + 0x33c);
  local_48 = (int *)((float)local_30 + fVar10);
  fVar10 = local_28 - *(float *)(in_ECX + 0x340);
  local_38 = local_28 + local_38;
  fVar10 = fVar10 * fVar10 + fVar9 * fVar9;
  FUN_00435a50();
  if (local_2c < fVar10) {
    fVar10 = ((fVar10 - local_2c) / fVar10) * 0.2;
    *(float *)(in_ECX + 0x360) = ((float)local_48 - *(float *)(in_ECX + 0x33c)) * fVar10;
    *(float *)(in_ECX + 0x364) = (local_38 - *(float *)(in_ECX + 0x340)) * fVar10;
  }
LAB_006138df:
  *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.8;
  ExceptionList = local_1c;
  return;
LAB_00613716:
  local_30 = (int *)((int)local_30 + 1);
  if ((uint)local_38 <= local_30) goto LAB_0061375a;
  goto LAB_006136d5;
}

