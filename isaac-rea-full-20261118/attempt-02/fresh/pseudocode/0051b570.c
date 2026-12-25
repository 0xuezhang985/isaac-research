/* Static decompiler output; not original source. Address 0x0051b570 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 * FUN_0051b570(void)

{
  float fVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  undefined4 uVar8;
  int *piVar9;
  float *pfVar10;
  undefined4 *in_ECX;
  char *pcVar11;
  undefined4 extraout_ECX;
  uint uVar12;
  bool bVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined1 *puVar17;
  undefined4 uVar18;
  TypeDescriptor *pTVar19;
  TypeDescriptor *pTVar20;
  undefined4 uVar21;
  undefined1 local_194 [8];
  undefined4 local_18c [11];
  undefined4 local_160 [11];
  undefined1 local_134 [8];
  undefined4 *local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  char local_111;
  undefined4 local_58;
  int iStack_54;
  char acStack_50 [4];
  uint uStack_4c;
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
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af44c5;
  local_1c = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  if (in_ECX[0x2d9] == 0) {
    puVar6 = (undefined4 *)in_ECX[0xb];
    in_ECX[0x2d9] = 4;
    if (puVar6 == (undefined4 *)0x1) {
      if (in_ECX + 0x79 == local_160) {
        return local_160;
      }
      *(undefined8 *)(in_ECX + 0x81) = 0x3f00000000000000;
      in_ECX[0x79] = 0x3e4ccccd;
      in_ECX[0x7a] = 0x3f800000;
      in_ECX[0x7b] = 0x3e4ccccd;
      in_ECX[0x7c] = 0x3f800000;
      in_ECX[0x83] = 0;
      in_ECX[0x7d] = 0;
      in_ECX[0x7e] = 0;
      in_ECX[0x7f] = 0;
      in_ECX[0x80] = 0;
      return (undefined4 *)0x0;
    }
    if (puVar6 != (undefined4 *)0x2) {
      return puVar6;
    }
    if (in_ECX + 0x79 == local_18c) {
      return local_18c;
    }
    *(undefined8 *)(in_ECX + 0x81) = 0x3f8000003f800000;
    in_ECX[0x79] = 0;
    in_ECX[0x7a] = 0;
    in_ECX[0x7b] = 0;
    in_ECX[0x7c] = 0x3f800000;
    in_ECX[0x83] = 0x3f800000;
    in_ECX[0x7d] = 0;
    in_ECX[0x7e] = 0;
    in_ECX[0x7f] = 0;
    in_ECX[0x80] = 0;
    return (undefined4 *)0x3f800000;
  }
  ExceptionList = &local_1c;
  if ((0.0 < (float)in_ECX[5]) &&
     (puVar6 = (undefined4 *)in_ECX[2], puVar6 != (undefined4 *)in_ECX[3])) {
    do {
      local_11c = (float)puVar6[3];
      if (((puVar6[2] & 4) != 0) &&
         ((((((uint)puVar6[0xc] >> 1 & 1) == 0 && (puVar6[4] != 1)) && (puVar6[6] != 1)) &&
          ((puVar6[6] != 3 && ((puVar6[2] & 0x1000) == 0)))))) {
        *puVar6 = 0;
      }
      puVar6 = puVar6 + 0xe;
    } while (puVar6 != (undefined4 *)in_ECX[3]);
  }
  in_ECX[0xdb] = (float)in_ECX[0xdb] * 0.75;
  local_12c = in_ECX;
  local_24 = uVar4;
  iVar5 = FUN_006be840(uVar4);
  fVar14 = *(float *)(iVar5 + 0x340) - (float)in_ECX[0xd0];
  fVar15 = *(float *)(iVar5 + 0x33c) - (float)in_ECX[0xcf];
  fVar14 = fVar14 * fVar14 + fVar15 * fVar15;
  FUN_00435a50();
  local_124 = fVar14;
  if (in_ECX[0x2d9] == 4) {
    if (((in_ECX[0x5a] & 0x1000800) == 0) || (in_ECX[0x3c7] != -1)) {
      FUN_007e6300(0);
    }
    else {
      iVar5 = FUN_006be840(uVar4);
      local_120 = *(float *)(iVar5 + 0x33c);
      local_11c = *(float *)(iVar5 + 0x340);
      FUN_007e4940(&local_120,0);
      in_ECX[0xdb] = (float)in_ECX[0xdb] * 0.8;
    }
    local_40 = 0xf;
    local_44 = 8;
    iStack_54._0_1_ = 'W';
    iStack_54._1_1_ = 'a';
    iStack_54._2_1_ = 'l';
    iStack_54._3_1_ = 'k';
    builtin_strncpy(acStack_50,"Vert",4);
    uStack_4c = uStack_4c & 0xffffff00;
    local_28 = 0xf;
    local_2c = 8;
    local_3c._0_1_ = 'W';
    local_3c._1_1_ = 'a';
    local_3c._2_1_ = 'l';
    local_3c._3_1_ = 'k';
    builtin_strncpy(local_38,"Hori",5);
    local_14._0_1_ = 1;
    local_14._1_3_ = 0;
    FUN_006c1330(&local_3c,&iStack_54,0x3dcccccd);
    local_14 = (uint)local_14._1_3_ << 8;
    if (0xf < local_28) {
      uVar12 = local_28 + 1;
      uVar4 = local_3c;
      if (0xfff < uVar12) {
        uVar4 = *(uint *)(local_3c - 4);
        uVar12 = local_28 + 0x24;
        if (0x1f < (local_3c - uVar4) - 4) goto LAB_0051b8ad;
      }
      FUN_00aef15c(uVar4,uVar12);
    }
    local_14 = -1;
    local_2c = 0;
    local_28 = 0xf;
    local_3c = local_3c & 0xffffff00;
    if (0xf < local_40) {
      uVar4 = local_40 + 1;
      iVar5 = iStack_54;
      if (0xfff < uVar4) {
        iVar5 = *(int *)(iStack_54 + -4);
        uVar4 = local_40 + 0x24;
        if (0x1f < (iStack_54 - iVar5) - 4U) {
LAB_0051b8ad:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar5,uVar4);
    }
    if (in_ECX[0x3c7] == -1) {
      uVar4 = FUN_006eef60();
      puVar6 = (undefined4 *)(uVar4 / 0x32);
      uVar4 = (uint)(uVar4 % 0x32 == 0);
    }
    else {
      puVar6 = (undefined4 *)FUN_006cae60(0,7);
      uVar4 = (uint)puVar6 & 0xff;
    }
    if ((((uVar4 != 0) &&
         (puVar6 = (undefined4 *)(in_ECX[0x5a] & 0x1000a00), puVar6 == (undefined4 *)0x0)) &&
        ((in_ECX[0x3c7] != -1 ||
         ((local_124 < 230.0 || (puVar6 = (undefined4 *)FUN_006eef60(), ((uint)puVar6 & 3) == 0)))))
        ) && ((in_ECX[0xb] != 2 ||
              ((puVar6 = (undefined4 *)FUN_006d6c20(), (int)puVar6 < 8 &&
               (puVar6 = (undefined4 *)FUN_0067f010(), puVar6 == (undefined4 *)0x0)))))) {
      if (in_ECX[0x3c7] == -1) {
        in_ECX[0x3c8] = DAT_00c7b640;
        local_11c = DAT_00c7b644;
      }
      else {
        puVar6 = (undefined4 *)FUN_006d85a0(&local_120);
        in_ECX[0x3c8] = local_120;
      }
      in_ECX[0x3c9] = local_11c;
      in_ECX[0x2d9] = 8;
    }
    in_ECX[0x2e8] = 0;
    ExceptionList = local_1c;
    return puVar6;
  }
  if (in_ECX[0x3c7] == -1) {
    in_ECX[0x3c8] = DAT_00c7b640;
    fVar14 = DAT_00c7b644;
LAB_0051ba2e:
    in_ECX[0x3c9] = fVar14;
  }
  else {
    FUN_006d85a0(&local_120);
    if ((local_120 != DAT_00c7b640) || (local_11c != DAT_00c7b644)) {
      in_ECX[0x3c8] = local_120;
      fVar14 = local_11c;
      goto LAB_0051ba2e;
    }
  }
  pbVar3 = (byte *)in_ECX[0x1f];
  if (pbVar3 != (byte *)0x0) {
    pbVar7 = pbVar3;
    if (0xf < *(uint *)(pbVar3 + 0x14)) {
      pbVar7 = *(byte **)pbVar3;
    }
    pcVar11 = "Shoot";
    do {
      bVar2 = *pbVar7;
      bVar13 = bVar2 < (byte)*pcVar11;
      if (bVar2 != *pcVar11) {
LAB_0051ba70:
        uVar4 = -(uint)bVar13 | 1;
        goto LAB_0051ba75;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar7[1];
      bVar13 = bVar2 < (byte)pcVar11[1];
      if (bVar2 != pcVar11[1]) goto LAB_0051ba70;
      pbVar7 = pbVar7 + 2;
      pcVar11 = pcVar11 + 2;
    } while (bVar2 != 0);
    uVar4 = 0;
LAB_0051ba75:
    if ((uVar4 == 0) &&
       ((puVar6 = (undefined4 *)0x0, pbVar3[0x34] == 0 || (*(char *)(in_ECX + 0x23) != '\0'))))
    goto LAB_0051baac;
  }
  puVar6 = (undefined4 *)FUN_0040a5d0("Shoot",1);
  if ((char)puVar6 != '\0') {
    puVar6 = (undefined4 *)FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x23) = 1;
  }
LAB_0051baac:
  if (in_ECX[0x1f] != 0) {
    puVar6 = (undefined4 *)FUN_0040add0("Shoot");
    if ((char)puVar6 != '\0') {
      iVar5 = FUN_006eef60();
      if ((250.0 - (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) *
                   2.3283064e-10 * 20.0 <= local_124) || (in_ECX[0xd] == 0x24)) {
        local_111 = '\0';
        local_128 = DAT_00c7b640;
        local_124 = DAT_00c7b644;
      }
      else {
        local_111 = '\x01';
        iVar5 = FUN_006be840();
        local_128 = *(float *)(iVar5 + 0x33c);
        local_124 = *(float *)(iVar5 + 0x340);
      }
      local_120 = local_128;
      local_11c = local_124;
      if ((in_ECX[0x3c7] != -1) &&
         (((float)in_ECX[0x3c8] != DAT_00c7b640 || ((float)in_ECX[0x3c9] != DAT_00c7b644)))) {
        local_11c = (float)in_ECX[0x3c9] * 150.0 + (float)in_ECX[0xd0];
        local_120 = (float)in_ECX[0x3c8] * 150.0 + (float)in_ECX[0xcf];
      }
      if (in_ECX[0xb] == 0) {
        FUN_006d6ba0(0xb2,0x3f800000,2,0,0x3f800000);
        uVar8 = FUN_0043ef30();
        uVar4 = FUN_006eef60();
        puVar6 = (undefined4 *)FUN_006ccdd0((uVar4 & 1) + 3,&local_120,0x41200000,uVar8);
      }
      else if (in_ECX[0xb] == 1) {
        FUN_006d6ba0(0xd5,0x3f333333,2,0,0x3f800000);
        uVar8 = FUN_0043ef30();
        piVar9 = (int *)FUN_006ccdd0(1,&local_120,0x41200000,uVar8);
        fVar15 = (float)piVar9[0xd8] * 0.55;
        piVar9[0x10e] = piVar9[0x10e] | 2;
        fVar14 = (float)piVar9[0xd9] * 0.55;
        piVar9[0x10f] = piVar9[0x10f];
        piVar9[0x108] = 0x3fcccccd;
        local_12c = (undefined4 *)fVar15;
        local_124 = fVar14;
        if (local_111 != '\0') {
          iVar5 = FUN_006eef60();
          fVar14 = (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) *
                   2.3283064e-10 + 0.6;
          fVar15 = (float)local_12c * fVar14;
          fVar14 = local_124 * fVar14;
        }
        piVar9[0xd8] = (int)fVar15;
        piVar9[0xd9] = (int)fVar14;
        piVar9[0x106] = (int)((float)piVar9[0x106] - 0.3);
        piVar9[0x105] = (int)((float)piVar9[0x105] * 0.7 - 13.0);
        FUN_00435a80();
        local_58 = 0x3ecccccd;
        iStack_54 = 0x40000000;
        acStack_50[0] = '\0';
        acStack_50[1] = '\0';
        acStack_50[2] = '\0';
        acStack_50[3] = '?';
        uStack_4c = 0x3f800000;
        puVar6 = (undefined4 *)(**(code **)(*piVar9 + 0x3c))(extraout_ECX,0xffffffff,0xff,0,1);
      }
      else {
        FUN_006d6ba0(0xb5,0x3f800000,2,0,0x3f800000);
        pfVar10 = (float *)(in_ECX + 0xcf);
        if (in_ECX[0x3c7] == -1) {
          if (local_111 == '\0') {
            uVar8 = 0x42c80000;
            puVar17 = local_194;
          }
          else {
            iVar5 = FUN_006be840();
            pfVar10 = &local_120;
            uVar8 = 0x428c0000;
            local_120 = (*(float *)(iVar5 + 0x33c) + (float)in_ECX[0xcf]) * 0.5;
            puVar17 = local_134;
            local_11c = (*(float *)(iVar5 + 0x340) + (float)in_ECX[0xd0]) * 0.5;
          }
        }
        else {
          local_120 = (float)in_ECX[0x3c8] * 80.0 + *pfVar10;
          uVar8 = 0;
          local_11c = (float)in_ECX[0x3c9] * 80.0 + (float)in_ECX[0xd0];
          pfVar10 = &local_120;
          puVar17 = local_134;
        }
        pfVar10 = (float *)FUN_00813520(puVar17,pfVar10,uVar8,0,0,0);
        local_128 = *pfVar10;
        local_124 = pfVar10[1];
        uVar8 = FUN_006eef60();
        uVar21 = 0;
        pTVar20 = &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor;
        pTVar19 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
        uVar18 = 0;
        uVar8 = FUN_00428b20(0x55,0,&local_128,&DAT_00c7b640,in_ECX,0,uVar8);
        iVar5 = __RTDynamicCast(uVar8,uVar18,pTVar19,pTVar20,uVar21);
        uVar8 = FUN_00812c90(&local_128);
        FUN_004565e0(uVar8,900);
        fVar14 = *(float *)(iVar5 + 0x33c);
        *(float *)(iVar5 + 0x334) = fVar14;
        fVar15 = *(float *)(iVar5 + 0x340);
        *(float *)(iVar5 + 0x338) = fVar15;
        fVar16 = (float)local_12c[0xcf];
        *(float *)(iVar5 + 0x33c) = fVar16;
        fVar1 = (float)local_12c[0xd0];
        *(float *)(iVar5 + 0x340) = fVar1;
        *(float *)(iVar5 + 0x350) = *(float *)(iVar5 + 0x350) - 30.0;
        *(undefined4 *)(iVar5 + 0xb64) = 6;
        fVar16 = (fVar14 - fVar16) * 0.04;
        *(undefined4 *)(iVar5 + 0xbbc) = 0xc1000000;
        fVar14 = (fVar15 - fVar1) * 0.04;
        *(float *)(iVar5 + 0x360) = fVar16;
        *(float *)(iVar5 + 0xbb0) = fVar16;
        *(float *)(iVar5 + 0x364) = fVar14;
        *(float *)(iVar5 + 0xbb4) = fVar14;
        puVar6 = local_12c;
        in_ECX = local_12c;
      }
    }
    if ((in_ECX[0x1f] != 0) && (*(char *)(in_ECX + 0x23) != '\0')) {
      ExceptionList = local_1c;
      return puVar6;
    }
  }
  in_ECX[0x2d9] = 4;
  ExceptionList = local_1c;
  return puVar6;
}

