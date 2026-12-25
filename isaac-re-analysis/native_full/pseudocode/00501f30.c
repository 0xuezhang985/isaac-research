/* Static decompiler output; not original source. Address 0x00501f30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_00501f30(void)

{
  double dVar1;
  undefined1 *puVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  int in_ECX;
  float fVar11;
  undefined4 uVar12;
  undefined4 local_1cc;
  undefined4 local_1c8;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  undefined1 *local_1ac;
  uint local_54;
  char local_50 [12];
  undefined4 local_44;
  uint local_40;
  uint local_3c;
  char local_38 [12];
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = -1;
  puStack_18 = &LAB_00af40f5;
  local_1c = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  uVar6 = *(uint *)(in_ECX + 0xb64);
  local_1ac = (undefined1 *)0x3f800000;
  uVar5 = uVar6;
  local_24 = uVar4;
  puVar2 = &stack0xfffffffc;
  if (0x10 < uVar6) goto switchD_00501f99_caseD_1;
  uVar5 = (uint)(&switchD_00501f99::switchdataD_00502960)[uVar6];
  puVar2 = &stack0xfffffffc;
  switch(uVar6) {
  case 0:
    puStack_20 = &stack0xfffffffc;
    FUN_0040a940("HeadAppear",0);
    cVar3 = FUN_0040a5d0("WalkVert",1);
    if (((cVar3 != '\0') && (*(int *)(in_ECX + 0x7c) != 0)) &&
       (FUN_00408e00(), *(int *)(in_ECX + 0x7c) != 0)) {
      *(undefined1 *)(in_ECX + 0x8c) = 0;
    }
    *(undefined4 *)(in_ECX + 0xb64) = 3;
    *(undefined4 *)(in_ECX + 0x410) = 0;
    iVar8 = FUN_006eef60();
    uVar5 = -(iVar8 >> 0x1f);
    *(float *)(in_ECX + 0xbb0) =
         (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 2.3283064e-10 * 4.0 +
         6.0;
    puVar2 = puStack_20;
    break;
  case 3:
    uVar12 = 0;
    puStack_20 = &stack0xfffffffc;
    uVar9 = FUN_006bec40(&local_1b8,0);
    FUN_007e4940(uVar9,uVar12);
    if ((0 < *(int *)(in_ECX + 0xb50)) &&
       (10 < *(int *)(DAT_00c71678 + 0x264f8) - *(int *)(in_ECX + 0x328))) {
      uVar6 = FUN_006eef60();
      FUN_006d6ba0(0x8f,0x3f800000,uVar6 % 100 + 0x2d,0,0x3f800000);
    }
    local_40 = 0xf;
    local_44 = 8;
    local_54._0_1_ = 'W';
    local_54._1_1_ = 'a';
    local_54._2_1_ = 'l';
    local_54._3_1_ = 'k';
    builtin_strncpy(local_50,"Vert",5);
    local_28 = 0xf;
    local_2c = 8;
    local_3c._0_1_ = 'W';
    local_3c._1_1_ = 'a';
    local_3c._2_1_ = 'l';
    local_3c._3_1_ = 'k';
    builtin_strncpy(local_38,"Hori",5);
    local_14._0_1_ = 1;
    local_14._1_3_ = 0;
    FUN_006c1330(&local_3c,&local_54,0x3dcccccd);
    local_14 = (uint)local_14._1_3_ << 8;
    if (0xf < local_28) {
      uVar5 = local_28 + 1;
      uVar6 = local_3c;
      if (0xfff < uVar5) {
        uVar6 = *(uint *)(local_3c - 4);
        uVar5 = local_28 + 0x24;
        if (0x1f < (local_3c - uVar6) - 4) goto LAB_00502184;
      }
      FUN_00aef15c(uVar6,uVar5);
    }
    local_14 = -1;
    local_2c = 0;
    local_28 = 0xf;
    local_3c = local_3c & 0xffffff00;
    if (0xf < local_40) {
      uVar5 = local_40 + 1;
      uVar6 = local_54;
      if (0xfff < uVar5) {
        uVar6 = *(uint *)(local_54 - 4);
        uVar5 = local_40 + 0x24;
        if (0x1f < (local_54 - uVar6) - 4) {
LAB_00502184:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(uVar6,uVar5);
    }
    if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
      cVar3 = FUN_0040aaf0("HeadWalkVert",1);
      if ((cVar3 != '\0') && (*(int *)(in_ECX + 0x9c) != 0)) {
        FUN_00408e00();
      }
    }
    else {
      pcVar7 = "HeadWalkHori";
      if (ABS(*(float *)(in_ECX + 0x360)) <= ABS(*(float *)(in_ECX + 0x364))) {
        pcVar7 = "HeadWalkVert";
      }
      FUN_0040a940(pcVar7,0);
    }
    uVar5 = *(int *)(DAT_00c71678 + 0x264f8) - *(int *)(in_ECX + 0x328);
    if (((0x1e < (int)uVar5) && (0 < *(int *)(in_ECX + 0xb50))) &&
       (*(float *)(in_ECX + 0xbb0) <= 0.0)) {
      uVar6 = FUN_006eef60();
      uVar5 = uVar6 / 0x14;
      if (uVar6 % 0x14 == 0) {
        uVar5 = FUN_0040a940("HeadInflate",0);
        *(undefined4 *)(in_ECX + 0xb64) = 8;
      }
    }
    if (0.0 < *(float *)(in_ECX + 0xbb0)) {
      fVar11 = *(float *)(in_ECX + 0xbb0) - 0.033333335;
      *(float *)(in_ECX + 0xbb0) = fVar11;
      if (0.0 < *(float *)(in_ECX + 0x14)) {
        fVar11 = fVar11 - *(float *)(in_ECX + 0x14) / 3.5;
        if (fVar11 <= 0.0) {
          fVar11 = 0.0;
        }
        *(float *)(in_ECX + 0xbb0) = fVar11;
      }
    }
    *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.8;
    puVar2 = puStack_20;
    break;
  case 8:
    local_40 = 0xf;
    local_44 = 8;
    local_54._0_1_ = 'W';
    local_54._1_1_ = 'a';
    local_54._2_1_ = 'l';
    local_54._3_1_ = 'k';
    builtin_strncpy(local_50,"Vert",5);
    local_28 = 0xf;
    local_2c = 8;
    local_3c._0_1_ = 'W';
    local_3c._1_1_ = 'a';
    local_3c._2_1_ = 'l';
    local_3c._3_1_ = 'k';
    builtin_strncpy(local_38,"Hori",5);
    local_14._0_1_ = 3;
    local_14._1_3_ = 0;
    puStack_20 = &stack0xfffffffc;
    FUN_006c1330(&local_3c,&local_54,0x3dcccccd);
    local_14 = CONCAT31(local_14._1_3_,2);
    if (0xf < local_28) {
      uVar5 = local_28 + 1;
      uVar6 = local_3c;
      if (0xfff < uVar5) {
        uVar6 = *(uint *)(local_3c - 4);
        uVar5 = local_28 + 0x24;
        if (0x1f < (local_3c - uVar6) - 4) goto LAB_00502394;
      }
      FUN_00aef15c(uVar6,uVar5);
    }
    local_14 = -1;
    local_2c = 0;
    local_28 = 0xf;
    local_3c = local_3c & 0xffffff00;
    if (0xf < local_40) {
      uVar5 = local_40 + 1;
      uVar6 = local_54;
      if (0xfff < uVar5) {
        uVar6 = *(uint *)(local_54 - 4);
        uVar5 = local_40 + 0x24;
        if (0x1f < (local_54 - uVar6) - 4) {
LAB_00502394:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(uVar6,uVar5);
    }
    uVar5 = FUN_0040add0("Inflate");
    if ((char)uVar5 != '\0') {
      uVar5 = FUN_006d6ba0(0x1e4,0x3f800000,0x1e,0,0x3f800000);
      *(undefined4 *)(in_ECX + 0xb64) = 0x10;
      *(float *)(in_ECX + 0x370) = *(float *)(in_ECX + 0x370) * 1.5;
    }
    goto LAB_00502522;
  case 0x10:
    local_40 = 0xf;
    local_44 = 8;
    local_54._0_1_ = 'W';
    local_54._1_1_ = 'a';
    local_54._2_1_ = 'l';
    local_54._3_1_ = 'k';
    builtin_strncpy(local_50,"Vert",5);
    local_28 = 0xf;
    local_2c = 8;
    local_3c._0_1_ = 'W';
    local_3c._1_1_ = 'a';
    local_3c._2_1_ = 'l';
    local_3c._3_1_ = 'k';
    builtin_strncpy(local_38,"Hori",5);
    local_14._0_1_ = 5;
    local_14._1_3_ = 0;
    uVar5 = FUN_006c1330(&local_3c,&local_54,0x3dcccccd);
    local_14 = CONCAT31(local_14._1_3_,4);
    if (0xf < local_28) {
      uVar5 = local_28 + 1;
      uVar6 = local_3c;
      if (0xfff < uVar5) {
        uVar6 = *(uint *)(local_3c - 4);
        uVar5 = local_28 + 0x24;
        if (0x1f < (local_3c - uVar6) - 4) goto LAB_005024de;
      }
      uVar5 = FUN_00aef15c(uVar6,uVar5);
    }
    local_14 = -1;
    local_2c = 0;
    local_28 = 0xf;
    local_3c = local_3c & 0xffffff00;
    if (0xf < local_40) {
      uVar5 = local_40 + 1;
      uVar6 = local_54;
      if (0xfff < uVar5) {
        uVar6 = *(uint *)(local_54 - 4);
        uVar5 = local_40 + 0x24;
        if (0x1f < (local_54 - uVar6) - 4) {
LAB_005024de:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      uVar5 = FUN_00aef15c(uVar6,uVar5);
    }
    local_44 = 0;
    local_40 = 0xf;
    local_54 = local_54 & 0xffffff00;
    if (*(int *)(in_ECX + 0x410) != 0) {
      if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
        FUN_0040abf0("HeadWalkInflated",0);
      }
      else {
        FUN_0040a940("HeadWalkInflated",0);
      }
      if ((*(int *)(DAT_00c71678 + 0x264f8) - *(int *)(in_ECX + 0x328) & 1U) != 0) {
        local_1ac = &DAT_bf800000;
      }
      iVar8 = FUN_0040b220(1);
      *(undefined1 **)(iVar8 + 0x40) = local_1ac;
      FUN_006bec40(&local_1b8,0);
      uVar5 = FUN_007e33c0(&local_1b8,0x3f666666,900,1);
      puVar2 = puStack_20;
      break;
    }
    if ((*(int *)(in_ECX + 0x9c) == 0) || (*(char *)(in_ECX + 0xac) == '\0')) {
      *(undefined4 *)(in_ECX + 0x410) = 1;
    }
LAB_00502522:
    *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.6;
    puVar2 = puStack_20;
  }
switchD_00501f99_caseD_1:
  puStack_20 = puVar2;
  if (*(char *)(in_ECX + 0x173) != '\0') {
    if (*(int *)(in_ECX + 0xb64) == 0x10) {
      local_1ac = (undefined1 *)0x8d;
      FUN_00956780();
      FUN_0092dc30(local_1ac,0x3f800000,2,0,0x3fc00000,0);
      FUN_00703670(6);
      FUN_00704360((undefined4 *)(in_ECX + 0x33c),0x42f00000,in_ECX,0,0);
      iVar8 = FUN_0060af00(4,0);
      *(undefined4 *)(iVar8 + 0x33c) = *(undefined4 *)(in_ECX + 0x33c);
      *(undefined4 *)(iVar8 + 0x340) = *(undefined4 *)(in_ECX + 0x340);
      FUN_00703670(8);
      uVar9 = FUN_0043ef30();
      FUN_006ccdd0(0xc,&DAT_00c7b640,0,uVar9);
      local_1ac = (undefined1 *)0x16;
      do {
        iVar8 = FUN_006eef60();
        fVar11 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 2.3283064e-10
                 * 3.14;
        fVar11 = fVar11 + fVar11;
        local_1b0 = fVar11;
        FUN_0041d540();
        local_1bc = fVar11;
        FUN_0041d520();
        iVar8 = FUN_006eef60();
        local_1b8 = local_1bc * 5.0 + *(float *)(in_ECX + 0x33c);
        local_1c0 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                    2.3283064e-10;
        local_1c4 = local_1bc * 15.0 * local_1c0;
        local_1b4 = local_1b0 * 5.0 + *(float *)(in_ECX + 0x340);
        local_1c0 = local_1b0 * 15.0 * local_1c0;
        uVar9 = FUN_006eef60();
        piVar10 = (int *)FUN_00428b20(9,0,&local_1b8,&local_1c4,in_ECX,0,uVar9);
        iVar8 = FUN_006eef60();
        piVar10[0x105] = 0;
        piVar10[0x104] =
             (int)(-22.0 - (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                           2.3283064e-10 * 8.0);
        iVar8 = FUN_006eef60();
        piVar10[0x106] =
             (int)(-0.06 - (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                           2.3283064e-10 * 0.030000005);
        iVar8 = FUN_006eef60();
        dVar1 = (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)];
        piVar10[0x10b] = 0x3f666666;
        piVar10[0x10e] = 0;
        piVar10[0x10f] = 0x20;
        piVar10[0x108] = (int)((float)((double)iVar8 + dVar1) * 2.3283064e-10 * 1.1999999 + 0.6);
        FUN_006cb2a0(piVar10);
        uVar5 = (**(code **)(*piVar10 + 0xc))();
        local_1ac = (undefined1 *)((int)local_1ac + -1);
      } while (local_1ac != (undefined1 *)0x0);
    }
    else {
      uVar5 = *(uint *)(in_ECX + 0x168) & 0x1000000;
      if (uVar5 == 0) {
        uVar9 = FUN_0043ef30(uVar4);
        local_1cc = 0x41200000;
        local_1c8 = 0;
        uVar5 = FUN_006cb2e0(in_ECX + 0x33c,&local_1cc,7,uVar9);
      }
    }
  }
  ExceptionList = local_1c;
  return uVar5;
}

