/* Static decompiler output; not original source. Address 0x00547b60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00547b60(void)

{
  float *pfVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int in_ECX;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  char *pcVar11;
  float fVar12;
  double dVar13;
  undefined8 uVar14;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 *puStack_44;
  char acStack_40 [4];
  uint uStack_3c;
  undefined4 local_38;
  undefined4 local_34;
  uint local_30;
  uint local_2c;
  char local_28 [12];
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = -1;
  puStack_c = &LAB_00af49d5;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (*(int *)(in_ECX + 0x2c) == 1) {
    FUN_00548720(local_14);
    ExceptionList = local_10;
    return;
  }
  iVar7 = *(int *)(in_ECX + 0xb64);
  if (iVar7 == 0) {
    *(undefined4 *)(in_ECX + 0xbc0) = 0;
LAB_00547fd2:
    *(undefined4 *)(in_ECX + 0xb64) = 4;
  }
  else if (iVar7 == 4) {
    if (((*(int *)(in_ECX + 0xbc0) < 1) && (*(int *)(in_ECX + 0x30) != 3)) &&
       (*(int *)(in_ECX + 0xf1c) == -1)) {
      uVar3 = 0;
      uVar5 = FUN_006bec40(&local_78,0);
      FUN_007e4940(uVar5,uVar3);
      if ((0 < *(int *)(in_ECX + 0xb50)) &&
         (10 < *(int *)(DAT_00c71678 + 0x264f8) - *(int *)(in_ECX + 0x328))) {
        uVar9 = FUN_006eef60();
        FUN_006d6ba0(0x8f,0x3f800000,uVar9 % 100 + 0x2d,0,0x3f800000);
      }
      iVar7 = *(int *)(in_ECX + 0xbc0);
      if (iVar7 < 0) {
        iVar4 = ((int)*(float *)(in_ECX + 0x3a4) - (int)*(float *)(in_ECX + 0x3a0)) + iVar7;
        iVar7 = 0;
        if (iVar4 < 0) {
          iVar7 = iVar4;
        }
        *(int *)(in_ECX + 0xbc0) = iVar7;
      }
      if (((iVar7 == 0) && (*(int *)(in_ECX + 0xb50) < 1)) &&
         (uVar9 = FUN_006eef60(), uVar9 % 10 == 0)) {
        *(undefined4 *)(in_ECX + 0xbc0) = 0x5a;
      }
      *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.8;
    }
    else {
      uVar5 = 0x3f000000;
      if (*(int *)(in_ECX + 0x30) == 2) {
        uVar5 = 0x3f333333;
      }
      else if (*(int *)(in_ECX + 0x30) == 3) {
        uVar5 = 0x3f666666;
      }
      uVar14 = 0x100000000;
      uVar3 = FUN_006bec40(&local_78,0);
      FUN_007e33c0(uVar3,uVar5,uVar14);
      iVar4 = *(int *)(in_ECX + 0xbc0) +
              ((int)*(float *)(in_ECX + 0x3a0) - (int)*(float *)(in_ECX + 0x3a4));
      *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.9;
      iVar7 = 0;
      if (0 < iVar4) {
        iVar7 = iVar4;
      }
      *(int *)(in_ECX + 0xbc0) = iVar7;
      if (iVar7 == 0) {
        uVar9 = FUN_006eef60();
        *(uint *)(in_ECX + 0xbc0) = -0x1e - uVar9 % 0x3c;
      }
    }
    local_18 = 0xf;
    local_1c = 8;
    local_2c._0_1_ = 'W';
    local_2c._1_1_ = 'a';
    local_2c._2_1_ = 'l';
    local_2c._3_1_ = 'k';
    builtin_strncpy(local_28,"Vert",5);
    local_30 = 0xf;
    local_34 = 8;
    puStack_44 = (undefined4 *)0x6b6c6157;
    builtin_strncpy(acStack_40,"Hori",4);
    uStack_3c = uStack_3c & 0xffffff00;
    local_8._0_1_ = 1;
    local_8._1_3_ = 0;
    FUN_006c1330(&puStack_44,&local_2c,0x3dcccccd);
    local_8 = (uint)local_8._1_3_ << 8;
    if (0xf < local_30) {
      uVar9 = local_30 + 1;
      puVar8 = puStack_44;
      if (0xfff < uVar9) {
        puVar8 = (undefined4 *)puStack_44[-1];
        uVar9 = local_30 + 0x24;
        if (0x1f < (uint)((int)puStack_44 + (-4 - (int)puVar8))) goto LAB_00547f6c;
      }
      FUN_00aef15c(puVar8,uVar9);
    }
    local_8 = -1;
    local_34 = 0;
    local_30 = 0xf;
    puStack_44 = (undefined4 *)((uint)puStack_44 & 0xffffff00);
    if (0xf < local_18) {
      uVar10 = local_18 + 1;
      uVar9 = local_2c;
      if (0xfff < uVar10) {
        uVar9 = *(uint *)(local_2c - 4);
        uVar10 = local_18 + 0x24;
        if (0x1f < (local_2c - uVar9) - 4) {
LAB_00547f6c:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(uVar9,uVar10);
    }
    if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
      cVar2 = FUN_0040aaf0(&DAT_00b1dce4,1);
      if ((cVar2 != '\0') && (*(int *)(in_ECX + 0x9c) != 0)) {
        FUN_00408e00();
      }
    }
    else {
      FUN_0040a940(&DAT_00b1dce4,0);
    }
  }
  else if (iVar7 == 0x10) {
    local_18 = 0xf;
    local_1c = 8;
    local_28[4] = 0;
    *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.8;
    local_2c._0_1_ = 'W';
    local_2c._1_1_ = 'a';
    local_2c._2_1_ = 'l';
    local_2c._3_1_ = 'k';
    builtin_strncpy(local_28,"Vert",4);
    local_30 = 0xf;
    local_34 = 8;
    puStack_44 = (undefined4 *)0x6b6c6157;
    builtin_strncpy(acStack_40,"Hori",4);
    uStack_3c = uStack_3c & 0xffffff00;
    local_8._0_1_ = 3;
    local_8._1_3_ = 0;
    FUN_006c1330(&puStack_44,&local_2c,0x3dcccccd);
    local_8 = CONCAT31(local_8._1_3_,2);
    if (0xf < local_30) {
      uVar9 = local_30 + 1;
      puVar8 = puStack_44;
      if (0xfff < uVar9) {
        puVar8 = (undefined4 *)puStack_44[-1];
        uVar9 = local_30 + 0x24;
        if (0x1f < (uint)((int)puStack_44 + (-4 - (int)puVar8))) goto LAB_00547cb0;
      }
      FUN_00aef15c(puVar8,uVar9);
    }
    local_8 = -1;
    local_34 = 0;
    local_30 = 0xf;
    puStack_44 = (undefined4 *)((uint)puStack_44 & 0xffffff00);
    if (0xf < local_18) {
      uVar10 = local_18 + 1;
      uVar9 = local_2c;
      if (0xfff < uVar10) {
        uVar9 = *(uint *)(local_2c - 4);
        uVar10 = local_18 + 0x24;
        if (0x1f < (local_2c - uVar9) - 4) {
LAB_00547cb0:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(uVar9,uVar10);
    }
    if ((*(int *)(in_ECX + 0x9c) == 0) || (*(char *)(in_ECX + 0xac) == '\0')) goto LAB_00547fd2;
  }
  cVar2 = FUN_006ac710(10,0);
  if (cVar2 != '\0') {
    iVar7 = *(int *)(in_ECX + 0x30);
    if (iVar7 == 3) {
      uVar5 = FUN_006eef60();
      piVar6 = (int *)FUN_00428b20(1000,0x16,in_ECX + 0x33c,&DAT_00c7b640,in_ECX,0,uVar5);
      iVar7 = FUN_006eef60();
      fVar12 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) * 2.3283064e-10 *
               0.3 + 0.2;
      piVar6[0x39] = (int)fVar12;
      piVar6[0x3a] = (int)fVar12;
      (**(code **)(*piVar6 + 0xc))();
      piVar6[0x117] = 0x1e;
      piVar6[0x118] = 0x1e;
      iVar7 = *(int *)(in_ECX + 0x30);
    }
    if (iVar7 != 0) {
      FUN_006eef60();
      FUN_006b64d0();
    }
  }
  iVar7 = *(int *)(in_ECX + 0xbc0);
  if ((0 < iVar7) && (fVar12 = *(float *)(in_ECX + 0x14), 0.0 < fVar12)) {
    local_5c = fVar12 + fVar12;
    dVar13 = ceil((double)local_5c);
    local_5c = (float)dVar13;
    iVar7 = iVar7 - (int)dVar13;
    iVar4 = 1;
    if (1 < iVar7) {
      iVar4 = iVar7;
    }
    *(int *)(in_ECX + 0xbc0) = iVar4;
  }
  uVar9 = *(uint *)(in_ECX + 0x30);
  local_64 = (float)uVar9;
  if ((uVar9 < 3) && (0.0 < *(float *)(in_ECX + 0x14))) {
    local_70 = *(float *)(in_ECX + 0x380) - *(float *)(in_ECX + 0x14);
    do {
      if (((float)((double)(int)(3 - uVar9) + (double)(&DAT_00bacb00)[-((int)(3 - uVar9) >> 0x1f)])
          * *(float *)(in_ECX + 900)) /
          (float)((double)(int)(4 - uVar9) + (double)(&DAT_00bacb00)[-((int)(4 - uVar9) >> 0x1f)]) <
          local_70) break;
      *(uint *)(in_ECX + 0x30) = uVar9 + 1;
      FUN_006b45c0();
      pfVar1 = (float *)(in_ECX + 0x33c);
      iVar7 = FUN_006be840();
      local_60 = *pfVar1 - *(float *)(iVar7 + 0x33c);
      local_5c = *(float *)(in_ECX + 0x340) - *(float *)(iVar7 + 0x340);
      fVar12 = local_60 * local_60 + local_5c * local_5c;
      FUN_00435a50();
      if (0.0 < fVar12) {
        local_60 = local_60 * (1.0 / fVar12);
        local_5c = local_5c * (1.0 / fVar12);
      }
      *(float *)(in_ECX + 0x360) =
           local_60 * 10.0 * *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x360);
      *(float *)(in_ECX + 0x364) =
           local_5c * 10.0 * *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x364);
      uVar5 = FUN_006eef60();
      iVar7 = FUN_006eef60();
      fVar12 = ((float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) * 2.3283064e-10 *
                90.0 - 45.0) * 0.017453292;
      local_68 = fVar12;
      FUN_0041d540();
      local_6c = fVar12;
      FUN_0041d520();
      fVar12 = local_5c * local_68;
      local_68 = local_5c * local_6c + local_60 * local_68;
      local_6c = local_60 * local_6c - fVar12;
      iVar7 = FUN_006eef60();
      local_88 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) * 2.3283064e-10
                 * 5.0 + 5.0;
      local_84 = local_68 * local_88;
      local_88 = local_6c * local_88;
      local_80 = local_60 * 20.0 + *pfVar1;
      local_7c = local_5c * 20.0 + *(float *)(in_ECX + 0x340);
      iVar7 = FUN_00428b20(0x136,1,&local_80,&local_88,in_ECX,0,uVar5);
      *(uint *)(iVar7 + 0x168) = *(uint *)(iVar7 + 0x168) & 0xfffffffb;
      *(undefined4 *)(iVar7 + 0x16c) = *(undefined4 *)(iVar7 + 0x16c);
      local_78 = *(float *)(iVar7 + 0x360) * 0.3;
      local_38 = 0;
      local_74 = *(float *)(iVar7 + 0x364) * 0.3;
      local_34 = 0;
      local_58 = 0x3f800000;
      uStack_54 = 0x3f800000;
      uStack_50 = 0x3f800000;
      uStack_4c = 0x3f800000;
      local_30 = 0;
      local_48 = 0;
      puStack_44 = (undefined4 *)0x0;
      acStack_40[0] = '\0';
      acStack_40[1] = '\0';
      acStack_40[2] = '\0';
      acStack_40[3] = '\0';
      uStack_3c = 0;
      uVar5 = FUN_006eef60();
      piVar6 = (int *)FUN_00428b20(1000,2,pfVar1,&local_78,0,2,uVar5);
      (**(code **)(*piVar6 + 0x3c))(&local_58,0xffffffff,0xff);
      piVar6[0x37] = 0;
      piVar6[0x38] = -0x3f400000;
      piVar6[0xd6] = 0x3f800000;
      uVar9 = *(uint *)(in_ECX + 0x30);
    } while (uVar9 < 3);
    if ((uint)local_64 < uVar9) {
      uVar5 = *(undefined4 *)(in_ECX + 0x2c);
      *(undefined4 *)(in_ECX + 0x2c) = 0xffffffff;
      FUN_006c0f30(*(undefined4 *)(in_ECX + 0x28),uVar5,uVar9,0xffffffff);
      *(undefined4 *)(in_ECX + 0xb64) = 0x10;
      FUN_0040a940("Transition",0);
    }
  }
  if (*(char *)(in_ECX + 0x173) != '\0') {
    iVar7 = FUN_006eef60();
    fVar12 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) * 2.3283064e-10 *
             3.14;
    fVar12 = fVar12 + fVar12;
    local_64 = fVar12;
    FUN_0041d520();
    local_70 = fVar12;
    FUN_0041d540();
    uVar5 = FUN_006eef60();
    iVar7 = FUN_006eef60();
    local_7c = local_70 * 20.0 + *(float *)(in_ECX + 0x340);
    fVar12 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) * 2.3283064e-10;
    local_80 = local_64 * 20.0 + *(float *)(in_ECX + 0x33c);
    local_74 = fVar12 + fVar12 + 2.0;
    local_78 = local_64 * local_74;
    local_74 = local_70 * local_74;
    iVar7 = FUN_00428b20(0x136,1,&local_80,&local_78,in_ECX,0,uVar5);
    *(uint *)(iVar7 + 0x168) = *(uint *)(iVar7 + 0x168) & 0xfffffffb;
    *(undefined4 *)(iVar7 + 0x16c) = *(undefined4 *)(iVar7 + 0x16c);
    if (*(float *)(in_ECX + 0x380) <= -25.0) {
      ExceptionList = local_10;
      return;
    }
    uVar9 = FUN_006eef60();
    if ((uVar9 & 1) != 0) {
      ExceptionList = local_10;
      return;
    }
    FUN_006c0f30(0xb,0,0,0xffffffff);
    puStack_44 = (undefined4 *)FUN_0040cf00();
    local_34 = 0x3f;
    local_30 = 0x3f;
    pcVar11 = "resources/gfx/Monsters/Classic/Monster_000_Bodies02_scarred.png";
    puVar8 = puStack_44;
    for (iVar7 = 0xf; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar8 = *(undefined4 *)pcVar11;
      pcVar11 = pcVar11 + 4;
      puVar8 = puVar8 + 1;
    }
    *(undefined2 *)puVar8 = *(undefined2 *)pcVar11;
    *(char *)((int)puVar8 + 2) = pcVar11[2];
    *(undefined1 *)((int)puStack_44 + 0x3f) = 0;
    local_8 = 4;
    uVar5 = FUN_006ba840(&local_2c,&puStack_44);
    local_8._0_1_ = 5;
    FUN_0040bf30(0,uVar5);
    local_8 = CONCAT31(local_8._1_3_,4);
    if (0xf < local_18) {
      uVar10 = local_18 + 1;
      uVar9 = local_2c;
      if (0xfff < uVar10) {
        uVar9 = *(uint *)(local_2c - 4);
        uVar10 = local_18 + 0x24;
        if (0x1f < (local_2c - uVar9) - 4) goto LAB_005486bd;
      }
      FUN_00aef15c(uVar9,uVar10);
    }
    local_8 = 0xffffffff;
    local_1c = 0;
    local_18 = 0xf;
    local_2c = local_2c & 0xffffff00;
    if (0xf < local_30) {
      uVar9 = local_30 + 1;
      puVar8 = puStack_44;
      if (0xfff < uVar9) {
        puVar8 = (undefined4 *)puStack_44[-1];
        uVar9 = local_30 + 0x24;
        if (0x1f < (uint)((int)puStack_44 + (-4 - (int)puVar8))) {
LAB_005486bd:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(puVar8,uVar9);
    }
    FUN_0040c000();
    *(undefined1 *)(in_ECX + 0x173) = 0;
    uVar9 = FUN_006eef60();
    *(undefined4 *)(in_ECX + 0x380) = *(undefined4 *)(in_ECX + 900);
    *(uint *)(in_ECX + 0xba0) = uVar9 % 0x14 + 0x14;
  }
  ExceptionList = local_10;
  return;
}

