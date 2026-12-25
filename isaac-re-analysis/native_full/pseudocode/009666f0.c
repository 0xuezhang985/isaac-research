/* Static decompiler output; not original source. Address 0x009666f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_009666f0(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  int extraout_EDX;
  int extraout_EDX_00;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  float fStack_e8;
  code *pcStack_e4;
  uint uStack_e0;
  uint uStack_dc;
  uint uStack_d8;
  int *piStack_d0;
  undefined8 uStack_cc;
  int *local_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  uint uStack_a4;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined1 auStack_8c [56];
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  float fStack_44;
  uint local_14;
  
  local_14 = DAT_00bf93b4 ^ (uint)&fStack_e8;
  local_c4 = param_1;
  iVar2 = FUN_00861c40();
  if (iVar2 == 1) {
    return 1;
  }
  if (iVar2 == -1) {
    return 0;
  }
  fStack_e8 = (float)FUN_00960a20();
  uVar9 = FUN_00960a20();
  if ((int)uVar9 == 10) {
    return 1;
  }
  if (((int)((ulonglong)uVar9 >> 0x20) == 1) && (*(char *)(in_ECX + 0x464) == '\0')) {
    return 1;
  }
  if (*(char *)(in_ECX + 0x171) == '\0') {
    return 1;
  }
  cVar1 = FUN_006ac530();
  if ((cVar1 != '\0') && (cVar1 = FUN_00417430(0x20000000,0), cVar1 != '\0')) {
    return 1;
  }
  if (((param_1[10] == 4) && (*(char *)(in_ECX + 0x464) != '\0')) &&
     (0.0 < *(float *)(in_ECX + 0x448))) {
    fVar6 = *(float *)(in_ECX + 0x518) * 0.017453292;
    fVar8 = *(float *)(in_ECX + 0x448) * 0.6;
    uStack_cc = CONCAT44(uStack_cc._4_4_,fVar6);
    FUN_0041d540();
    pcStack_e4 = (code *)(fVar6 * fVar8 - (float)param_1[0xd8] * 0.8);
    fVar7 = (float)uStack_cc;
    FUN_0041d520();
    fVar6 = (float)param_1[0xdb];
    if (fVar6 != 0.0) {
      param_1[0xd8] =
           (int)(((float)pcStack_e4 * (float)param_1[0xe7]) / fVar6 + (float)param_1[0xd8]);
      param_1[0xd9] =
           (int)(((fVar7 * fVar8 - (float)param_1[0xd9] * 0.8) * (float)param_1[0xe7]) / fVar6 +
                (float)param_1[0xd9]);
    }
  }
  cVar1 = FUN_006ac560(0);
  if (((cVar1 != '\0') && (cVar1 = FUN_006a8fa0(param_1), cVar1 == '\0')) ||
     ((iVar2 = param_1[10], iVar2 == 0x21 || ((iVar2 == 0x124 || (iVar2 == 0xf5)))))) {
    FUN_009612e0();
    cVar1 = FUN_00431640(param_1);
    if (cVar1 == '\0') {
      pcStack_e4 = (code *)(*(uint *)(in_ECX + 0x410) & DAT_00c34c50);
      uStack_e0 = *(uint *)(in_ECX + 0x414) & DAT_00c34c54;
      uStack_dc = *(uint *)(in_ECX + 0x418) & DAT_00c34c58;
      uStack_d8 = *(uint *)(in_ECX + 0x41c) & DAT_00c34c5c;
      cVar1 = FUN_004171b0();
      if ((cVar1 != '\0') && (cVar1 = FUN_006ac710(5,*(undefined4 *)(in_ECX + 0x20)), cVar1 == '\0')
         ) {
        return 1;
      }
      if ((*(int *)(in_ECX + 0x30) == 3) && (param_1[10] == 0x124)) {
        return 1;
      }
      if ((fStack_e8 != 1.4013e-45) ||
         (((iVar2 = param_1[10], iVar2 != 0x21 && (iVar2 != 0x124)) && (iVar2 != 0xf5)))) {
        FUN_009612e0();
        uVar3 = FUN_006b62b0();
        FUN_00431570(uVar3);
        param_1 = piStack_d0;
      }
      pcStack_e4 = (code *)FUN_00966650();
      uStack_9c = *(undefined4 *)(in_ECX + 0x410);
      uStack_98 = *(undefined4 *)(in_ECX + 0x414);
      uStack_94 = *(undefined4 *)(in_ECX + 0x418);
      uStack_90 = *(undefined4 *)(in_ECX + 0x41c);
      piStack_d0 = *(int **)(in_ECX + 0x3c8);
      fVar6 = *(float *)(in_ECX + 0x388);
      uStack_cc = 0;
      uVar3 = extraout_ECX;
      if (fStack_e8 == 1.4013e-45) {
        if (*(int *)(in_ECX + 0x2c) == 2) {
          fVar7 = (*(float *)(in_ECX + 0x460) * *(float *)(in_ECX + 0x448) - 0.0) / 3.0;
          if (fVar7 <= 0.0) {
            fVar7 = 0.0;
          }
          if (1.0 <= fVar7) {
            fVar7 = 1.0;
          }
          fVar7 = (fVar7 * 0.4 + 0.4) * fVar6;
        }
        else {
          fVar7 = fVar6 * 1.5;
          if (fVar6 * 1.5 <= fVar6 + 1.75) {
            fVar7 = fVar6 + 1.75;
          }
        }
        if (piStack_d0 != (int *)0x0) {
          pcStack_e4 = (code *)(*(uint *)(in_ECX + 0x410) & DAT_00c34b30);
          uStack_e0 = *(uint *)(in_ECX + 0x414) & DAT_00c34b34;
          uStack_dc = *(uint *)(in_ECX + 0x418) & DAT_00c34b38;
          uStack_d8 = *(uint *)(in_ECX + 0x41c) & DAT_00c34b3c;
          cVar1 = FUN_004171b0();
          if (cVar1 != '\0') {
            fVar6 = *(float *)(in_ECX + 0x340) - *(float *)(extraout_EDX + 0x340);
            fVar8 = *(float *)(in_ECX + 0x33c) - *(float *)(extraout_EDX + 0x33c);
            fVar6 = fVar6 * fVar6 + fVar8 * fVar8;
            FUN_00435a50();
            if (1800.0 <= fVar6) {
              fVar6 = 1800.0;
            }
            fVar7 = ((fVar6 * 4.0) / 1800.0 + 1.0) * fVar7;
          }
          uStack_e0 = *(uint *)(in_ECX + 0x414) & DAT_00c34c44;
          pcStack_e4 = (code *)(*(uint *)(in_ECX + 0x410) & DAT_00c34c40);
          uStack_d8 = *(uint *)(in_ECX + 0x41c) & DAT_00c34c4c;
          uStack_dc = *(uint *)(in_ECX + 0x418) & DAT_00c34c48;
          cVar1 = FUN_004171b0();
          uVar3 = extraout_ECX_01;
          if (cVar1 != '\0') {
            fVar6 = *(float *)(in_ECX + 0x33c) - *(float *)(extraout_EDX_00 + 0x33c);
            fVar8 = *(float *)(in_ECX + 0x340) - *(float *)(extraout_EDX_00 + 0x340);
            fVar6 = fVar6 * fVar6 + fVar8 * fVar8;
            FUN_00435a50();
            if (200.0 <= fVar6) {
              fVar6 = 200.0;
            }
            fVar8 = 1.0 - fVar6 / 200.0;
            fVar6 = 0.1;
            if (0.1 <= fVar8) {
              fVar6 = fVar8;
            }
            fVar7 = fVar6 * fVar7;
            uVar3 = extraout_ECX_02;
          }
        }
      }
      else {
        if (pcStack_e4 != (code *)0x0) {
          uVar4 = FUN_006eef60();
          FUN_007bf6c0(auStack_8c,4,0x3f800000,(uVar4 & 1) * 2 + -1,piStack_d0);
          fStack_e8 = fStack_44;
          iVar2 = FUN_0067f010();
          uVar3 = extraout_ECX_00;
          fVar6 = fStack_e8;
          if (iVar2 == 0) {
            uStack_9c = uStack_54;
            uStack_98 = uStack_50;
            uStack_94 = uStack_4c;
            uStack_90 = uStack_48;
          }
        }
        fVar7 = (*(float *)(in_ECX + 0x460) * *(float *)(in_ECX + 0x448) - 0.0) / 3.0;
        if (fVar7 <= 0.0) {
          fVar7 = 0.0;
        }
        if (1.0 <= fVar7) {
          fVar7 = 1.0;
        }
        fVar7 = (fVar7 * 4.0 + 2.0) * fVar6;
      }
      FUN_0067d1f0(uVar3,uStack_9c,uStack_98,uStack_94,uStack_90);
      uStack_b4 = *(undefined4 *)(in_ECX + 0x33c);
      uStack_b0 = *(undefined4 *)(in_ECX + 0x340);
      pcStack_e4 = *(code **)(*param_1 + 0x20);
      local_c4 = *(int **)(in_ECX + 0x28);
      uStack_c0 = *(undefined4 *)(in_ECX + 0x2c);
      uStack_bc = *(undefined4 *)(in_ECX + 0x34);
      uStack_b8 = *(undefined4 *)(in_ECX + 0x38);
      uStack_ac = *(undefined4 *)(in_ECX + 0x360);
      uStack_a8 = *(undefined4 *)(in_ECX + 0x364);
      fStack_e8 = (float)(uint)((*(uint *)(in_ECX + 0x168) & 0x100) != 0);
      if ((*(uint *)(in_ECX + 0x168) & 0x20000000) == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = 2;
      }
      if ((*(uint *)(in_ECX + 0x16c) & 0x400000) == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = 4;
      }
      uStack_a4 = uVar5 | uVar4 | (uint)fStack_e8;
      (*pcStack_e4)(fVar7,(float)uStack_cc,uStack_cc._4_4_,&local_c4,0x1e);
      if (param_1[10] == 0x21) {
        return 1;
      }
      FUN_0067af60(uStack_9c,uStack_98,uStack_94,uStack_90);
      pcStack_e4 = (code *)param_1[0xcf];
      uStack_e0 = param_1[0xd0];
      FUN_0096ae70(in_ECX + 0x33c,param_1,&pcStack_e4,param_1[0xdc],fVar7,0,0,
                   *(undefined1 *)(in_ECX + 0x464));
      return 1;
    }
  }
  if (param_1[10] != 9) {
    return 1;
  }
  if ((param_1[0x10e] & 0x80000000U) != 0) {
    return 1;
  }
  pcStack_e4 = (code *)(*(uint *)(in_ECX + 0x410) & DAT_00c34c60);
  uStack_e0 = *(uint *)(in_ECX + 0x414) & DAT_00c34c64;
  uStack_dc = *(uint *)(in_ECX + 0x418) & DAT_00c34c68;
  uStack_d8 = *(uint *)(in_ECX + 0x41c) & DAT_00c34c6c;
  cVar1 = FUN_004171b0();
  if (cVar1 == '\0') {
    return 1;
  }
  uVar4 = FUN_006eef60();
  if (uVar4 % 5 == 0) {
    pcStack_e4 = (code *)(*(uint *)(in_ECX + 0x410) & DAT_00c34c50);
    uStack_e0 = *(uint *)(in_ECX + 0x414) & DAT_00c34c54;
    uStack_dc = *(uint *)(in_ECX + 0x418) & DAT_00c34c58;
    uStack_d8 = *(uint *)(in_ECX + 0x41c) & DAT_00c34c5c;
    cVar1 = FUN_00592230();
    if (cVar1 != '\0') goto LAB_00966eba;
  }
  uVar4 = FUN_006eef60();
  if (uVar4 % 0x14 != 0) {
    return 1;
  }
LAB_00966eba:
  param_1[0x10e] = 0;
  param_1[0x10f] = 0;
  *(undefined1 *)((int)param_1 + 0x173) = 1;
  return 1;
}

