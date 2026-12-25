/* Static decompiler output; not original source. Address 0x00503af0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00503af0(void)

{
  float *pfVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined4 *puVar7;
  int iVar8;
  int in_ECX;
  uint uVar9;
  float fVar10;
  float fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined1 local_8c [8];
  int local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  int *local_70;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  local_7c = *(float *)(DAT_00c71678 + 0x18300);
  if (*(int *)(in_ECX + 0xb74) == 1) {
    if (((*(uint *)(in_ECX + 0x168) & 0x20000000) == 0) && (*(int *)(in_ECX + 0xb64) != 0x10)) {
      iVar4 = FUN_00703950((float *)(in_ECX + 0x33c));
      if (iVar4 == 0) {
        fVar10 = 0.0;
      }
      else {
        fVar10 = *(float *)(in_ECX + 0x340) - *(float *)(iVar4 + 0x340);
        fVar11 = *(float *)(in_ECX + 0x33c) - *(float *)(iVar4 + 0x33c);
        fVar10 = fVar10 * fVar10 + fVar11 * fVar11;
        FUN_00435a50();
        fVar10 = 1.0 - (fVar10 - 80.0) / 120.0;
        if (fVar10 <= 0.0) {
          fVar10 = 0.0;
        }
        if (1.0 <= fVar10) {
          fVar10 = 1.0;
        }
      }
    }
    else {
      fVar10 = 1.0;
    }
    uVar9 = 0;
    *(float *)(in_ECX + 0xbb0) = fVar10;
    if (*(int *)(in_ECX + 200) != 0) {
      do {
        iVar4 = FUN_0040b220(uVar9);
        uVar9 = uVar9 + 1;
        *(undefined4 *)(iVar4 + 0x54) = *(undefined4 *)(in_ECX + 0xbb0);
      } while (uVar9 < *(uint *)(in_ECX + 200));
    }
    if (*(int *)(in_ECX + 0xb64) != 0x10) {
      uVar5 = 0;
      if (0.02 < *(float *)(in_ECX + 0xbb0)) {
        uVar5 = 4;
      }
      *(undefined4 *)(in_ECX + 0x188) = uVar5;
      return;
    }
  }
  else {
    local_84 = in_ECX;
    switch(*(undefined4 *)(in_ECX + 0xb64)) {
    case 0:
      *(undefined4 *)(in_ECX + 0xf18) = 1;
      *(undefined4 *)(in_ECX + 0xb64) = 2;
      *(float *)(in_ECX + 0xbb4) = *(float *)(in_ECX + 900) * 0.66;
      local_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      *(undefined4 *)(in_ECX + 0xbb0) = 0;
      local_40 = 0;
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_34 = 0x3e99999a;
      local_20 = 0x3f51eb85;
      local_1c = 0x3f51eb85;
      local_18 = 0x3f4ccccd;
      FUN_004071f0(&local_40);
      uVar9 = 0;
      if (*(int *)(in_ECX + 200) != 0) {
        do {
          iVar4 = FUN_0040b220(uVar9);
          uVar9 = uVar9 + 1;
          *(undefined4 *)(iVar4 + 0x54) = 0;
        } while (uVar9 < *(uint *)(in_ECX + 200));
      }
      FUN_0040a380("Appear",0);
      *(uint *)(in_ECX + 0x168) = *(uint *)(in_ECX + 0x168) & 0xfffffffb;
      *(undefined4 *)(in_ECX + 0x16c) = *(undefined4 *)(in_ECX + 0x16c);
      return;
    case 2:
      *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.6;
      if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
        *(undefined4 *)(in_ECX + 0xb64) = 3;
        return;
      }
      break;
    case 3:
      *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.8;
      local_70 = (int *)(*(float *)(in_ECX + 0xbb0) * 1.35);
      if ((float)local_70 <= 0.35) {
        local_70 = (int *)0x3eb33333;
      }
      iVar4 = FUN_006be840();
      fVar10 = *(float *)(iVar4 + 0x340) - *(float *)(in_ECX + 0x340);
      fVar11 = *(float *)(iVar4 + 0x33c) - *(float *)(in_ECX + 0x33c);
      fVar10 = fVar10 * fVar10 + fVar11 * fVar11;
      FUN_00435a50();
      uVar12 = 1;
      uVar5 = 0;
      fVar10 = (fVar10 - 0.0) / 80.0;
      if (fVar10 <= 0.0) {
        fVar10 = 0.0;
      }
      if (1.0 <= fVar10) {
        fVar10 = 1.0;
      }
      fVar10 = (fVar10 * 0.39999998 + 0.6) * (float)local_70;
      uVar13 = FUN_006bec40(&local_80,0);
      FUN_007e33c0(uVar13,fVar10,uVar5,uVar12);
      if (*(float *)(in_ECX + 0xbb4) <= *(float *)(in_ECX + 0x380)) {
        pfVar1 = (float *)(in_ECX + 0x360);
        if (ABS(*(float *)(in_ECX + 0x364)) < ABS(*pfVar1)) {
          FUN_0040a380("WalkHori",0);
          *(bool *)(in_ECX + 0x148) = *pfVar1 <= 0.0 && *pfVar1 != 0.0;
        }
        else {
          pcVar6 = "WalkUp";
          if (0.0 <= *(float *)(in_ECX + 0x364)) {
            pcVar6 = "WalkDown";
          }
          FUN_0040a380(pcVar6,0);
          *(undefined1 *)(in_ECX + 0x148) = 0;
        }
      }
      else {
        do {
          fVar10 = *(float *)(in_ECX + 0xbb4) - *(float *)(in_ECX + 900) * 0.33;
          *(float *)(in_ECX + 0xbb4) = fVar10;
        } while (*(float *)(in_ECX + 0x380) < fVar10);
        *(undefined4 *)(in_ECX + 0xb64) = 0x10;
        *(undefined4 *)(in_ECX + 0x188) = 0;
        FUN_0040a380(&DAT_00b1d534,0);
        *(undefined1 *)(in_ECX + 0x148) = 0;
        *(undefined4 *)(in_ECX + 0x360) = DAT_00c7b640;
        *(undefined4 *)(in_ECX + 0x364) = DAT_00c7b644;
        *(undefined4 *)(in_ECX + 0xbc0) = 0x5a;
      }
      puVar7 = (undefined4 *)FUN_0067f170();
      *(undefined4 *)(in_ECX + 0xf30) = *puVar7;
      *(undefined4 *)(in_ECX + 0xf34) = puVar7[1];
      iVar4 = FUN_006ac760();
      if ((iVar4 != 0) && (0.0 < *(float *)(in_ECX + 0xbb0))) {
        local_70 = (int *)FUN_006b64d0(0x3f000000);
        pcVar2 = *(code **)(*local_70 + 0x3c);
        FUN_004238f0(*(float *)(in_ECX + 0xbb0) * 0.5);
        FUN_004071c0(local_84 + 0x1e4);
        uVar5 = FUN_004072e0();
        (*pcVar2)(uVar5,0xffffffff,0xff,0,1);
        return;
      }
      break;
    case 0x10:
      *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.6;
      if (*(int *)(in_ECX + 0x7c) != 0) {
        cVar3 = FUN_0040add0(&DAT_00b1d534);
        if (cVar3 != '\0') {
          FUN_006d6ba0(0x50,0x3f333333,2,0,0x3fc00000);
        }
        if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) != '\0')) {
          return;
        }
      }
      if (0 < *(int *)(in_ECX + 0xbc0)) {
        *(int *)(in_ECX + 0xbc0) =
             ((int)*(float *)(in_ECX + 0x3a0) - (int)*(float *)(in_ECX + 0x3a4)) +
             *(int *)(in_ECX + 0xbc0);
      }
      local_74 = 0.0;
      iVar4 = 4;
      local_78 = 0.0;
      local_70 = (int *)0x0;
      do {
        uVar15 = 0;
        uVar14 = 0;
        uVar13 = 0;
        uVar12 = 0;
        uVar5 = FUN_0081e9d0(local_8c,0);
        FUN_00813520(&local_80,uVar5,uVar12,uVar13,uVar14,uVar15);
        iVar8 = FUN_00703ab0(&local_80,0,0,0);
        if ((iVar8 != 0) &&
           (fVar10 = local_80 - *(float *)(iVar8 + 0x33c),
           fVar11 = local_7c - *(float *)(iVar8 + 0x340), fVar10 = fVar11 * fVar11 + fVar10 * fVar10
           , local_74 < fVar10)) {
          local_70 = (int *)local_80;
          local_78 = local_7c;
          local_74 = fVar10;
        }
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      if ((40000.0 < local_74) || (*(int *)(local_84 + 0xbc0) < 1)) {
        *(int **)(local_84 + 0x33c) = local_70;
        *(float *)(local_84 + 0x340) = local_78;
        FUN_0040a380("Appear",0);
        *(undefined4 *)(local_84 + 0xb64) = 2;
      }
    }
  }
  return;
}

