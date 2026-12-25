/* Static decompiler output; not original source. Address 0x00624e10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00624e10(float *param_1)

{
  float *pfVar1;
  int *piVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int in_ECX;
  undefined4 *puVar11;
  float fVar12;
  float fVar13;
  double dVar14;
  undefined4 local_194 [11];
  undefined4 local_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  float fStack_15c;
  undefined4 local_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined8 local_148;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  float fStack_10c;
  undefined8 local_108;
  undefined4 local_100;
  float local_fc;
  float *local_f8;
  undefined1 uStack_f1;
  float local_f0;
  float local_ec;
  float fStack_e8;
  float local_e4;
  float local_e0;
  char local_d9;
  int *local_d8;
  float local_d4;
  float local_d0;
  float fStack_cc;
  float local_c8;
  int iStack_c4;
  int iStack_c0;
  int iStack_bc;
  int iStack_b8;
  int iStack_b4;
  int iStack_b0;
  int iStack_ac;
  int iStack_a8;
  undefined8 uStack_a4;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  undefined8 uStack_78;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  float fStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  undefined8 uStack_4c;
  int iStack_44;
  int local_40;
  int local_3c;
  int local_38;
  float local_34;
  int local_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  undefined8 local_20;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af6cd1;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_f8 = param_1;
  cVar7 = FUN_00612af0(local_14);
  if (cVar7 != '\0') {
    iVar8 = FUN_00612b50();
    if (iVar8 == 0) {
      ExceptionList = local_10;
      return;
    }
    if (*(char *)(iVar8 + 0x171) == '\0') {
      ExceptionList = local_10;
      return;
    }
  }
  local_118 = *(undefined4 *)(in_ECX + 0xf0);
  uStack_114 = *(undefined4 *)(in_ECX + 0xf4);
  uStack_110 = *(undefined4 *)(in_ECX + 0xf8);
  fStack_10c = *(float *)(in_ECX + 0xfc);
  local_108 = *(undefined8 *)(in_ECX + 0x110);
  local_100 = *(undefined4 *)(in_ECX + 0x118);
  local_fc = 1.0;
  local_128 = *(undefined4 *)(in_ECX + 0x100);
  uStack_124 = *(undefined4 *)(in_ECX + 0x104);
  uStack_120 = *(undefined4 *)(in_ECX + 0x108);
  uStack_11c = *(undefined4 *)(in_ECX + 0x10c);
  iVar8 = DAT_00c71678;
  if (*(int *)(in_ECX + 0x410) != 0) {
    if ((*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc)) &&
       (cVar7 = FUN_0090b100(), cVar7 == '\0')) {
      if ((DAT_00c71678 == 0) || (*(int *)(DAT_00c71678 + 0x26614) < 2)) {
        local_fc = (float)*(int *)(DAT_00c7169c + 0x2a3e8) * 0.09 + 0.1;
      }
      else {
        local_fc = 1.0;
      }
    }
    iVar8 = DAT_00c71678;
    fStack_15c = fStack_10c * local_fc;
    param_1 = local_f8;
    local_168 = local_118;
    uStack_164 = uStack_114;
    uStack_160 = uStack_110;
    local_158 = local_128;
    uStack_154 = uStack_124;
    uStack_150 = uStack_120;
    uStack_14c = uStack_11c;
    local_148 = local_108;
    if ((undefined4 *)(in_ECX + 0xf0) != &local_168) {
      *(undefined8 *)(in_ECX + 0x110) = local_108;
      *(undefined4 *)(in_ECX + 0xf0) = local_118;
      *(undefined4 *)(in_ECX + 0xf4) = uStack_114;
      *(undefined4 *)(in_ECX + 0xf8) = uStack_110;
      *(float *)(in_ECX + 0xfc) = fStack_15c;
      *(undefined4 *)(in_ECX + 0x118) = local_100;
      *(undefined4 *)(in_ECX + 0x100) = local_128;
      *(undefined4 *)(in_ECX + 0x104) = uStack_124;
      *(undefined4 *)(in_ECX + 0x108) = uStack_120;
      *(undefined4 *)(in_ECX + 0x10c) = uStack_11c;
    }
  }
  local_d8 = *(int **)(*(int *)(iVar8 + 0x18300) + 0x12bc);
  if (*(int *)(in_ECX + 0x410) == 0) {
LAB_00624ff9:
    local_d9 = '\0';
  }
  else {
    cVar7 = FUN_007db700();
    local_d9 = '\x01';
    if (cVar7 == '\0') goto LAB_00624ff9;
  }
  if ((*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c7fd10) &&
     (FUN_00aef29d(), DAT_00c7fd10 == -1)) {
    _DAT_00c5c97c = 0x300000004;
    DAT_00c5c984 = 0x1b;
    _atexit((_func_4879 *)&DAT_00b15590);
    local_8 = 0xffffffff;
    FUN_00aef253(&DAT_00c7fd10);
  }
  if (local_d9 != '\0') {
    if ((DAT_00c5c978 == 0) && (FUN_00a112c0(0x10,"RNG Seed is zero!\n"), DAT_00c5c978 == 0)) {
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    uVar9 = DAT_00c5c978 >> ((byte)_DAT_00c5c97c & 0x1f) ^ DAT_00c5c978;
    uVar9 = uVar9 << ((byte)((ulonglong)_DAT_00c5c97c >> 0x20) & 0x1f) ^ uVar9;
    local_20 = 0;
    DAT_00c5c978 = uVar9 >> ((byte)DAT_00c5c984 & 0x1f) ^ uVar9;
    local_18 = 0;
    local_40 = 0x3f800000;
    local_3c = 0x3f800000;
    local_38 = 0x3f800000;
    local_30 = 0;
    iStack_2c = 0;
    iStack_28 = 0;
    iStack_24 = 0;
    local_34 = (float)((double)(int)DAT_00c5c978 +
                      (double)(&DAT_00bacb00)[-((int)DAT_00c5c978 >> 0x1f)]) * 2.3283062e-10 * 0.15
               + 0.05;
    FUN_0040c890();
  }
  if (*(int *)(in_ECX + 0x2c) == 0x4b) {
    iVar8 = *(int *)(in_ECX + 0x410);
    local_f0 = (DAT_00c78edc - 182.0) * 0.5;
    local_d4 = (DAT_00c78dc4 - 338.0) * 0.5;
    local_ec = DAT_00bf941c * DAT_00bf93e8;
    local_d0 = ((*(float *)(iVar8 + 0x33c) - 60.0) * 0.65 + local_d4) * local_ec + 0.5;
    dVar14 = floor((double)local_d0);
    local_d0 = (float)dVar14 / local_ec;
    local_e0 = ((*(float *)(iVar8 + 0x340) - 140.0) * 0.65 + local_f0) * local_ec + 0.5;
    dVar14 = floor((double)local_e0);
    local_e0 = (float)dVar14 / local_ec;
    local_d4 = ((*(float *)(in_ECX + 0x33c) - 60.0) * 0.65 + local_d4) * local_ec + 0.5;
    dVar14 = floor((double)local_d4);
    local_e4 = (float)dVar14 / local_ec;
    local_d4 = ((*(float *)(in_ECX + 0x340) - 140.0) * 0.65 + local_f0) * local_ec + 0.5;
    dVar14 = floor((double)local_d4);
    local_d0 = local_d0 - local_e4;
    local_e0 = local_e0 - (float)dVar14 / local_ec;
    if (local_d8 == (int *)&DAT_00000005) {
      local_e0 = local_e0 * -1.0;
    }
    uVar9 = 1;
    do {
      fVar13 = (float)((double)(int)uVar9 + (double)(&DAT_00bacb00)[-((int)uVar9 >> 0x1f)]);
      fVar12 = 1.0 - fVar13 * 0.125;
      local_e4 = (fVar13 * local_d0 * 0.125 + 0.0) / *(float *)(in_ECX + 0xe4);
      local_d4 = ((-5.0 - fVar12 * fVar12 * 7.0) + fVar13 * local_e0 * 0.125) /
                 *(float *)(in_ECX + 0xe4);
      iVar8 = FUN_0040b220();
      uVar9 = uVar9 + 1;
      *(float *)(iVar8 + 0x40) = local_e4;
      *(float *)(iVar8 + 0x44) = local_d4;
      param_1 = local_f8;
    } while (uVar9 < 9);
  }
  else if (*(int *)(in_ECX + 0x2c) == 0x4f) {
    local_f0 = (DAT_00c78edc - 182.0) * 0.5;
    local_c8 = (DAT_00c78dc4 - 338.0) * 0.5;
    local_e0 = DAT_00bf941c * DAT_00bf93e8;
    local_e4 = ((*(float *)(*(int *)(in_ECX + 0x410) + 0x33c) - 60.0) * 0.65 + local_c8) * local_e0
               + 0.5;
    dVar14 = floor((double)local_e4);
    local_d0 = (float)dVar14 / local_e0;
    local_e4 = ((*(float *)(*(int *)(in_ECX + 0x410) + 0x340) - 140.0) * 0.65 + local_f0) * local_e0
               + 0.5;
    dVar14 = floor((double)local_e4);
    local_e4 = (float)dVar14;
    local_ec = local_e4 / local_e0;
    local_c8 = ((*(float *)(in_ECX + 0x33c) - 60.0) * 0.65 + local_c8) * local_e0 + 0.5;
    dVar14 = floor((double)local_c8);
    local_e4 = (float)dVar14 / local_e0;
    local_c8 = ((*(float *)(in_ECX + 0x340) - 140.0) * 0.65 + local_f0) * local_e0 + 0.5;
    dVar14 = floor((double)local_c8);
    local_d0 = local_d0 - local_e4;
    local_ec = local_ec - (float)dVar14 / local_e0;
    if (local_d8 == (int *)&DAT_00000005) {
      local_ec = local_ec * -1.0;
    }
    uVar9 = 1;
    local_d8 = (int *)(*(float *)(*(int *)(in_ECX + 0x410) + 0x14f4) * -1.0);
    local_c8 = -16.0 - (float)local_d8;
    do {
      fVar13 = (float)((double)(int)uVar9 + (double)(&DAT_00bacb00)[-((int)uVar9 >> 0x1f)]);
      fVar12 = 1.0 - fVar13 / 9.0;
      local_e4 = ((fVar13 * local_d0) / 9.0 + 0.0) / *(float *)(in_ECX + 0xe4);
      local_d4 = (local_c8 * fVar12 * fVar12 + (float)local_d8 + (fVar13 * local_ec) / 9.0) /
                 *(float *)(in_ECX + 0xe4);
      iVar8 = FUN_0040b220();
      uVar9 = uVar9 + 1;
      *(float *)(iVar8 + 0x40) = local_e4;
      *(float *)(iVar8 + 0x44) = local_d4;
      param_1 = local_f8;
    } while (uVar9 < 10);
  }
  switch(*(undefined4 *)(in_ECX + 0x2c)) {
  case 0x30:
    local_d0 = (float)__RTDynamicCast(*(undefined4 *)(in_ECX + 0xee0),0,
                                      &IsaacRepentancePlus::Entity_Familiar::ExtraData::
                                       RTTI_Type_Descriptor,
                                      &IsaacRepentancePlus::IsaacsBodyData::RTTI_Type_Descriptor,0);
    if (local_d0 != 0.0) {
      local_d8 = (int *)(DAT_00bf941c * DAT_00bf93e8);
      local_c8 = (((*(float *)(in_ECX + 0x33c) + *(float *)(in_ECX + 0x34c)) - 60.0) * 0.65 +
                 (DAT_00c78dc4 - 338.0) * 0.5) * (float)local_d8 + 0.5;
      dVar14 = floor((double)local_c8);
      local_e4 = (float)dVar14 / (float)local_d8;
      local_c8 = (((*(float *)(in_ECX + 0x350) + *(float *)(in_ECX + 0x340)) - 140.0) * 0.65 +
                 (DAT_00c78edc - 182.0) * 0.5) * (float)local_d8 + 0.5;
      dVar14 = floor((double)local_c8);
      local_c8 = (float)dVar14;
      fVar13 = local_c8 / (float)local_d8;
      local_f0 = 5.60519e-45;
      local_d8 = (int *)((int)local_d0 + 0x568);
      fVar12 = param_1[1];
      puVar11 = (undefined4 *)((int)local_d0 + 0x1c0);
      *(float *)(in_ECX + 0x1a4) = local_e4 + *param_1;
      *(float *)(in_ECX + 0x1a8) = fVar13 + fVar12;
      do {
        iVar8 = *local_d8;
        if (-1 < iVar8) {
          if (puVar11 != (undefined4 *)(in_ECX + 0xf0)) {
            uVar4 = *(undefined4 *)(in_ECX + 0xf4);
            uVar5 = *(undefined4 *)(in_ECX + 0xf8);
            uVar6 = *(undefined4 *)(in_ECX + 0xfc);
            *puVar11 = *(undefined4 *)(in_ECX + 0xf0);
            puVar11[1] = uVar4;
            puVar11[2] = uVar5;
            puVar11[3] = uVar6;
            uVar4 = *(undefined4 *)(in_ECX + 0x104);
            uVar5 = *(undefined4 *)(in_ECX + 0x108);
            uVar6 = *(undefined4 *)(in_ECX + 0x10c);
            puVar11[4] = *(undefined4 *)(in_ECX + 0x100);
            puVar11[5] = uVar4;
            puVar11[6] = uVar5;
            puVar11[7] = uVar6;
            uVar4 = *(undefined4 *)(in_ECX + 0x114);
            puVar11[8] = *(undefined4 *)(in_ECX + 0x110);
            puVar11[9] = uVar4;
            puVar11[10] = *(undefined4 *)(in_ECX + 0x118);
            iVar8 = *local_d8;
          }
          FUN_0040a140(iVar8,in_ECX + 0x1a4,&DAT_00c7b640,&DAT_00c7b640);
        }
        local_d8 = local_d8 + 1;
        puVar11 = puVar11 + 0x45;
        local_f0 = (float)((int)local_f0 + -1);
      } while (local_f0 != 0.0);
      FUN_0040a140(0,in_ECX + 0x1a4,&DAT_00c7b640,&DAT_00c7b640);
      break;
    }
  default:
    FUN_006b10f0();
    break;
  case 0x44:
    if (*(char *)(in_ECX + 0x171) != '\0') {
      local_d8 = (int *)(DAT_00bf941c * DAT_00bf93e8);
      local_c8 = (((*(float *)(in_ECX + 0x34c) + *(float *)(in_ECX + 0x33c)) - 60.0) * 0.65 +
                 (DAT_00c78dc4 - 338.0) * 0.5) * (float)local_d8 + 0.5;
      dVar14 = floor((double)local_c8);
      local_e4 = (float)dVar14 / (float)local_d8;
      local_c8 = (((*(float *)(in_ECX + 0x350) + *(float *)(in_ECX + 0x340)) - 140.0) * 0.65 +
                 (DAT_00c78edc - 182.0) * 0.5) * (float)local_d8 + 0.5;
      dVar14 = floor((double)local_c8);
      local_c8 = (float)dVar14;
      fVar12 = *param_1;
      pfVar1 = (float *)(in_ECX + 0x1a4);
      *(float *)(in_ECX + 0x1a8) = local_c8 / (float)local_d8 + param_1[1];
      *pfVar1 = local_e4 + fVar12;
      piVar2 = *(int **)(in_ECX + 0x410);
      iStack_98 = piVar2[0x3c];
      iStack_94 = piVar2[0x3d];
      iStack_90 = piVar2[0x3e];
      iStack_8c = piVar2[0x3f];
      iStack_88 = piVar2[0x40];
      iStack_84 = piVar2[0x41];
      iStack_80 = piVar2[0x42];
      iStack_7c = piVar2[0x43];
      uStack_78 = *(undefined8 *)(piVar2 + 0x44);
      iStack_70 = piVar2[0x46];
      local_34 = local_fc;
      local_40 = iStack_98;
      local_3c = iStack_94;
      local_38 = iStack_90;
      local_30 = iStack_88;
      iStack_2c = iStack_84;
      iStack_28 = iStack_80;
      iStack_24 = iStack_7c;
      local_20 = uStack_78;
      local_18 = iStack_70;
      (**(code **)(*piVar2 + 0x3c))(&local_40,0xffffffff,0xff,0,1);
      FUN_0078dc60(pfVar1);
      FUN_0078e130(pfVar1);
      FUN_0078dff0(pfVar1);
      (**(code **)(**(int **)(in_ECX + 0x410) + 0x3c))(&iStack_98,0xffffffff,0xff,0,1);
    }
    break;
  case 0x4e:
  case 0xf3:
    local_d8 = (int *)(DAT_00bf941c * DAT_00bf93e8);
    local_c8 = (((*(float *)(in_ECX + 0x34c) + *(float *)(in_ECX + 0x33c)) - 60.0) * 0.65 +
               (DAT_00c78dc4 - 338.0) * 0.5) * (float)local_d8 + 0.5;
    dVar14 = floor((double)local_c8);
    local_e4 = (float)dVar14 / (float)local_d8;
    local_c8 = (((*(float *)(in_ECX + 0x350) + *(float *)(in_ECX + 0x340)) - 140.0) * 0.65 +
               (DAT_00c78edc - 182.0) * 0.5) * (float)local_d8 + 0.5;
    dVar14 = floor((double)local_c8);
    local_c8 = (float)dVar14;
    fVar12 = *param_1;
    fVar13 = param_1[1];
    pfVar1 = (float *)(in_ECX + 0x1a4);
    *pfVar1 = local_e4 + fVar12;
    *(float *)(in_ECX + 0x1a8) = local_c8 / (float)local_d8 + fVar13;
    if (*(int *)(in_ECX + 0x2c) == 0xf3) {
      *pfVar1 = local_e4 + fVar12 + 0.0;
      *(float *)(in_ECX + 0x1a8) = *(float *)(in_ECX + 0x1a8) + 8.45;
    }
    piVar2 = *(int **)(in_ECX + 0x410);
    iStack_c4 = piVar2[0x3c];
    iStack_c0 = piVar2[0x3d];
    iStack_bc = piVar2[0x3e];
    iStack_b8 = piVar2[0x3f];
    uStack_f1 = *(undefined1 *)((int)piVar2 + 0x171);
    iStack_b4 = piVar2[0x40];
    iStack_b0 = piVar2[0x41];
    iStack_ac = piVar2[0x42];
    iStack_a8 = piVar2[0x43];
    uStack_a4 = *(undefined8 *)(piVar2 + 0x44);
    iStack_9c = piVar2[0x46];
    fStack_60 = local_fc;
    iStack_6c = iStack_c4;
    iStack_68 = iStack_c0;
    iStack_64 = iStack_bc;
    iStack_5c = iStack_b4;
    iStack_58 = iStack_b0;
    iStack_54 = iStack_ac;
    iStack_50 = iStack_a8;
    uStack_4c = uStack_a4;
    iStack_44 = iStack_9c;
    (**(code **)(*piVar2 + 0x3c))(&iStack_6c,0xffffffff,0xff,0,1);
    *(undefined1 *)(*(int *)(in_ECX + 0x410) + 0x171) = 1;
    FUN_0078dc60(pfVar1);
    FUN_0078e130(pfVar1);
    FUN_0078dff0(pfVar1);
    *(undefined1 *)(*(int *)(in_ECX + 0x410) + 0x171) = uStack_f1;
    (**(code **)(**(int **)(in_ECX + 0x410) + 0x3c))(&iStack_c4,0xffffffff,0xff,0,1);
    break;
  case 0xe7:
    local_d0 = (float)__RTDynamicCast(*(undefined4 *)(in_ECX + 0xee0),0,
                                      &IsaacRepentancePlus::Entity_Familiar::ExtraData::
                                       RTTI_Type_Descriptor,
                                      &IsaacRepentancePlus::AbyssLocustData::RTTI_Type_Descriptor,0)
    ;
    iVar8 = *(int *)((int)local_d0 + 0x24);
    if (iVar8 != *(int *)((int)local_d0 + 0x28)) {
      do {
        FUN_0064b6c0(iVar8,local_f8);
        iVar8 = iVar8 + 0x114;
      } while (iVar8 != *(int *)((int)local_d0 + 0x28));
    }
    FUN_006b10f0();
    iVar8 = *(int *)((int)local_d0 + 0x30);
    if (iVar8 != *(int *)((int)local_d0 + 0x34)) {
      do {
        FUN_0064b6c0(iVar8,local_f8);
        iVar8 = iVar8 + 0x114;
      } while (iVar8 != *(int *)((int)local_d0 + 0x34));
    }
    break;
  case 0xed:
    FUN_006b10f0();
    if (((*(char *)(in_ECX + 0x171) != '\0') && (iVar8 = FUN_0040a220(), iVar8 != 0)) &&
       (*(char *)(iVar8 + 0x2c) != '\0')) {
      uStack_12c = 1;
      if (((byte)DAT_00c798e4 & 4) == 0) {
        uStack_138 = 6;
      }
      else {
        uStack_138 = 1;
      }
      uStack_13c = 0;
      uStack_134 = 1;
      uStack_130 = 1;
      iVar10 = FUN_0040b220();
      local_40 = 0x3f800000;
      local_3c = 0x3f800000;
      fStack_cc = *(float *)(iVar10 + 0x34) * *(float *)(iVar8 + 0x18);
      local_38 = 0x3f800000;
      local_20 = 0x3ecccccd3f19999a;
      local_c8 = *(float *)(iVar8 + 0x1c) * *(float *)(iVar10 + 0x38);
      local_18 = 0x3f4ccccd;
      local_34 = local_fc;
      local_30 = 0;
      iStack_2c = 0;
      iStack_28 = 0;
      iStack_24 = 0;
      fStack_e8 = *(float *)(in_ECX + 0x1a4) + *(float *)(iVar8 + 0x10);
      local_e4 = *(float *)(iVar8 + 0x14) + *(float *)(in_ECX + 0x1a8);
      FUN_0099a300(*(undefined4 *)(in_ECX + 0x30),&fStack_e8,&local_40,&fStack_cc,&uStack_13c);
    }
    break;
  case 0xf0:
    FUN_00435130();
  }
  FUN_00860fe0(in_ECX,local_f8);
  FUN_006324d0();
  if ((local_d9 != '\0') && (DAT_00c78dc0 = DAT_00c78dc0 + -1, DAT_00c78dc0 == 0)) {
    DAT_00c78dbc = 0;
  }
  if ((undefined4 *)(in_ECX + 0xf0) != local_194) {
    *(undefined4 *)(in_ECX + 0xf0) = local_118;
    *(undefined4 *)(in_ECX + 0xf4) = uStack_114;
    *(undefined4 *)(in_ECX + 0xf8) = uStack_110;
    *(float *)(in_ECX + 0xfc) = fStack_10c;
    *(undefined4 *)(in_ECX + 0x100) = local_128;
    *(undefined4 *)(in_ECX + 0x104) = uStack_124;
    *(undefined4 *)(in_ECX + 0x108) = uStack_120;
    *(undefined4 *)(in_ECX + 0x10c) = uStack_11c;
    *(undefined8 *)(in_ECX + 0x110) = local_108;
    *(undefined4 *)(in_ECX + 0x118) = local_100;
  }
  ExceptionList = local_10;
  return;
}

