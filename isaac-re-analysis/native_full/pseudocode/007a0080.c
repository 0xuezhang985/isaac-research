/* Static decompiler output; not original source. Address 0x007a0080 */

void FUN_007a0080(float param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int in_ECX;
  int iVar5;
  int *piVar6;
  int iVar7;
  float fVar8;
  bool bVar9;
  bool bVar10;
  float fVar11;
  float fVar12;
  int local_3c;
  int local_38;
  float local_34;
  float local_30;
  int local_2c [2];
  float local_24;
  float local_20;
  int local_1c;
  float local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar7 = (int)param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00aff8d0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_1c = __RTDynamicCast(param_1,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                             &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0,
                             DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  if ((*(uint *)(iVar7 + 0x16c) & 0x400) == 0) {
    cVar1 = FUN_009305f0(0x5d);
    iVar7 = DAT_00c71678;
    if ((((cVar1 != '\0') && ((*(uint *)(in_ECX + 0x168) & 0x4000) == 0)) &&
        (cVar1 = FUN_006fd350(), cVar1 == '\0')) && ((~*(byte *)(iVar7 + 0x264f8) & 1) != 0)) {
      FUN_00758a70(1,0,0);
    }
    cVar1 = FUN_007706e0(0x19b,0);
    if (cVar1 != '\0') {
      if ((0x19b < *(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2) &&
         (iVar7 = *(int *)(*(int *)(DAT_00c7169c + 0x2a404) + 0x66c), iVar7 != 0)) {
        local_34 = *(float *)(iVar7 + 0x78);
        local_38 = 0;
        local_30 = 0.0;
        local_3c = iVar7;
        FUN_00930220(&local_3c,0,1);
      }
      if ((*(int *)((int)param_1 + 0x28) == 1) && (1 < *(int *)(DAT_00c71678 + 0x26614))) {
        iVar7 = 4;
        do {
          if ((0x19b < *(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2) &&
             (iVar2 = *(int *)(*(int *)(DAT_00c7169c + 0x2a404) + 0x66c), iVar2 != 0)) {
            local_34 = *(float *)(iVar2 + 0x78);
            local_38 = 0;
            local_30 = 0.0;
            local_3c = iVar2;
            FUN_00930220(&local_3c,0,1);
          }
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
    }
    if ((*(int *)(in_ECX + 0x2ef8) == 0) || (*(int *)(in_ECX + 0x2ef8) != 0x3a)) {
      iVar7 = FUN_007cb6e0(0x3a);
      bVar10 = false;
      bVar9 = iVar7 == 0;
LAB_007a0232:
      if (!bVar9 && bVar10 == iVar7 < 0) goto LAB_007a023d;
    }
    else {
      if (*(char *)(in_ECX + 0x2ef0) == '\0') {
        iVar2 = FUN_007cb6e0(0x3a);
        bVar10 = SBORROW4(iVar2,1);
        iVar7 = iVar2 + -1;
        bVar9 = iVar2 == 1;
        goto LAB_007a0232;
      }
LAB_007a023d:
      iVar2 = 0x29a;
      iVar7 = FUN_007cb6e0(0x3a);
      if (iVar7 == 2) {
        iVar2 = 0x514;
      }
      else if (2 < iVar7) {
        iVar2 = 0x9c4;
      }
      iVar7 = FUN_00aefca0();
      uVar3 = FUN_006eef60();
      if (uVar3 % 10000 < (uint)(iVar2 + iVar7)) {
        if (*(int *)(DAT_00c7169c + 0x2a414) - *(int *)(DAT_00c7169c + 0x2a410) >> 2 < 0x3b) {
          local_3c = 0;
        }
        else {
          local_3c = *(int *)(*(int *)(DAT_00c7169c + 0x2a410) + 0xe8);
        }
        local_34 = *(float *)(local_3c + 0x78);
        local_38 = 0;
        local_30 = 0.0;
        FUN_00930220(&local_3c,1,1);
      }
    }
    if ((*(int *)(in_ECX + 0x2ef8) == 0) || (*(int *)(in_ECX + 0x2ef8) != 0x3c)) {
      iVar7 = FUN_007cb6e0(0x3c);
      bVar10 = false;
      bVar9 = iVar7 == 0;
LAB_007a0306:
      if (!bVar9 && bVar10 == iVar7 < 0) goto LAB_007a030d;
    }
    else {
      if (*(char *)(in_ECX + 0x2ef0) == '\0') {
        iVar2 = FUN_007cb6e0(0x3c);
        bVar10 = SBORROW4(iVar2,1);
        iVar7 = iVar2 + -1;
        bVar9 = iVar2 == 1;
        goto LAB_007a0306;
      }
LAB_007a030d:
      iVar7 = 0x32;
      iVar2 = FUN_007cb6e0(0x3c);
      if (iVar2 == 2) {
        iVar7 = 100;
      }
      else if (2 < iVar2) {
        iVar7 = 0x96;
      }
      iVar2 = FUN_00aefca0();
      uVar3 = FUN_006eef60();
      if (uVar3 % 1000 < (uint)(iVar7 + iVar2)) {
        FUN_00930330(0x3c,1,1);
      }
    }
    FUN_007d3350();
    cVar1 = FUN_007706e0(0x208,0);
    if ((cVar1 != '\0') &&
       (*(int *)(in_ECX + 0x160c) = *(int *)(in_ECX + 0x160c) + 1, 0xe < *(int *)(in_ECX + 0x160c)))
    {
      uVar4 = FUN_006eef60();
      uVar4 = FUN_006fe410(1000,0x31,in_ECX + 0x33c,&DAT_00c7b640,0,1,uVar4,0);
      iVar7 = __RTDynamicCast(uVar4,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                              &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor,0);
      uVar3 = 0;
      *(undefined4 *)(iVar7 + 0xdc) = 0;
      *(undefined4 *)(iVar7 + 0xe0) = 0xc1c00000;
      *(undefined4 *)(iVar7 + 0x358) = 0x3f800000;
      do {
        FUN_007915a0(1,uVar3,0,0,0);
        uVar3 = uVar3 + 1;
      } while (uVar3 < 4);
      *(int *)(in_ECX + 0x160c) = *(int *)(in_ECX + 0x160c) + -0xf;
    }
    if ((*(int *)(in_ECX + 0x2ef8) == 0) || (*(int *)(in_ECX + 0x2ef8) != 0x76)) {
      iVar7 = FUN_007cb6e0(0x76);
      bVar10 = false;
      bVar9 = iVar7 == 0;
LAB_007a0440:
      if (!bVar9 && bVar10 == iVar7 < 0) goto LAB_007a044b;
    }
    else {
      if (*(char *)(in_ECX + 0x2ef0) == '\0') {
        iVar2 = FUN_007cb6e0(0x76);
        bVar10 = SBORROW4(iVar2,1);
        iVar7 = iVar2 + -1;
        bVar9 = iVar2 == 1;
        goto LAB_007a0440;
      }
LAB_007a044b:
      cVar1 = FUN_00930640(0x76);
      if (cVar1 == '\0') {
        uVar4 = 0x14;
        iVar7 = FUN_007cb6e0(0x76);
        if (iVar7 == 2) {
          uVar4 = 10;
        }
        else if (iVar7 == 3) {
          uVar4 = 7;
        }
        iVar7 = FUN_007e9020(uVar4);
        if (iVar7 == 0) {
          FUN_00930330(0x76,1,1);
          if (*(int *)(DAT_00c7169c + 0x2a420) - *(int *)(DAT_00c7169c + 0x2a41c) >> 2 < 0x29) {
            uVar4 = 0;
          }
          else {
            uVar4 = *(undefined4 *)(*(int *)(DAT_00c7169c + 0x2a41c) + 0xa0);
          }
          FUN_0075d1d0(uVar4,0);
        }
      }
    }
    iVar7 = local_1c;
    if ((((*(char *)(*(int *)(DAT_00c71678 + 0x18300) + 1) != '\0') && (local_1c != 0)) &&
        (-1 < *(int *)(local_1c + 0x32c))) && (iVar2 = FUN_00417870(0), in_ECX == iVar2)) {
      FUN_009e5c00(iVar7);
    }
    cVar1 = FUN_007706e0(0x212,0);
    iVar7 = (int)param_1;
    if ((cVar1 != '\0') &&
       (iVar2 = *(int *)(DAT_00c71678 + 0x18300), *(char *)(iVar2 + 0x1bbc) == '\0')) {
      if (*(int *)(iVar2 + 0x1bb8) != 0) {
        if ((param_1 != (float)*(int *)(iVar2 + 0x1bb8)) &&
           ((*(uint *)((int)param_1 + 0x168) & 0x20000000) == 0)) {
          *(undefined1 *)(iVar2 + 0x1bbc) = 1;
        }
        param_1 = (float)(iVar2 + 0x1bb8);
        FUN_004cf210(&param_1);
        *(undefined4 *)(iVar2 + 0x1bb8) = 0;
        if (*(char *)(iVar2 + 0x1bbc) == '\0') {
          uVar4 = *(undefined4 *)(iVar7 + 0x340);
          *(undefined4 *)(iVar2 + 0x1bc0) = *(undefined4 *)(iVar7 + 0x33c);
          *(undefined4 *)(iVar2 + 0x1bc4) = uVar4;
        }
      }
    }
  }
  if (0 < *(int *)(in_ECX + 0x1e74)) {
    iVar5 = *(int *)(in_ECX + 0x1e74) + 0x1e;
    *(undefined1 *)(in_ECX + 0x1518) = 1;
    iVar2 = 9000;
    if (iVar5 < 9000) {
      iVar2 = iVar5;
    }
    *(uint *)(in_ECX + 0x1508) = *(uint *)(in_ECX + 0x1508) | 1;
    *(int *)(in_ECX + 0x1e74) = iVar2;
  }
  if (((*(uint *)(iVar7 + 0x16c) & 0x800000) != 0) && (iVar2 = FUN_00930980(0x2c0), iVar2 != 0)) {
    if (*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2 < 0x2c1) {
      local_2c[0] = 0;
    }
    else {
      local_2c[0] = *(int *)(*(int *)(DAT_00c7169c + 0x2a404) + 0xb00);
    }
    fVar8 = (float)(*(int *)(local_2c[0] + 0x78) - *(int *)(iVar2 + 8));
    local_2c[1] = 0;
    local_20 = 0.0;
    if (*(int *)(in_ECX + 0x13c0) == 0x1b) {
      cVar1 = FUN_007706e0(0x26b,0);
      local_24 = 1.26117e-43;
      if (cVar1 == '\0') goto LAB_007a0661;
    }
    else {
LAB_007a0661:
      local_24 = 4.2039e-44;
    }
    if ((int)fVar8 < (int)local_24) {
      local_24 = fVar8;
    }
    FUN_00930220(local_2c,0,1);
    FUN_0041a790(&local_3c,in_ECX + 0x33c,2);
    uVar3 = 0;
    if (local_30 != 0.0) {
      do {
        iVar2 = *(int *)(local_38 + uVar3 * 4);
        if (((*(int *)(iVar2 + 0x28) == 9) && (*(char *)(iVar2 + 0x173) == '\0')) &&
           ((*(uint *)(iVar2 + 0x438) & 0x80000000) == 0)) {
          *(undefined1 *)(iVar2 + 0x173) = 1;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < (uint)local_30);
    }
    if ((char)local_3c == '\0') {
      local_8 = 0;
      FUN_00a648b0(0,0);
      local_8 = 0xffffffff;
    }
  }
  param_1 = *(float *)(iVar7 + 0x340) - *(float *)(in_ECX + 0x340);
  local_24 = *(float *)(iVar7 + 0x33c) - *(float *)(in_ECX + 0x33c);
  fVar11 = param_1 * param_1 + local_24 * local_24;
  local_20 = param_1;
  local_18 = local_24;
  FUN_00435a50();
  fVar8 = param_1;
  fVar12 = local_18;
  if (0.0 < fVar11) {
    fVar8 = param_1 * (1.0 / fVar11);
    fVar12 = local_18 * (1.0 / fVar11);
    local_24 = fVar12;
    local_20 = fVar8;
  }
  local_34 = *(float *)(iVar7 + 0x33c) - fVar12 * *(float *)(iVar7 + 0x370);
  local_30 = *(float *)(iVar7 + 0x340) - fVar8 * *(float *)(iVar7 + 0x370);
  FUN_009e0680(3,iVar7,&local_34,&local_24);
  if ((*(int *)(in_ECX + 0x2ef8) == 0) || (*(int *)(in_ECX + 0x2ef8) != 0xbd)) {
    iVar7 = FUN_007cb6e0(0xbd);
    bVar10 = false;
    bVar9 = iVar7 == 0;
LAB_007a0809:
    if (bVar9 || bVar10 != iVar7 < 0) goto LAB_007a0930;
  }
  else if (*(char *)(in_ECX + 0x2ef0) == '\0') {
    iVar2 = FUN_007cb6e0(0xbd);
    bVar10 = SBORROW4(iVar2,1);
    iVar7 = iVar2 + -1;
    bVar9 = iVar2 == 1;
    goto LAB_007a0809;
  }
  fVar8 = 4.2039e-44;
  iVar7 = 0x96;
  iVar2 = FUN_007cb6e0(0xbd);
  if (iVar2 == 2) {
    fVar8 = 6.30584e-44;
    iVar7 = 0xe1;
  }
  else if (iVar2 == 3) {
    fVar8 = 8.40779e-44;
    iVar7 = 300;
  }
  local_18 = (float)(in_ECX + 0x1508);
  if (*(char *)(in_ECX + 0x1519) == '\0') {
    for (piVar6 = *(int **)(in_ECX + 0x150c); piVar6 != *(int **)(in_ECX + 0x1510);
        piVar6 = piVar6 + 4) {
      iVar2 = *(int *)*piVar6;
      if ((((iVar2 == 1) || (iVar2 == 3)) || (iVar2 == 4)) && (((int *)*piVar6)[1] == 0x3a)) {
        if (piVar6[2] < iVar7) goto LAB_007a088a;
        goto LAB_007a0930;
      }
    }
  }
  piVar6 = (int *)0x0;
LAB_007a088a:
  if ((int)(*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) & 0xfffffffcU) <
      0xe9) {
    local_2c[0] = 0;
  }
  else {
    local_2c[0] = *(int *)(*(int *)(DAT_00c7169c + 0x2a404) + 0xe8);
  }
  local_2c[1] = 0;
  local_20 = 0.0;
  local_24 = fVar8;
  if (piVar6 == (int *)0x0) {
    param_1 = 1.44053e-42;
    FUN_00956780();
    FUN_0092dc30(param_1,0x3f800000,2,0,0x3f800000,0);
    local_20 = 1.4013e-45;
  }
  else if (iVar7 - piVar6[2] < (int)fVar8) {
    local_24 = (float)(iVar7 - piVar6[2]);
  }
  FUN_00930220(local_2c,1,1);
LAB_007a0930:
  if (local_1c != 0) {
    FUN_0092acb0(*(undefined4 *)(local_1c + 0x28),*(undefined4 *)(local_1c + 0x2c));
  }
  ExceptionList = local_10;
  return;
}

