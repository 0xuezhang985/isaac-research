/* Static decompiler output; not original source. Address 0x0055ad20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_0055ad20(void)

{
  char cVar1;
  float *pfVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int in_ECX;
  float fVar9;
  float fVar10;
  undefined *puVar11;
  float local_1f4;
  float local_1f0;
  int local_1ec;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  float *local_1d4;
  undefined1 local_1d0 [20];
  undefined4 local_1bc;
  undefined4 local_13c;
  undefined1 local_128 [20];
  undefined4 local_114;
  undefined4 local_94;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 local_6c;
  int iStack_68;
  char acStack_64 [4];
  uint uStack_60;
  undefined4 local_5c;
  undefined4 local_58;
  uint local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  uint uStack_3c;
  char acStack_38 [4];
  uint uStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = -1;
  puStack_18 = &LAB_00af4d75;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  iVar3 = *(int *)(in_ECX + 0xb64);
  if (iVar3 == 0) {
    *(undefined4 *)(in_ECX + 0xb64) = 4;
    *(undefined4 *)(in_ECX + 0x410) = 0;
    *(undefined4 *)(in_ECX + 0xbc0) = 0;
    *(undefined4 *)(in_ECX + 0xbc4) = 0;
    uVar5 = FUN_0040a5d0("WalkVert",1);
    if ((char)uVar5 == '\0') {
      ExceptionList = local_1c;
      return uVar5;
    }
    if (*(int *)(in_ECX + 0x7c) == 0) {
      ExceptionList = local_1c;
      return 0;
    }
    FUN_00408e00();
    if (*(uint *)(in_ECX + 0x7c) == 0) {
      ExceptionList = local_1c;
      return 0;
    }
    *(undefined1 *)(in_ECX + 0x8c) = 0;
    ExceptionList = local_1c;
    return *(uint *)(in_ECX + 0x7c);
  }
  local_1ec = in_ECX;
  if (iVar3 == 4) {
    if ((99 < *(int *)(in_ECX + 0x410)) ||
       (iVar3 = *(int *)(in_ECX + 0x410) +
                ((int)*(float *)(in_ECX + 0x3a4) - (int)*(float *)(in_ECX + 0x3a0)),
       *(int *)(in_ECX + 0x410) = iVar3, puStack_20 = &stack0xfffffffc, 99 < iVar3)) {
      if (*(int *)(in_ECX + 0xf1c) == -1) {
        puStack_20 = &stack0xfffffffc;
        iVar3 = FUN_006be840(local_24);
        fVar10 = *(float *)(iVar3 + 0x33c) - *(float *)(in_ECX + 0x33c);
        fVar9 = *(float *)(iVar3 + 0x340) - *(float *)(in_ECX + 0x340);
        if ((fVar9 * fVar9 + fVar10 * fVar10 < 40000.0) &&
           (uVar5 = FUN_006eef60(), uVar5 % 0x78 == 0)) goto LAB_0055afb1;
      }
      else {
        puStack_20 = &stack0xfffffffc;
        cVar1 = FUN_006cae60(0,7);
        if ((cVar1 != '\0') || (cVar1 = FUN_006d8260(9), cVar1 != '\0')) {
LAB_0055afb1:
          FUN_006d6ba0(0xa7,0x3f800000,5,0,0x3f800000);
          *(undefined4 *)(in_ECX + 0xb64) = 8;
          *(undefined4 *)(in_ECX + 0x410) = 0;
          if (ABS(*(float *)(in_ECX + 0x360)) <= ABS(*(float *)(in_ECX + 0x364))) {
            FUN_0040a380("AttackVert",0);
          }
          else {
            FUN_0040a380("AttackHori",0);
            *(bool *)(in_ECX + 0x148) =
                 *(float *)(in_ECX + 0x360) <= 0.0 && *(float *)(in_ECX + 0x360) != 0.0;
          }
          goto LAB_0055b14f;
        }
      }
    }
    local_54 = 0xf;
    local_58 = 8;
    iStack_68._0_1_ = 'W';
    iStack_68._1_1_ = 'a';
    iStack_68._2_1_ = 'l';
    iStack_68._3_1_ = 'k';
    builtin_strncpy(acStack_64,"Vert",4);
    uStack_60 = uStack_60 & 0xffffff00;
    local_28 = 0xf;
    local_2c = 8;
    uStack_3c._0_1_ = 'W';
    uStack_3c._1_1_ = 'a';
    uStack_3c._2_1_ = 'l';
    uStack_3c._3_1_ = 'k';
    builtin_strncpy(acStack_38,"Hori",4);
    uStack_34 = uStack_34 & 0xffffff00;
    local_14._0_1_ = 1;
    local_14._1_3_ = 0;
    FUN_006c1330(&uStack_3c,&iStack_68,0x3dcccccd);
    local_14 = (uint)local_14._1_3_ << 8;
    if (0xf < local_28) {
      uVar4 = local_28 + 1;
      uVar5 = uStack_3c;
      if (0xfff < uVar4) {
        uVar5 = *(uint *)(uStack_3c - 4);
        uVar4 = local_28 + 0x24;
        if (0x1f < (uStack_3c - uVar5) - 4) goto LAB_0055af53;
      }
      FUN_00aef15c(uVar5,uVar4);
    }
    local_14 = -1;
    local_2c = 0;
    local_28 = 0xf;
    uStack_3c = uStack_3c & 0xffffff00;
    if (0xf < local_54) {
      uVar5 = local_54 + 1;
      iVar3 = iStack_68;
      if (0xfff < uVar5) {
        iVar3 = *(int *)(iStack_68 + -4);
        uVar5 = local_54 + 0x24;
        if (0x1f < (iStack_68 - iVar3) - 4U) {
LAB_0055af53:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar3,uVar5);
    }
    *(undefined4 *)(in_ECX + 0xc34) = 0x3e99999a;
    if (((*(uint *)(in_ECX + 0x168) & 0x1000800) == 0) || (*(int *)(in_ECX + 0xf1c) != -1)) {
      uVar6 = FUN_006bec40(&local_1e8,0);
      FUN_007e33c0(uVar6,0x3e99999a,900,1);
    }
    else {
      iVar3 = FUN_006be840();
      local_1e0 = *(float *)(iVar3 + 0x33c);
      local_1dc = *(float *)(iVar3 + 0x340);
      FUN_007e4940(&local_1e0,0);
      fVar10 = *(float *)(in_ECX + 0x36c) * 0.8;
      *(float *)(in_ECX + 0x36c) = fVar10;
      if (0 < *(int *)(in_ECX + 0xb50)) {
        *(float *)(in_ECX + 0x36c) = fVar10 * 0.8;
      }
    }
    uVar6 = FUN_006be840();
    cVar1 = FUN_006d7d60(uVar6);
    if (((cVar1 != '\0') && (*(char *)(in_ECX + 0xb40) != '\0')) &&
       (uVar5 = FUN_006eef60(), uVar5 % 3 == 0)) {
      FUN_006d6ba0(0x74,0x3f800000,0x3c,0,0x3f800000);
    }
    goto LAB_0055b14f;
  }
  puStack_20 = &stack0xfffffffc;
  if (iVar3 != 8) goto LAB_0055b14f;
  puStack_20 = &stack0xfffffffc;
  if (*(int *)(in_ECX + 0x7c) == 0) {
LAB_0055add8:
    *(undefined4 *)(in_ECX + 0xb64) = 4;
    *(undefined4 *)(in_ECX + 0x410) = 0;
  }
  else {
    puStack_20 = &stack0xfffffffc;
    cVar1 = FUN_0040add0("Shoot");
    if (cVar1 != '\0') {
      FUN_00704360(in_ECX + 0x33c,0x42f00000,in_ECX,1,0);
      *(undefined4 *)(in_ECX + 0xbc0) = 0xc;
    }
    if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) goto LAB_0055add8;
  }
  *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.4;
LAB_0055b14f:
  FUN_006d8e40(1);
  if (*(int *)(in_ECX + 0xbc4) < 1) {
    uVar5 = *(uint *)(in_ECX + 8);
    if (uVar5 != *(uint *)(in_ECX + 0xc)) {
      local_1d4 = (float *)(*(float *)(*(int *)(in_ECX + 0xc) + -0x14) - *(float *)(in_ECX + 0x340))
      ;
      local_1d8 = *(float *)(*(int *)(in_ECX + 0xc) + -0x18) - *(float *)(in_ECX + 0x33c);
      fVar10 = (float)local_1d4 * (float)local_1d4 + local_1d8 * local_1d8;
      if (0.01 <= fVar10) {
        FUN_00435a50();
        if (0.0 < fVar10) {
          local_1d4 = (float *)((1.0 / fVar10) * (float)local_1d4);
          local_1d8 = local_1d8 * (1.0 / fVar10);
        }
      }
      else {
        pfVar2 = (float *)FUN_0067f070(&local_1e8);
        local_1d4 = (float *)pfVar2[1];
        local_1d8 = *pfVar2;
      }
      iVar3 = FUN_006eef60();
      fVar10 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10 *
               80.0 + 40.0;
      local_1e0 = local_1d8 * fVar10 + *(float *)(in_ECX + 0x33c);
      local_1dc = (float)local_1d4 * fVar10 + *(float *)(in_ECX + 0x340);
      FUN_0043ef30();
      iVar3 = FUN_006b9bb0();
      if (iVar3 == 0x1b) {
        local_94 = 4;
      }
      else if (iVar3 == 0x1c) {
        local_94 = 3;
      }
      local_114 = 0x3f19999a;
      FUN_006ccdd0(1,&local_1e0,0x3f800000,local_128);
      uVar4 = FUN_006eef60();
      uVar5 = uVar4 / 0x14;
      *(uint *)(in_ECX + 0xbc4) = uVar4 % 0x14 + 0x14;
    }
  }
  else {
    uVar5 = *(int *)(in_ECX + 0xbc4) - 1;
    *(uint *)(in_ECX + 0xbc4) = uVar5;
  }
  if (0 < *(int *)(in_ECX + 0xbc0)) {
    local_1d4 = (float *)0xb9;
    FUN_00956780();
    FUN_0092dc30(local_1d4,0x3f800000,2,0,0x3f800000,0);
    FUN_0043ef30();
    iVar3 = FUN_006b9bb0();
    if (iVar3 == 0x1b) {
      local_13c = 4;
    }
    else if (iVar3 == 0x1c) {
      local_13c = 3;
    }
    local_1bc = 0x3f19999a;
    uVar5 = FUN_006ccdd0(1,&DAT_00c7b640,0x40400000,local_1d0);
    *(int *)(in_ECX + 0xbc0) = *(int *)(in_ECX + 0xbc0) + -1;
  }
  if (*(char *)(in_ECX + 0x173) != '\0') {
    uVar6 = FUN_006eef60();
    local_1d4 = (float *)(in_ECX + 0x33c);
    piVar7 = (int *)FUN_00428b20(1000,0x84,local_1d4,&DAT_00c7b640,0,0,uVar6);
    iVar3 = FUN_006b9bb0();
    if (iVar3 == 0x1c) {
      local_5c = 0;
      local_6c = 0;
      iStack_68 = 0;
      acStack_64[0] = '\0';
      acStack_64[1] = '\0';
      acStack_64[2] = '\0';
      acStack_64[3] = '\0';
      uStack_60 = 0;
      local_58 = 0;
      local_54 = 0;
      local_7c = 0x3f000000;
      uStack_78 = 0x3ecccccd;
      uStack_74 = 0x3e4ccccd;
      uStack_70 = 0x3f800000;
      (**(code **)(*piVar7 + 0x3c))(&local_7c,0xffffffff,0xff,0,1);
    }
    (**(code **)(*piVar7 + 0xc))();
    uVar5 = *(uint *)(in_ECX + 0x16c) & 0x200000;
    if ((*(uint *)(in_ECX + 0x168) & 0x1000000) == 0 && uVar5 == 0) {
      iVar3 = 4;
      do {
        iVar8 = FUN_006eef60();
        fVar9 = (-45.0 - (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                         2.3283064e-10 * 90.0) * 0.017453292;
        local_1d8 = fVar9;
        FUN_0041d540();
        fVar10 = local_1d8;
        local_1dc = fVar9;
        FUN_0041d520();
        local_1e8 = local_1dc * 7.0;
        local_30 = 0;
        local_2c = 0;
        local_28 = 0;
        local_1e4 = fVar10 * 7.0;
        local_1f4 = local_1dc * 40.0 + *local_1d4;
        local_1f0 = fVar10 * 40.0 + local_1d4[1];
        local_50 = 0x3f800000;
        uStack_4c = 0x3f800000;
        uStack_48 = 0x3f800000;
        uStack_44 = 0x3f800000;
        local_40 = 0;
        uStack_3c = 0;
        acStack_38[0] = '\0';
        acStack_38[1] = '\0';
        acStack_38[2] = '\0';
        acStack_38[3] = '\0';
        uStack_34 = 0;
        uVar6 = FUN_006eef60();
        piVar7 = (int *)FUN_00428b20(1000,2,&local_1f4,&local_1e8,0,2,uVar6);
        (**(code **)(*piVar7 + 0x3c))(&local_50,0xffffffff,0xff,0,1);
        piVar7[0x37] = 0;
        piVar7[0x38] = -0x3e200000;
        piVar7[0xd6] = 0x41200000;
        iVar8 = FUN_006eef60();
        piVar7[0xd5] = 500;
        piVar7[0x3b] = (int)((float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                             2.3283064e-10 * 360.0);
        iVar8 = FUN_006b9bb0();
        if (iVar8 == 0x1c) {
          puVar11 = &DAT_00c33d08;
        }
        else {
          puVar11 = &DAT_00c33cdc;
        }
        (**(code **)(*piVar7 + 0x3c))(puVar11,0xffffffff,0xff,0,1);
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      piVar7 = (int *)FUN_0060af00(0xf,0);
      piVar7[0xcf] = (int)*local_1d4;
      piVar7[0xd0] = (int)local_1d4[1];
      if (*(char *)(local_1ec + 0xc63) == '\0') {
        iVar3 = -1;
      }
      else {
        iVar3 = *(int *)(local_1ec + 0xc64);
      }
      piVar7[0x114] = iVar3;
      uVar5 = *(uint *)(local_1ec + 0x16c);
      piVar7[0x5a] = piVar7[0x5a] | *(uint *)(local_1ec + 0x168) & 0x20000100;
      piVar7[0x5b] = piVar7[0x5b] | uVar5 & 0x400000;
      piVar7[0x11e] = *(int *)(local_1ec + 0xc38);
      uVar5 = (**(code **)(*piVar7 + 0xc))();
    }
  }
  ExceptionList = local_1c;
  return uVar5;
}

