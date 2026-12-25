/* Static decompiler output; not original source. Address 0x0042d1c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0042d1c0(int param_1)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  undefined4 extraout_ECX;
  float fVar3;
  float fVar4;
  double dVar5;
  undefined8 uVar6;
  undefined1 auStack_134 [4];
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  float fStack_fc;
  undefined4 uStack_f8;
  undefined1 auStack_e0 [112];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  uint local_44;
  
  local_44 = DAT_00bf93b4 ^ (uint)auStack_134;
  FUN_0090b070();
  iVar1 = FUN_004253d0();
  if (iVar1 == param_1) {
    iVar1 = *(int *)(param_1 + 0x13dc);
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_1 + 0x13e0);
    }
    piVar2 = (int *)__RTDynamicCast(iVar1,0,&IsaacRepentancePlus::Weapon::RTTI_Type_Descriptor,
                                    &IsaacRepentancePlus::Weapon_Ludovico::RTTI_Type_Descriptor,0);
    if (piVar2 != (int *)0x0) {
      iVar1 = (**(code **)(*piVar2 + 0x28))();
      if (iVar1 != 0) {
        iVar1 = (**(code **)(*piVar2 + 0x28))();
        fStack_128 = DAT_00bf941c * DAT_00bf93e8;
        fStack_124 = *(float *)(DAT_00c7169c + 0x2a388) * 8.0 + 16.0;
        fStack_130 = ((DAT_00c78dc4 - 338.0) * 0.5 + (*(float *)(iVar1 + 0x33c) - 60.0) * 0.65) *
                     fStack_128 + 0.5;
        dVar5 = floor((double)fStack_130);
        fStack_130 = (float)dVar5 / fStack_128;
        fStack_12c = ((DAT_00c78edc - 182.0) * 0.5 + (*(float *)(iVar1 + 0x340) - 140.0) * 0.65) *
                     fStack_128 + 0.5;
        dVar5 = floor((double)fStack_12c);
        fStack_128 = (float)dVar5 / fStack_128 +
                     *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1208);
        fStack_130 = fStack_130 + *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1204);
        fStack_110 = fStack_124 + DAT_00c7b644 + 10.0;
        fStack_12c = fStack_124 + DAT_00c7b640 + 0.0;
        fVar3 = fStack_130;
        if (fStack_130 <= DAT_00c7b640) {
          fVar3 = DAT_00c7b640;
        }
        fStack_118 = (DAT_00c78dc4 - fStack_124) - 0.0;
        if (DAT_00c78dc4 <= fVar3) {
          fVar3 = DAT_00c78dc4;
        }
        fStack_10c = (DAT_00c78edc - fStack_124) - 10.0;
        fVar4 = fStack_128;
        if (fStack_128 <= DAT_00c7b644) {
          fVar4 = DAT_00c7b644;
        }
        if (DAT_00c78edc <= fVar4) {
          fVar4 = DAT_00c78edc;
        }
        fVar3 = (fStack_128 - fVar4) * (fStack_128 - fVar4) +
                (fStack_130 - fVar3) * (fStack_130 - fVar3);
        FUN_00435a50();
        fStack_11c = (fVar3 - 10.0) / 140.0;
        fStack_124 = (fVar3 - 30.0) / 250.0;
        if (fStack_11c <= 0.0) {
          fStack_11c = 0.0;
        }
        if (fStack_124 <= 0.0) {
          fStack_124 = 0.0;
        }
        if (1.0 <= fStack_11c) {
          fStack_11c = 1.0;
        }
        if (1.0 <= fStack_124) {
          fStack_124 = 1.0;
        }
        fStack_11c = fStack_11c + 0.0;
        fStack_124 = 2.0 - fStack_124;
        if (0.0 < fStack_11c) {
          FUN_0042d060(&uStack_70,param_1);
          fVar4 = fStack_124 * 16.0;
          fStack_124 = fVar4;
          fStack_120 = fVar4;
          FUN_00682260();
          FUN_00a0f550();
          fVar3 = fStack_130;
          if (fStack_130 <= fStack_12c) {
            fVar3 = fStack_12c;
          }
          uVar6 = CONCAT44(extraout_ECX,&fStack_124);
          if (fStack_118 <= fVar3) {
            fVar3 = fStack_118;
          }
          fStack_118 = fVar3 - fVar4 * 0.5;
          fStack_114 = fStack_128;
          if (fStack_128 <= fStack_110) {
            fStack_114 = fStack_110;
          }
          if (fStack_10c <= fStack_114) {
            fStack_114 = fStack_10c;
          }
          fStack_114 = fStack_114 - fVar4 * 0.5;
          FUN_00a10e70(&fStack_118,&fStack_124,extraout_ECX);
          fStack_fc = fStack_11c;
          uStack_f8 = 0;
          uStack_60 = 0;
          uStack_5c = 0;
          uStack_58 = 0;
          uStack_54 = 0;
          uStack_108 = 0x3f800000;
          uStack_104 = 0x3f800000;
          uStack_100 = 0x3f800000;
          uStack_70 = 0x3f800000;
          uStack_6c = 0x3f800000;
          uStack_68 = 0x3f800000;
          uStack_64 = 0x3f800000;
          uStack_50 = 0;
          uStack_4c = 0;
          uStack_48 = 0;
          FUN_0040c550((undefined4 *)(in_ECX + 0x2c));
          FUN_00683060(1,uVar6);
          (**(code **)(**(int **)(in_ECX + 0x2c) + 0x1c))(auStack_e0,&uStack_108);
        }
      }
    }
  }
  return;
}

