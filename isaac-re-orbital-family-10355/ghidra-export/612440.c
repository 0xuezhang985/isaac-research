
uint __thiscall FUN_00612440(float param_1,uint param_2,char param_3)

{
  double dVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  float fVar12;
  char local_44 [4];
  int local_40;
  uint local_38;
  char local_34;
  int local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  int local_20;
  float local_1c;
  int local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af6945;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if ((*(char *)((int)param_1 + 0xd77) == '\0') && (-1 < (int)param_2)) {
    if (((*(int *)((int)param_1 + 0x28) == 3) && (*(int *)((int)param_1 + 0x2c) == 0xce)) &&
       ((*(int *)((int)param_1 + 0x30) == 0x4d || (*(int *)((int)param_1 + 0x30) == 0x12a)))) {
      local_11 = '\x01';
    }
    else {
      local_11 = '\0';
    }
    ExceptionList = &local_10;
    local_1c = param_1;
    FUN_0041af60(local_44,3,0xffffffff,0xffffffff,0,0);
    uVar11 = local_38;
    local_8 = 0;
    FUN_004174c0(local_38 + 1);
    local_8 = CONCAT31(local_8._1_3_,1);
    local_24 = 0;
    local_20 = local_40;
    local_18 = local_30;
    uVar7 = local_38;
    uVar10 = local_28;
    uVar9 = local_28;
    if (uVar11 != 0) {
      do {
        iVar4 = *(int *)(local_40 + local_24 * 4);
        uVar10 = uVar9;
        if (((*(char *)(iVar4 + 0x172) != '\0') && ((float)iVar4 != param_1)) &&
           (iVar4 = __RTDynamicCast(iVar4,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                    &IsaacRepentancePlus::Entity_Familiar::RTTI_Type_Descriptor,0,
                                    uVar3), uVar7 = local_38, local_40 = local_20,
           param_1 = local_1c, *(uint *)(iVar4 + 0xd70) == param_2)) {
          iVar5 = FUN_00612330();
          iVar6 = FUN_00612330();
          uVar7 = local_38;
          local_40 = local_20;
          param_1 = local_1c;
          if (iVar5 == iVar6) {
            if (((*(int *)(iVar4 + 0x28) == 3) && (*(int *)(iVar4 + 0x2c) == 0xce)) &&
               ((*(int *)(iVar4 + 0x30) == 0x4d || (*(int *)(iVar4 + 0x30) == 0x12a)))) {
              local_11 = '\x01';
            }
            uVar10 = uVar9 + 1;
            if (local_2c < uVar10) {
              FUN_00a112c0(0x10,"EL: not enough space for push_back\n");
            }
            *(int *)(local_18 + uVar9 * 4) = iVar4;
            uVar7 = local_38;
            local_40 = local_20;
            param_1 = local_1c;
            local_28 = uVar10;
          }
        }
        local_24 = local_24 + 1;
        uVar9 = uVar10;
      } while (local_24 < uVar7);
    }
    local_1c = DAT_00baa454;
    if (local_11 != '\0') {
      local_1c = DAT_00baa630;
    }
    cVar2 = FUN_007706e0(0x117,0);
    if (cVar2 != '\0') {
      local_1c = DAT_00baa230;
    }
    if (param_3 != '\0') {
      uVar3 = uVar10 + 1;
      if (local_2c < uVar3) {
        FUN_00a112c0(0x10,"EL: not enough space for push_back\n");
      }
      *(float *)(local_18 + uVar10 * 4) = param_1;
      uVar10 = uVar3;
      local_28 = uVar3;
    }
    if ((int)param_2 < 1) {
      param_2 = 0;
    }
    uVar3 = 10;
    if (param_2 < 10) {
      uVar3 = param_2;
    }
    uVar11 = 0;
    iVar4 = uVar3 * 0x14;
    if (uVar10 != 0) {
      dVar1 = (double)(&DAT_00bacb00)[-((int)uVar10 >> 0x1f)];
      do {
        local_24 = __RTDynamicCast(*(undefined4 *)(local_18 + uVar11 * 4),0,
                                   &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                   &IsaacRepentancePlus::Entity_Familiar::RTTI_Type_Descriptor,0);
        *(float *)(local_24 + 0xd60) =
             ((float)(int)uVar11 * DAT_00baa7a8) / (float)((double)(int)uVar10 + dVar1);
        cVar2 = FUN_007706e0(0x70,0);
        if (cVar2 == '\0') {
          fVar12 = *(float *)(&DAT_00c34138 + iVar4);
        }
        else {
          fVar12 = *(float *)(&DAT_00c3413c + iVar4) * *(float *)(&DAT_00c34138 + iVar4);
        }
        *(float *)(local_24 + 0xd6c) = fVar12 * local_1c;
        if (*(int *)(local_24 + 0x2c) == 0x3c) {
          *(float *)(local_24 + 0xd6c) = fVar12 * local_1c * DAT_00baa6fc;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < uVar10);
    }
    if (local_34 == '\0') {
      puVar8 = (uint *)(DAT_00c7de78 + 0x30);
      if (DAT_00c7de78 == 0) {
        puVar8 = &DAT_00c7f618;
      }
      if (local_18 != 0) {
        uVar11 = *(uint *)(local_18 + -4);
        uVar3 = *puVar8;
        *puVar8 = *puVar8 - uVar11;
        puVar8[1] = puVar8[1] - (uint)(uVar3 < uVar11);
        free((void *)(local_18 + -4));
      }
    }
    if (local_44[0] == '\0') {
      if (DAT_00c7de78 == 0) {
        puVar8 = &DAT_00c7f618;
      }
      else {
        puVar8 = (uint *)(DAT_00c7de78 + 0x30);
      }
      if (local_20 != 0) {
        uVar11 = *(uint *)(local_20 + -4);
        uVar3 = *puVar8;
        *puVar8 = *puVar8 - uVar11;
        puVar8[1] = puVar8[1] - (uint)(uVar3 < uVar11);
        free((void *)(local_20 + -4));
      }
    }
    ExceptionList = local_10;
    return uVar10;
  }
  return 0;
}

