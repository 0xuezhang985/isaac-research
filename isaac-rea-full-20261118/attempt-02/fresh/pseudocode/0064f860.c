/* Static decompiler output; not original source. Address 0x0064f860 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0064f860(void)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  float fVar6;
  float fVar7;
  undefined1 auVar8 [12];
  double dVar9;
  undefined1 auStack_b8 [60];
  float local_7c;
  float fStack_78;
  float local_74;
  undefined4 auStack_70 [8];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  uint local_44;
  
  local_44 = DAT_00bf93b4 ^ (uint)auStack_b8;
  fVar6 = *(float *)(in_ECX + 0x360) * *(float *)(in_ECX + 0x360) +
          *(float *)(in_ECX + 0x364) * *(float *)(in_ECX + 0x364);
  FUN_00435a50();
  auVar8 = ZEXT812(0x3e000000);
  if (fVar6 / 120.0 <= 0.125) {
    auVar8._4_8_ = 0;
    auVar8._0_4_ = fVar6 / 120.0;
  }
  if (*(float *)(in_ECX + 0x360) <= 0.0 && *(float *)(in_ECX + 0x360) != 0.0) {
    auVar8._4_8_ = auVar8._4_8_;
    auVar8._0_4_ = auVar8._0_4_ * -1.0;
  }
  if ((*(uint *)(in_ECX + 0x16c) & 0x2000000) == 0) {
    local_74 = auVar8._0_4_ + 1.0 + *(float *)(in_ECX + 0xd60);
    dVar9 = floor((double)local_74);
    local_7c = (float)dVar9;
    *(float *)(in_ECX + 0xd60) = local_74 - local_7c;
    if (*(int *)(in_ECX + 0x7c) != 0) {
      FUN_00408e00();
    }
  }
  if ((*(float *)(in_ECX + 0xd6c) < 0.0) ||
     (*(float *)(in_ECX + 0x350) <= 0.0 && *(float *)(in_ECX + 0x350) != 0.0)) {
    fVar6 = *(float *)(in_ECX + 0xd6c) + 0.7;
    *(undefined4 *)(in_ECX + 0xd4c) = 0x1e;
    *(float *)(in_ECX + 0xd6c) = fVar6;
    fVar6 = fVar6 + *(float *)(in_ECX + 0x350);
    *(float *)(in_ECX + 0x350) = fVar6;
    if (-26.0 <= fVar6) {
      *(uint *)(in_ECX + 0x184) = (fVar6 < -3.0) + 5;
    }
    else {
      *(undefined4 *)(in_ECX + 0x184) = 3;
    }
    if (0.0 <= fVar6) {
      *(undefined4 *)(in_ECX + 0x350) = 0;
      *(undefined4 *)(in_ECX + 0xd6c) = 0;
      *(uint *)(in_ECX + 0x16c) = *(uint *)(in_ECX + 0x16c) & 0xfbffffff;
      *(undefined4 *)(in_ECX + 0x184) = 5;
      *(undefined4 *)(in_ECX + 0x168) = *(undefined4 *)(in_ECX + 0x168);
    }
  }
  if (*(int *)(in_ECX + 0xd4c) < 1) {
    fVar6 = *(float *)(in_ECX + 0x360) * *(float *)(in_ECX + 0x360) +
            *(float *)(in_ECX + 0x364) * *(float *)(in_ECX + 0x364);
    FUN_00435a50();
    fVar6 = (fVar6 - 0.0) / 6.0;
    if (fVar6 <= 0.0) {
      fVar6 = 0.0;
    }
    if (1.0 <= fVar6) {
      fVar6 = 1.0;
    }
    *(float *)(in_ECX + 0x36c) = fVar6 * 0.060000002 + 0.94;
  }
  else {
    *(undefined4 *)(in_ECX + 0x36c) = 0x3f800000;
    *(int *)(in_ECX + 0xd4c) =
         ((int)*(float *)(in_ECX + 0x3a0) - (int)*(float *)(in_ECX + 0x3a4)) +
         *(int *)(in_ECX + 0xd4c);
    uVar1 = FUN_006eef60();
    if ((uVar1 & 1) == 0) {
      uVar2 = FUN_006eef60();
      piVar3 = (int *)FUN_006fe410(1000,0x36,in_ECX + 0x33c,&DAT_00c7b640,0,0,uVar2,0);
      iVar4 = FUN_006eef60();
      fVar7 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) * 2.3283064e-10 *
              0.5 + 0.2;
      fVar6 = fVar7 * DAT_00c3793c;
      piVar3[0x3a] = (int)(fVar7 * DAT_00c37940);
      piVar3[0x39] = (int)fVar6;
      (**(code **)(*piVar3 + 0xc))();
    }
    uVar2 = FUN_006eef60();
    local_7c = *(float *)(in_ECX + 0x360) * 0.14;
    fStack_78 = *(float *)(in_ECX + 0x364) * 0.14;
    iVar4 = FUN_006fe410(1000,0x3b,in_ECX + 0x33c,&local_7c,0,0,uVar2,0);
    iVar5 = FUN_006eef60();
    *(float *)(iVar4 + 0x474) =
         (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) * 2.3283064e-10 * 10.0 +
         2.0;
    uVar1 = FUN_006eef60();
    uStack_50 = 0x3f4ccccd;
    uStack_4c = 0x3f666666;
    iVar5 = uVar1 % 0xf + 0xf;
    uStack_48 = 0x3f800000;
    *(int *)(iVar4 + 0x45c) = iVar5;
    *(int *)(iVar4 + 0x460) = iVar5;
    *(undefined4 *)(iVar4 + 0x34c) = *(undefined4 *)(in_ECX + 0x34c);
    *(undefined4 *)(iVar4 + 0x350) = *(undefined4 *)(in_ECX + 0x350);
    iVar4 = FUN_0040b220();
    if ((undefined4 *)(iVar4 + 0x48) != auStack_70) {
      *(undefined4 *)(iVar4 + 0x48) = 0x3f800000;
      *(undefined4 *)(iVar4 + 0x4c) = 0x3f800000;
      *(undefined4 *)(iVar4 + 0x50) = 0x3f800000;
      *(undefined4 *)(iVar4 + 0x54) = 0x3ecccccd;
      *(undefined4 *)(iVar4 + 0x58) = 0;
      *(undefined4 *)(iVar4 + 0x5c) = 0;
      *(undefined4 *)(iVar4 + 0x60) = 0;
      *(undefined4 *)(iVar4 + 100) = 0;
      *(ulonglong *)(iVar4 + 0x68) = CONCAT44(uStack_4c,uStack_50);
      *(undefined4 *)(iVar4 + 0x70) = uStack_48;
    }
    fVar6 = *(float *)(in_ECX + 0x364);
    fVar7 = *(float *)(in_ECX + 0x360) * *(float *)(in_ECX + 0x360) + fVar6 * fVar6;
    if (*(char *)(in_ECX + 400) != '\0') {
      FUN_00435a50();
      if (0.0 < fVar7) {
        fVar6 = *(float *)(in_ECX + 0x194) * *(float *)(in_ECX + 0x194) +
                *(float *)(in_ECX + 0x198) * *(float *)(in_ECX + 0x198);
        local_7c = fVar7;
        FUN_00435a50();
        *(float *)(in_ECX + 0x364) = (fVar6 / local_7c) * *(float *)(in_ECX + 0x364);
        *(float *)(in_ECX + 0x360) = (fVar6 / local_7c) * *(float *)(in_ECX + 0x360);
      }
      *(int *)(in_ECX + 0xd4c) = *(int *)(in_ECX + 0xd4c) + -6;
      return;
    }
    local_7c = fVar6;
    FUN_00435a50();
    if ((fVar7 < 10.0) && (0.0 < fVar7)) {
      *(float *)(in_ECX + 0x364) = (10.0 / fVar7) * local_7c;
      *(float *)(in_ECX + 0x360) = (10.0 / fVar7) * *(float *)(in_ECX + 0x360);
      return;
    }
  }
  return;
}

