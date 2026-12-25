/* Static decompiler output; not original source. Address 0x0055a010 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0055a010(void)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  float *pfVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  int in_ECX;
  uint uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  char local_ed;
  undefined1 local_ec [148];
  undefined4 local_58;
  int iStack_44;
  char acStack_40 [12];
  undefined4 uStack_34;
  uint uStack_30;
  uint uStack_2c;
  char acStack_28 [12];
  undefined4 uStack_1c;
  uint uStack_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int iStack_8;
  
  iStack_8 = -1;
  puStack_c = &LAB_00af4d35;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  bVar1 = false;
  uVar3 = FUN_006be840(local_14);
  local_ed = FUN_006d7d60(uVar3);
  switch(*(undefined4 *)(in_ECX + 0xb64)) {
  case 0:
    *(undefined4 *)(in_ECX + 0xb64) = 4;
    *(undefined4 *)(in_ECX + 0x410) = 0;
    FUN_0040a940("HeadAppear",0);
    cVar2 = FUN_0040a5d0("WalkVert",1);
    if (((cVar2 != '\0') && (*(int *)(in_ECX + 0x7c) != 0)) &&
       (FUN_00408e00(), *(int *)(in_ECX + 0x7c) != 0)) {
      *(undefined1 *)(in_ECX + 0x8c) = 0;
    }
    break;
  case 4:
  case 8:
  case 0x10:
    uStack_30 = 0xf;
    uStack_34 = 8;
    iStack_44._0_1_ = 'W';
    iStack_44._1_1_ = 'a';
    iStack_44._2_1_ = 'l';
    iStack_44._3_1_ = 'k';
    builtin_strncpy(acStack_40,"Vert",5);
    uStack_18 = 0xf;
    uStack_1c = 8;
    uStack_2c._0_1_ = 'W';
    uStack_2c._1_1_ = 'a';
    uStack_2c._2_1_ = 'l';
    uStack_2c._3_1_ = 'k';
    builtin_strncpy(acStack_28,"Hori",5);
    iStack_8._0_1_ = 1;
    iStack_8._1_3_ = 0;
    FUN_006c1330(&uStack_2c,&iStack_44,0x3dcccccd);
    iStack_8 = (uint)iStack_8._1_3_ << 8;
    if (0xf < uStack_18) {
      uVar9 = uStack_18 + 1;
      uVar5 = uStack_2c;
      if (0xfff < uVar9) {
        uVar5 = *(uint *)(uStack_2c - 4);
        uVar9 = uStack_18 + 0x24;
        if (0x1f < (uStack_2c - uVar5) - 4) goto code_r0x0055a1b7;
      }
      FUN_00aef15c(uVar5,uVar9);
    }
    iStack_8 = -1;
    uStack_1c = 0;
    uStack_18 = 0xf;
    uStack_2c = uStack_2c & 0xffffff00;
    if (0xf < uStack_30) {
      uVar5 = uStack_30 + 1;
      iVar6 = iStack_44;
      if (0xfff < uVar5) {
        iVar6 = *(int *)(iStack_44 + -4);
        uVar5 = uStack_30 + 0x24;
        if (0x1f < (iStack_44 - iVar6) - 4U) {
code_r0x0055a1b7:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar6,uVar5);
    }
    iVar6 = *(int *)(in_ECX + 0xb64);
    if (iVar6 == 4) {
      FUN_0040a940("HeadFull",0);
      *(undefined4 *)(in_ECX + 0xc34) = 0x3e99999a;
      if (*(int *)(in_ECX + 0xf1c) == -1) {
        if (0.5 < *(float *)(in_ECX + 0x380) / *(float *)(in_ECX + 900)) {
          pfVar4 = (float *)FUN_006bec40(&local_fc,0);
          fVar10 = *(float *)(in_ECX + 0x340) - pfVar4[1];
          fVar12 = *(float *)(in_ECX + 0x33c) - *pfVar4;
          fVar10 = fVar10 * fVar10 + fVar12 * fVar12;
          FUN_00435a50();
          if (100.0 <= fVar10) goto code_r0x0055a2fc;
          if (local_ed == '\0') goto code_r0x0055a3fa;
        }
code_r0x0055a28f:
        *(undefined4 *)(in_ECX + 0x410) = 4;
        *(undefined4 *)(in_ECX + 0xb64) = 8;
        if (*(int *)(in_ECX + 0xf1c) == -1) {
          *(float *)(in_ECX + 0xf20) = DAT_00c7b640;
          fVar10 = DAT_00c7b644;
        }
        else {
          FUN_006d85a0(&local_fc);
          *(float *)(in_ECX + 0xf20) = local_fc;
          fVar10 = local_f8;
        }
        *(float *)(in_ECX + 0xf24) = fVar10;
      }
      else {
        cVar2 = FUN_006cae60(0,7);
        if (cVar2 != '\0') goto code_r0x0055a28f;
      }
code_r0x0055a2fc:
      if (((local_ed != '\0') && (*(char *)(in_ECX + 0xb40) != '\0')) &&
         (uVar5 = FUN_006eef60(), uVar5 % 3 == 0)) {
        uVar13 = 0x78;
        uVar7 = 0x3f4ccccd;
        uVar3 = 0xa7;
code_r0x0055a3f3:
        FUN_006d6ba0(uVar3,uVar7,uVar13,0,0x3f800000);
      }
    }
    else if (iVar6 == 8) {
      FUN_0040a940("HeadAttack",0);
      *(undefined4 *)(in_ECX + 0xc34) = 0x3dcccccd;
      if ((0 < *(int *)(in_ECX + 0x410)) &&
         (iVar6 = *(int *)(in_ECX + 0x410) + -1, *(int *)(in_ECX + 0x410) = iVar6, iVar6 < 1)) {
        bVar1 = true;
      }
      if ((*(int *)(in_ECX + 0x9c) == 0) || (*(char *)(in_ECX + 0xac) == '\0')) {
        *(undefined4 *)(in_ECX + 0xb64) = 0x10;
      }
    }
    else if (iVar6 == 0x10) {
      FUN_0040a940(&DAT_00b5fed4,0);
      *(undefined4 *)(in_ECX + 0xc34) = 0x3f3851ec;
      if (((local_ed == '\0') || (*(char *)(in_ECX + 0xb40) == '\0')) ||
         (uVar5 = FUN_006eef60(), uVar5 % 3 != 0)) goto code_r0x0055a3fa;
      uVar13 = 0x28;
      uVar7 = 0x3f800000;
      uVar3 = 0xa5;
      goto code_r0x0055a3f3;
    }
code_r0x0055a3fa:
    if ((*(uint *)(in_ECX + 0x168) & 0x1000800) == 0) {
      FUN_006bec40(&local_fc,0);
      FUN_007e33c0(&local_fc,*(undefined4 *)(in_ECX + 0xc34),900,1);
    }
    else {
      iVar6 = FUN_006be840();
      local_fc = *(float *)(iVar6 + 0x33c);
      local_f8 = *(float *)(iVar6 + 0x340);
      FUN_007e4940(&local_fc,0);
      *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.8;
    }
  }
  if (*(char *)(in_ECX + 0x173) != '\0') {
    if ((*(int *)(in_ECX + 0xb64) == 4) ||
       ((*(int *)(in_ECX + 0xb64) == 8 && (0 < *(int *)(in_ECX + 0x410))))) {
      bVar1 = true;
    }
    if ((-25.0 < *(float *)(in_ECX + 0x380)) && (uVar5 = FUN_006eef60(), (uVar5 & 1) == 0)) {
      uVar5 = FUN_006eef60();
      FUN_006c0f30(0xb,uVar5 % 3 == 0,0,0xffffffff);
      *(undefined4 *)(in_ECX + 0x380) = *(undefined4 *)(in_ECX + 900);
      *(undefined1 *)(in_ECX + 0x173) = 0;
    }
  }
  if (!bVar1) {
    ExceptionList = local_10;
    return;
  }
  local_100 = 1.0;
  if (*(int *)(in_ECX + 0xc64) == 0x12) {
    local_100 = 1.5;
  }
  else if (*(int *)(in_ECX + 0xc64) == 0x13) {
    local_100 = 0.5;
  }
  local_f4 = 3.16693e-43;
  FUN_00956780();
  FUN_0092dc30(local_f4,0x3f800000,2,0,local_100,0);
  FUN_0043ef30();
  uVar3 = 0xb;
  iVar6 = FUN_006b9bb0();
  if (iVar6 == 0x1b) {
    local_58 = 4;
  }
  else {
    if (iVar6 != 0x1c) goto LAB_0055a5ce;
    local_58 = 3;
  }
  uVar3 = 0xc;
LAB_0055a5ce:
  iVar6 = FUN_006be840();
  local_f4 = *(float *)(iVar6 + 0x33c);
  local_f8 = *(float *)(iVar6 + 0x340);
  if ((*(int *)(in_ECX + 0xf1c) != -1) &&
     ((*(float *)(in_ECX + 0xf20) != DAT_00c7b640 || (*(float *)(in_ECX + 0xf24) != DAT_00c7b644))))
  {
    local_f4 = *(float *)(in_ECX + 0xf20) * 120.0 + *(float *)(in_ECX + 0x33c);
    local_f8 = *(float *)(in_ECX + 0xf24) * 120.0 + *(float *)(in_ECX + 0x340);
  }
  fVar12 = *(float *)(in_ECX + 0x33c) - local_f4;
  fVar10 = *(float *)(in_ECX + 0x340) - local_f8;
  fVar10 = fVar10 * fVar10 + fVar12 * fVar12;
  local_100 = local_f8;
  local_fc = local_f4;
  FUN_00435a50();
  if (100.0 < fVar10) {
    local_f4 = local_f4 - *(float *)(in_ECX + 0x33c);
    local_100 = local_100 - *(float *)(in_ECX + 0x340);
    fVar11 = local_f4 * local_f4 + local_100 * local_100;
    FUN_00435a50();
    fVar10 = local_f4;
    fVar12 = local_100;
    if (0.0 < fVar11) {
      fVar10 = (1.0 / fVar11) * local_f4;
      fVar12 = (1.0 / fVar11) * local_100;
    }
    local_fc = fVar10 * 100.0 + *(float *)(in_ECX + 0x33c);
    local_f8 = fVar12 * 100.0 + *(float *)(in_ECX + 0x340);
  }
  uVar5 = FUN_006eef60();
  FUN_006ccdd0(uVar5 % 3 + 7,&local_fc,0x40400000,local_ec);
  uVar7 = FUN_006eef60();
  local_104 = *(float *)(in_ECX + 0x33c) + 0.0;
  local_100 = *(float *)(in_ECX + 0x340) + 1.0;
  piVar8 = (int *)FUN_00428b20(1000,uVar3,&local_104,&DAT_00c7b640,in_ECX,0,uVar7);
  piVar8[0xd3] = 0;
  piVar8[0xd4] = -0x3e600000;
  (**(code **)(*piVar8 + 0xc))();
  ExceptionList = local_10;
  return;
}

