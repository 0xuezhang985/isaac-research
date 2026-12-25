/* Static decompiler output; not original source. Address 0x0050af90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void ** FUN_0050af90(void)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  uint uVar4;
  void **ppvVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  float *pfVar8;
  int iVar9;
  undefined4 uVar10;
  int *piVar11;
  int in_ECX;
  char *pcVar12;
  uint uVar13;
  bool bVar14;
  float fVar15;
  undefined4 local_164 [8];
  undefined4 local_144;
  undefined4 uStack_140;
  undefined4 local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  undefined1 local_128 [4];
  float local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  uint local_d0;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_94;
  uint local_68;
  char local_64 [12];
  undefined4 local_58;
  uint local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  int iStack_3c;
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
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af4205;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  if (*(int *)(in_ECX + 0xb64) == 0) {
    ExceptionList = &local_1c;
    *(undefined4 *)(in_ECX + 0xb64) = 4;
    if (*(int *)(in_ECX + 0x28) == 0xee) {
      local_144 = 0xbe48c8ca;
      uStack_140 = 0x3f028283;
      local_13c = 0x3e48c8ca;
      if ((undefined4 *)(in_ECX + 0x1e4) != local_164) {
        *(undefined4 *)(in_ECX + 500) = 0;
        *(undefined4 *)(in_ECX + 0x1f8) = 0;
        *(undefined4 *)(in_ECX + 0x1fc) = 0;
        *(undefined4 *)(in_ECX + 0x200) = 0;
        *(undefined8 *)(in_ECX + 0x204) = 0x3f028283be48c8ca;
        *(undefined4 *)(in_ECX + 0x1e4) = 0x3f000000;
        *(undefined4 *)(in_ECX + 0x1e8) = 0x3f000000;
        *(undefined4 *)(in_ECX + 0x1ec) = 0x3f000000;
        *(undefined4 *)(in_ECX + 0x1f0) = 0x3f800000;
        *(undefined4 *)(in_ECX + 0x20c) = 0x3e48c8ca;
      }
    }
    puStack_20 = &stack0xfffffffc;
    uVar4 = FUN_006eef60(local_24);
    *(uint *)(in_ECX + 0xba0) = uVar4 % 0x14 + 0x14;
    if (((*(int *)(in_ECX + 0x2c) != 0) || (*(int *)(in_ECX + 0x28) != 0xb)) &&
       (*(int *)(in_ECX + 0x28) != 0xee)) {
      ExceptionList = local_1c;
      return (void **)(uVar4 / 0x14);
    }
    ppvVar5 = (void **)FUN_0040a940("Blood",0);
    ExceptionList = local_1c;
    return ppvVar5;
  }
  if ((*(char *)(in_ECX + 0x173) != '\0') && (*(int *)(in_ECX + 0x28) == 0xd2)) {
    if (*(float *)(in_ECX + 0x380) <= -25.0) {
      return &local_1c;
    }
    ExceptionList = &local_1c;
    puStack_20 = &stack0xfffffffc;
    ppvVar5 = (void **)FUN_006eef60(local_24);
    if (((uint)ppvVar5 & 1) != 0) {
      ExceptionList = local_1c;
      return ppvVar5;
    }
    FUN_006c0f30(0xd3,0,0,0xffffffff);
    *(undefined1 *)(in_ECX + 0x173) = 0;
    *(void ***)(in_ECX + 0x380) = *(void ***)(in_ECX + 900);
    ExceptionList = local_1c;
    return *(void ***)(in_ECX + 900);
  }
  ExceptionList = &local_1c;
  if (((*(int *)(in_ECX + 0x28) == 0xee) && (0.0 < *(float *)(in_ECX + 0x14))) &&
     (puVar6 = *(undefined4 **)(in_ECX + 8), puVar6 != *(undefined4 **)(in_ECX + 0xc))) {
    do {
      local_12c = (float)puVar6[3];
      if ((((((puVar6[2] & 4) != 0) && (((uint)puVar6[0xc] >> 1 & 1) == 0)) && (puVar6[4] != 1)) &&
          ((puVar6[6] != 1 && (puVar6[6] != 3)))) && ((puVar6[2] & 0x1000) == 0)) {
        *puVar6 = 0;
      }
      puVar6 = puVar6 + 0xe;
    } while (puVar6 != *(undefined4 **)(in_ECX + 0xc));
  }
  local_28 = 0xf;
  local_2c = 8;
  iStack_3c._0_1_ = 'W';
  iStack_3c._1_1_ = 'a';
  iStack_3c._2_1_ = 'l';
  iStack_3c._3_1_ = 'k';
  builtin_strncpy(acStack_38,"Vert",4);
  uStack_34 = uStack_34 & 0xffffff00;
  local_54 = 0xf;
  local_58 = 8;
  local_68._0_1_ = 'W';
  local_68._1_1_ = 'a';
  local_68._2_1_ = 'l';
  local_68._3_1_ = 'k';
  builtin_strncpy(local_64,"Hori",5);
  local_14._0_1_ = 1;
  local_14._1_3_ = 0;
  FUN_006c1330(&local_68,&iStack_3c,0x3dcccccd);
  local_14 = (uint)local_14._1_3_ << 8;
  if (0xf < local_54) {
    uVar13 = local_54 + 1;
    uVar4 = local_68;
    if (0xfff < uVar13) {
      uVar4 = *(uint *)(local_68 - 4);
      uVar13 = local_54 + 0x24;
      if (0x1f < (local_68 - uVar4) - 4) goto LAB_0050b233;
    }
    FUN_00aef15c(uVar4,uVar13);
  }
  local_14 = -1;
  local_58 = 0;
  local_54 = 0xf;
  local_68 = local_68 & 0xffffff00;
  if (0xf < local_28) {
    uVar4 = local_28 + 1;
    iVar9 = iStack_3c;
    if (0xfff < uVar4) {
      iVar9 = *(int *)(iStack_3c + -4);
      uVar4 = local_28 + 0x24;
      if (0x1f < (iStack_3c - iVar9) - 4U) {
LAB_0050b233:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar9,uVar4);
  }
  iVar9 = *(int *)(in_ECX + 0x28);
  if (((*(int *)(in_ECX + 0x2c) != 0) || (iVar9 != 0xb)) && (iVar9 != 0xee)) {
    if (iVar9 == 0xd2) {
      if (((*(int *)(in_ECX + 0xba0) < 1) && ((*(uint *)(in_ECX + 0x168) & 0x1000a00) == 0)) &&
         ((*(int *)(in_ECX + 0xf1c) == -1 ||
          ((cVar3 = FUN_006cae60(0,7), cVar3 != '\0' || (cVar3 = FUN_006d8260(9), cVar3 != '\0')))))
         ) {
        fVar15 = *(float *)(in_ECX + 0x360) * *(float *)(in_ECX + 0x360) +
                 *(float *)(in_ECX + 0x364) * *(float *)(in_ECX + 0x364);
        FUN_00435a50();
        if (0.0 < fVar15) {
          if (*(int *)(in_ECX + 0xf1c) == -1) {
            uVar4 = FUN_006eef60();
            uVar4 = uVar4 % 0x1e;
          }
          else {
            uVar4 = 0;
          }
          *(uint *)(in_ECX + 0xba0) = uVar4 + 0x1e;
          FUN_0043ef30();
          local_124 = local_124 - 15.0;
          local_120 = 0x40a00000;
          local_c8 = 0;
          local_c4 = 0x40a00000;
          uVar4 = FUN_006eef60();
          FUN_006ccdd0(uVar4 % 3 + 3,&DAT_00c7b640,0x41200000,local_128);
          FUN_006d6ba0(0xb2,0x3f800000,2,0,0x3f800000);
        }
      }
      else {
        *(int *)(in_ECX + 0xba0) =
             *(int *)(in_ECX + 0xba0) +
             ((int)*(float *)(in_ECX + 0x3a0) - (int)*(float *)(in_ECX + 0x3a4));
      }
    }
    else if (iVar9 == 0x118) {
      pbVar2 = *(byte **)(in_ECX + 0x9c);
      if (pbVar2 != (byte *)0x0) {
        pbVar7 = pbVar2;
        if (0xf < *(uint *)(pbVar2 + 0x14)) {
          pbVar7 = *(byte **)pbVar2;
        }
        pcVar12 = "Spiders";
        do {
          bVar1 = *pbVar7;
          bVar14 = bVar1 < (byte)*pcVar12;
          if (bVar1 != *pcVar12) {
LAB_0050b6f0:
            uVar4 = -(uint)bVar14 | 1;
            goto LAB_0050b6f5;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar7[1];
          bVar14 = bVar1 < (byte)pcVar12[1];
          if (bVar1 != pcVar12[1]) goto LAB_0050b6f0;
          pbVar7 = pbVar7 + 2;
          pcVar12 = pcVar12 + 2;
        } while (bVar1 != 0);
        uVar4 = 0;
LAB_0050b6f5:
        if ((uVar4 == 0) && ((pbVar2[0x34] == 0 || (*(char *)(in_ECX + 0xac) != '\0'))))
        goto LAB_0050b72c;
      }
      cVar3 = FUN_0040aaf0("Spiders",1);
      if (cVar3 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0xac) = 1;
      }
    }
    goto LAB_0050b72c;
  }
  pbVar2 = *(byte **)(in_ECX + 0x9c);
  if (pbVar2 == (byte *)0x0) {
LAB_0050b2be:
    cVar3 = FUN_0040aaf0("Blood",1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0xac) = 1;
    }
  }
  else {
    pbVar7 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar7 = *(byte **)pbVar2;
    }
    pcVar12 = "Blood";
    do {
      bVar1 = *pbVar7;
      bVar14 = bVar1 < (byte)*pcVar12;
      if (bVar1 != *pcVar12) {
LAB_0050b2a0:
        uVar4 = -(uint)bVar14 | 1;
        goto LAB_0050b2a5;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar7[1];
      bVar14 = bVar1 < (byte)pcVar12[1];
      if (bVar1 != pcVar12[1]) goto LAB_0050b2a0;
      pbVar7 = pbVar7 + 2;
      pcVar12 = pcVar12 + 2;
    } while (bVar1 != 0);
    uVar4 = 0;
LAB_0050b2a5:
    if ((uVar4 != 0) || ((pbVar2[0x34] != 0 && (*(char *)(in_ECX + 0xac) == '\0'))))
    goto LAB_0050b2be;
  }
  if ((*(int *)(in_ECX + 0xba0) < 1) && ((*(uint *)(in_ECX + 0x168) & 0x1000a00) == 0)) {
    if ((*(int *)(in_ECX + 0xf1c) == -1) || (cVar3 = FUN_006cae60(0,7), cVar3 != '\0')) {
      local_134 = DAT_00c7b640;
      local_12c = DAT_00c7b644;
      if (*(int *)(in_ECX + 0xf1c) == -1) {
        fVar15 = *(float *)(in_ECX + 0x360) * *(float *)(in_ECX + 0x360) +
                 *(float *)(in_ECX + 0x364) * *(float *)(in_ECX + 0x364);
        FUN_00435a50();
        if (0.0 < fVar15) {
          local_134 = *(float *)(in_ECX + 0x360) / fVar15;
          local_12c = *(float *)(in_ECX + 0x364) / fVar15;
        }
      }
      else {
        pfVar8 = (float *)FUN_006d85a0(&local_130);
        local_134 = *pfVar8;
        local_12c = pfVar8[1];
      }
      if ((local_134 != DAT_00c7b640) || (local_12c != DAT_00c7b644)) {
        if (*(int *)(in_ECX + 0x28) == 0xb) {
          if (*(int *)(in_ECX + 0xf1c) == -1) {
            uVar4 = FUN_006eef60();
            uVar4 = uVar4 % 0x14;
          }
          else {
            uVar4 = 0;
          }
          *(uint *)(in_ECX + 0xba0) = uVar4 + 0x28;
        }
        FUN_0043ef30();
        local_11c = 0x3e99999a;
        local_120 = 0xc0a00000;
        if (*(int *)(in_ECX + 0x28) == 0xee) {
          if (*(int *)(in_ECX + 0xf1c) == -1) {
            uVar4 = FUN_006eef60();
            uVar4 = uVar4 % 0x1e;
          }
          else {
            uVar4 = 0;
          }
          local_d0 = local_d0 | 2;
          *(uint *)(in_ECX + 0xba0) = uVar4 + 0x3c;
          local_ec = 0x3ecccccd;
          uStack_e8 = 0x40000000;
          uStack_e4 = 0x3f000000;
          uStack_e0 = 0x3f800000;
        }
        iVar9 = FUN_006b9bb0();
        if ((iVar9 == 6) || (iVar9 == 0x1b)) {
          local_94 = 4;
        }
        else if (iVar9 == 0x1c) {
          local_94 = 3;
        }
        local_138 = local_134 * 5.0;
        local_134 = local_12c * 5.0;
        FUN_006cb2e0(in_ECX + 0x33c,&local_138,0,local_128);
        FUN_006d6ba0(0xb2,0x3f800000,2,0,0x3f800000);
      }
    }
  }
  else {
    *(int *)(in_ECX + 0xba0) =
         ((int)*(float *)(in_ECX + 0x3a0) - (int)*(float *)(in_ECX + 0x3a4)) +
         *(int *)(in_ECX + 0xba0);
  }
LAB_0050b72c:
  *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.75;
  if (((*(uint *)(in_ECX + 0x168) & 0x1000800) == 0) || (*(int *)(in_ECX + 0xf1c) != -1)) {
    FUN_007e6300(0);
  }
  else {
    iVar9 = FUN_006be840();
    local_130 = *(float *)(iVar9 + 0x33c);
    local_12c = *(float *)(iVar9 + 0x340);
    FUN_007e4940(&local_130,0);
    if (0 < *(int *)(in_ECX + 0xb50)) {
      *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.8;
    }
  }
  iVar9 = FUN_006ac760();
  if (iVar9 != 0) {
    iVar9 = *(int *)(in_ECX + 0x28);
    if (iVar9 == 0xd3) {
      if ((*(uint *)(in_ECX + 0x168) & 0x1000000) == 0) {
        uVar10 = FUN_006eef60();
        piVar11 = (int *)FUN_00428b20(1000,0x16,in_ECX + 0x33c,&DAT_00c7b640,in_ECX,0,uVar10);
        iVar9 = FUN_006eef60();
        fVar15 = (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) * 2.3283064e-10
                 * 0.3 + 0.2;
        piVar11[0x39] = (int)fVar15;
        piVar11[0x3a] = (int)fVar15;
        (**(code **)(*piVar11 + 0xc))();
      }
    }
    else {
      if (iVar9 == 0xd2) {
        iVar9 = FUN_006eef60();
        FUN_006b64d0((float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) *
                     2.3283064e-10 * 0.4 + 0.4);
        iVar9 = *(int *)(in_ECX + 0x28);
      }
      if (iVar9 == 0xee) {
        iVar9 = FUN_006eef60();
        piVar11 = (int *)FUN_006b64d0((float)((double)iVar9 +
                                             (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) *
                                      2.3283064e-10 * 0.3 + 0.2);
        local_30 = 0;
        local_2c = 0x3f000000;
        local_40 = 0;
        iStack_3c = 0;
        acStack_38[0] = '\0';
        acStack_38[1] = '\0';
        acStack_38[2] = '\0';
        acStack_38[3] = '\0';
        uStack_34 = 0;
        local_50 = 0;
        uStack_4c = 0x3f800000;
        uStack_48 = 0;
        uStack_44 = 0x3f800000;
        local_28 = 0;
        (**(code **)(*piVar11 + 0x3c))(&local_50,0xffffffff,0xff,0,1);
      }
      else {
        iVar9 = FUN_006eef60();
        FUN_006b64d0((float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) *
                     2.3283064e-10 * 0.3 + 0.2);
      }
    }
  }
  ppvVar5 = *(void ***)(in_ECX + 0x28);
  if (ppvVar5 == (void **)0x118) {
    if (0 < *(int *)(in_ECX + 0xba0)) {
      *(int *)(in_ECX + 0xba0) =
           ((int)*(float *)(in_ECX + 0x3a0) - (int)*(float *)(in_ECX + 0x3a4)) +
           *(int *)(in_ECX + 0xba0);
      ExceptionList = local_1c;
      return (void **)(int)*(float *)(in_ECX + 0x3a4);
    }
    iVar9 = FUN_006d6c20();
    if ((iVar9 < 5) &&
       ((*(int *)(in_ECX + 0xf1c) == -1 || (cVar3 = FUN_006cae60(0,7), cVar3 != '\0')))) {
      local_130 = DAT_00c7b640;
      local_12c = DAT_00c7b644;
      if ((*(int *)(in_ECX + 0xf1c) != -1) &&
         ((FUN_006d85a0(&local_138), local_138 != DAT_00c7b640 || (local_134 != DAT_00c7b644)))) {
        local_130 = local_138 * 80.0 + *(float *)(in_ECX + 0x33c);
        local_12c = local_134 * 80.0 + *(float *)(in_ECX + 0x340);
      }
      FUN_006c2750(in_ECX + 0x33c);
      FUN_006d6ba0(0xb5,0x3f000000,2,0,0x3f800000);
      uVar10 = FUN_00407170();
      local_130 = 0.0;
      local_12c = -10.0;
      iVar9 = FUN_006d7cf0(&local_130,uVar10,&DAT_00c7b640);
      *(undefined4 *)(iVar9 + 0x358) = 0x3f800000;
      FUN_004564b0(in_ECX);
      if (*(int *)(in_ECX + 0xf1c) == -1) {
        uVar4 = FUN_006eef60();
        iVar9 = ((uVar4 & 1) + 1) * 0x5a;
      }
      else {
        iVar9 = 0x5a;
      }
      *(int *)(in_ECX + 0xba0) = iVar9;
    }
    ppvVar5 = *(void ***)(in_ECX + 0x28);
  }
  if ((ppvVar5 == (void **)0xd2) || (ppvVar5 == (void **)0xd3)) {
    iVar9 = FUN_006ac760();
    ppvVar5 = (void **)0x0;
    if ((iVar9 != 0) && (ppvVar5 = (void **)FUN_006eef60(), ((uint)ppvVar5 & 1) == 0)) {
      ppvVar5 = (void **)FUN_006d6ba0(3,0x3f333333,2,0,0x3f800000);
    }
  }
  ExceptionList = local_1c;
  return ppvVar5;
}

