/* Static decompiler output; not original source. Address 0x004ecc10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004ecc10(void)

{
  float *pfVar1;
  byte bVar2;
  byte *pbVar3;
  undefined1 uVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  byte *pbVar10;
  int in_ECX;
  byte *pbVar11;
  char *pcVar12;
  uint uVar13;
  bool bVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  double dVar18;
  int *local_a8;
  undefined *local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  int local_94;
  float local_90;
  float local_8c;
  float local_88;
  byte *local_84;
  float local_80;
  float local_7c;
  byte *local_78;
  undefined **local_74;
  undefined1 local_6d;
  uint local_6c;
  char local_68 [12];
  undefined4 local_5c;
  uint local_58;
  uint local_54;
  undefined2 local_50;
  undefined1 local_4e;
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
  undefined4 local_14;
  
  iVar7 = DAT_00c71678;
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af3ded;
  local_1c = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_74 = &PTR_s_HeadWalkDown_00c5c330;
  local_80 = (float)((int)*(float *)(in_ECX + 0x3a4) - (int)*(float *)(in_ECX + 0x3a0));
  *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.8;
  local_24 = uVar6;
  if (*(int *)(iVar7 + 0x26584) == 0x2c) {
    FUN_0074f690();
LAB_004eccbf:
    local_94 = FUN_0082d030();
  }
  else {
    puStack_20 = &stack0xfffffffc;
    if (*(int *)(iVar7 + 0x1830c) != 2) goto LAB_004eccbf;
    local_94 = 0x23;
    puStack_20 = &stack0xfffffffc;
  }
  iVar7 = *(int *)(in_ECX + 0xb64);
  if (iVar7 == 0) {
    *(undefined4 *)(in_ECX + 0xb64) = 4;
    *(undefined4 *)(in_ECX + 0xbb0) = 0;
    *(uint *)(in_ECX + 0x168) = *(uint *)(in_ECX + 0x168) | 0x10000;
    *(undefined4 *)(in_ECX + 0x410) = 0;
    *(undefined4 *)(in_ECX + 0x16c) = *(undefined4 *)(in_ECX + 0x16c);
    pbVar3 = *(byte **)(in_ECX + 0x9c);
    if (pbVar3 != (byte *)0x0) {
      pbVar10 = pbVar3;
      if (0xf < *(uint *)(pbVar3 + 0x14)) {
        pbVar10 = *(byte **)pbVar3;
      }
      pcVar12 = "HeadAppear";
      do {
        bVar2 = *pbVar10;
        bVar14 = bVar2 < (byte)*pcVar12;
        if (bVar2 != *pcVar12) {
LAB_004ed7b4:
          uVar6 = -(uint)bVar14 | 1;
          goto LAB_004ed7b9;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar10[1];
        bVar14 = bVar2 < (byte)pcVar12[1];
        if (bVar2 != pcVar12[1]) goto LAB_004ed7b4;
        pbVar10 = pbVar10 + 2;
        pcVar12 = pcVar12 + 2;
      } while (bVar2 != 0);
      uVar6 = 0;
LAB_004ed7b9:
      if ((uVar6 == 0) && ((pbVar3[0x34] == 0 || (*(char *)(in_ECX + 0xac) != '\0'))))
      goto LAB_004ed7ef;
    }
    cVar5 = FUN_0040aaf0("HeadAppear",1);
    if (cVar5 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0xac) = 1;
    }
LAB_004ed7ef:
    cVar5 = FUN_0040a5d0("WalkVert",1);
    if (((cVar5 != '\0') && (*(int *)(in_ECX + 0x7c) != 0)) &&
       (FUN_00408e00(), *(int *)(in_ECX + 0x7c) != 0)) {
      *(undefined1 *)(in_ECX + 0x8c) = 0;
    }
    ExceptionList = local_1c;
    return;
  }
  if (iVar7 == 4) {
    if (0.01 < *(float *)(in_ECX + 0x360) * *(float *)(in_ECX + 0x360) +
               *(float *)(in_ECX + 0x364) * *(float *)(in_ECX + 0x364)) {
      iVar7 = FUN_0067f170(uVar6);
      fVar17 = *(float *)(iVar7 + 4);
      FUN_00499d60();
      *(float *)(in_ECX + 0xbb0) = fVar17 * 57.295776;
    }
    iVar7 = FUN_006ac760();
    if ((iVar7 != 0) && (uVar6 = FUN_006eef60(), uVar6 % 3 == 0)) {
      FUN_006d6ba0(0x74,0x3f4ccccd,0x78,0,0x3f800000);
    }
    FUN_007e6ff0();
    FUN_007e5340(0x3f4ccccd,0);
    if (*(int *)(in_ECX + 0x410) < 0) {
      *(int *)(in_ECX + 0x410) = (int)local_80 + *(int *)(in_ECX + 0x410);
    }
    else {
      iVar7 = FUN_006be840();
      pfVar1 = (float *)(in_ECX + 0x33c);
      local_a0 = *(float *)(iVar7 + 0x33c);
      local_9c = *(float *)(iVar7 + 0x340);
      local_80 = local_9c - *(float *)(in_ECX + 0x340);
      local_78 = (byte *)(local_a0 - *pfVar1);
      fVar17 = (float)local_78 * (float)local_78 + local_80 * local_80;
      local_88 = local_9c;
      local_7c = local_a0;
      FUN_00435a50();
      if (0.0 < fVar17) {
        local_78 = (byte *)((float)local_78 * (1.0 / fVar17));
        local_80 = local_80 * (1.0 / fVar17);
      }
      FUN_0067f1d0();
      fVar17 = local_88 - *(float *)(in_ECX + 0x340);
      fVar17 = fVar17 * fVar17 + (local_7c - *pfVar1) * (local_7c - *pfVar1);
      FUN_00435a50();
      if (((fVar17 < 256.0) && (0.9 < (float)local_78 * local_90 + local_8c * local_80)) &&
         (cVar5 = FUN_007f0df0(pfVar1,&local_a0,3,900,0,0,0), cVar5 != '\0')) {
        fVar17 = local_8c;
        FUN_00499d60();
        *(float *)(in_ECX + 0xbb0) = fVar17 * 57.295776;
        *(undefined4 *)(in_ECX + 0xb64) = 8;
        *(undefined4 *)(in_ECX + 0x410) = 0;
      }
    }
  }
  else if (iVar7 == 8) {
    if (*(int *)(in_ECX + 0x410) == 0) {
LAB_004ecd6c:
      local_74 = &PTR_s_AttackStartDown_00c5c320;
      cVar5 = FUN_0040add0();
      if (cVar5 == '\0') {
        iVar7 = *(int *)(in_ECX + 0x410);
      }
      else {
        FUN_006d6ba0(0x131,0x3f800000,0x5a,0,0x3f800000);
        FUN_006d6ba0(0x130,0x3f800000,0xf,0,0x3f800000);
        *(undefined4 *)(in_ECX + 0x410) = 0x3c;
        iVar7 = 0x3c;
      }
      if ((*(int *)(in_ECX + 0x9c) == 0) || (*(char *)(in_ECX + 0xac) == '\0')) {
        local_74 = &PTR_s_Attack00_00c5c2f0;
      }
LAB_004ecdf1:
      if (iVar7 < 1) goto LAB_004ed33c;
    }
    else {
      iVar7 = *(int *)(in_ECX + 0x9c);
      if (*(int *)(in_ECX + 0x410) < 1) {
        local_74 = &PTR_s_AttackEndDown_00c5c2e0;
        if ((iVar7 != 0) && (*(char *)(in_ECX + 0xac) != '\0')) goto LAB_004ed33c;
        *(undefined4 *)(in_ECX + 0xb64) = 4;
        uVar6 = FUN_006eef60();
        iVar7 = -0x3c - uVar6 % 0x1e;
        *(int *)(in_ECX + 0x410) = iVar7;
        goto LAB_004ecdf1;
      }
      if ((iVar7 == 0) || (*(char *)(iVar7 + 0x34) == '\0')) goto LAB_004ecd6c;
      local_74 = &PTR_s_Attack00_00c5c2f0;
    }
    if (0 < (int)local_80) {
      fVar17 = (float)(in_ECX + 0x33c);
      local_7c = fVar17;
      do {
        uVar6 = *(int *)(in_ECX + 0x410) - 1;
        *(uint *)(in_ECX + 0x410) = uVar6;
        if ((uVar6 & 1) == 0) {
          iVar7 = FUN_006eef60();
          fVar15 = (((float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                     2.3283064e-10 - 0.5) * 10.0 + *(float *)(in_ECX + 0xbb0)) * 0.017453292;
          local_84 = (byte *)fVar15;
          FUN_0041d520();
          local_78 = (byte *)fVar15;
          FUN_0041d540();
          iVar7 = 1;
          local_8c = (float)local_78 * 8.0;
          if (*(int *)(in_ECX + 0x2c) == 1) {
            iVar7 = 4;
          }
          local_98 = (float)local_84 * 8.0;
          local_a4 = &DAT_00c34d78;
          if (local_94 != 0x20) {
            local_a4 = &DAT_00c34e28;
          }
          fVar15 = 1.5707964;
          local_90 = local_98;
          local_84 = (byte *)iVar7;
          local_78 = (byte *)local_8c;
          FUN_0041d540();
          fVar16 = 1.5707964;
          local_9c = fVar15;
          FUN_0041d520();
          local_88 = fVar16;
          do {
            uVar8 = FUN_006eef60();
            piVar9 = (int *)FUN_00428b20(9,2,fVar17,&local_90,in_ECX,1,uVar8);
            (**(code **)(*piVar9 + 0x3c))(local_a4,0xffffffff,0xff);
            piVar9[0x105] = (int)((float)piVar9[0x105] * 0.4);
            if (piVar9[0xef] != 0) {
              local_a8 = piVar9 + 0xef;
              FUN_004cf210(&local_a8);
            }
            piVar9[0xef] = in_ECX;
            FUN_004cdcf0(piVar9 + 0xef);
            FUN_006cb2a0(piVar9);
            (**(code **)(*piVar9 + 0xc))();
            local_84 = (byte *)((int)local_84 + -1);
            fVar17 = (float)(in_ECX + 0x33c);
            local_90 = local_98 * local_9c - local_88 * (float)local_78;
            local_8c = (float)local_78 * local_9c + local_88 * local_98;
            local_98 = local_90;
            local_78 = (byte *)local_8c;
          } while (local_84 != (byte *)0x0);
        }
        FUN_006be840();
        FUN_00435a50();
        fVar17 = local_7c;
        FUN_00499d60();
        uVar8 = *(undefined4 *)(in_ECX + 0xbb0);
        FUN_00682a50();
        local_80 = (float)((int)local_80 + -1);
        *(undefined4 *)(in_ECX + 0xbb0) = uVar8;
      } while (local_80 != 0.0);
      local_80 = 0.0;
      if (*(int *)(in_ECX + 0x410) < 1) {
        *(undefined4 *)(in_ECX + 0x410) = 0xffffffff;
      }
    }
  }
LAB_004ed33c:
  local_58 = 0xf;
  local_5c = 8;
  local_6c._0_1_ = 'W';
  local_6c._1_1_ = 'a';
  local_6c._2_1_ = 'l';
  local_6c._3_1_ = 'k';
  builtin_strncpy(local_68,"Down",5);
  local_54 = 0x6b6c6157;
  local_40 = 0xf;
  local_44 = 6;
  local_50 = 0x7055;
  local_4e = 0;
  local_28 = 0xf;
  local_2c = 8;
  local_3c._0_1_ = 'W';
  local_3c._1_1_ = 'a';
  local_3c._2_1_ = 'l';
  local_3c._3_1_ = 'k';
  builtin_strncpy(local_38,"Hori",5);
  local_14._0_1_ = 2;
  local_14._1_3_ = 0;
  FUN_006c15c0(&local_3c,&local_54,&local_6c,0x3dcccccd);
  local_14._0_1_ = 1;
  uVar4 = (undefined1)local_14;
  local_14._0_1_ = 1;
  if (0xf < local_28) {
    uVar13 = local_28 + 1;
    uVar6 = local_3c;
    if (0xfff < uVar13) {
      uVar6 = *(uint *)(local_3c - 4);
      uVar13 = local_28 + 0x24;
      if (0x1f < (local_3c - uVar6) - 4) goto LAB_004ed489;
    }
    FUN_00aef15c(uVar6,uVar13);
  }
  local_14._0_1_ = 0;
  local_2c = 0;
  local_28 = 0xf;
  local_3c = local_3c & 0xffffff00;
  if (0xf < local_40) {
    uVar13 = local_40 + 1;
    uVar6 = local_54;
    if (0xfff < uVar13) {
      uVar6 = *(uint *)(local_54 - 4);
      uVar13 = local_40 + 0x24;
      uVar4 = (undefined1)local_14;
      if (0x1f < (local_54 - uVar6) - 4) goto LAB_004ed489;
    }
    FUN_00aef15c(uVar6,uVar13);
  }
  local_14._0_1_ = 0xff;
  local_14._1_3_ = 0xffffff;
  local_44 = 0;
  local_40 = 0xf;
  local_54 = local_54 & 0xffffff00;
  if (0xf < local_58) {
    uVar13 = local_58 + 1;
    uVar6 = local_6c;
    if (0xfff < uVar13) {
      uVar6 = *(uint *)(local_6c - 4);
      uVar13 = local_58 + 0x24;
      uVar4 = (undefined1)local_14;
      if (0x1f < (local_6c - uVar6) - 4) {
LAB_004ed489:
        local_14._0_1_ = uVar4;
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(uVar6,uVar13);
  }
  local_6d = *(undefined1 *)(in_ECX + 0x148);
  local_5c = 0;
  local_58 = 0xf;
  local_6c = local_6c & 0xffffff00;
  iVar7 = FUN_0040b220();
  *(undefined1 *)(iVar7 + 0x32) = local_6d;
  *(undefined1 *)(in_ECX + 0x148) = 0;
  if (local_74 != &PTR_s_Attack00_00c5c2f0) {
    fVar15 = *(float *)(in_ECX + 0xbb0) * 0.017453292;
    local_7c = fVar15;
    FUN_0041d540();
    fVar17 = local_7c;
    local_88 = fVar15;
    FUN_0041d520();
    if (ABS(local_88) <= ABS(fVar17)) {
      cVar5 = (0.0 <= fVar17) * '\x02' + '\x01';
    }
    else {
      cVar5 = '\x02';
      if (local_88 < 0.0) {
        cVar5 = '\0';
      }
    }
    if (*(int *)(in_ECX + 0x2c) == 1) {
      local_78 = local_74[3];
      iVar7 = FUN_0040b220();
      *(undefined1 *)(iVar7 + 0x32) = 0;
    }
    else if (cVar5 == '\x03') {
      local_78 = *local_74;
    }
    else if (cVar5 == '\x01') {
      local_78 = local_74[1];
    }
    else {
      local_78 = local_74[2];
      local_6d = cVar5 == '\0';
      iVar7 = FUN_0040b220();
      *(undefined1 *)(iVar7 + 0x32) = local_6d;
      iVar7 = FUN_0040b220();
      *(undefined1 *)(iVar7 + 0x32) = local_6d;
    }
    if ((local_74 == &PTR_s_HeadWalkDown_00c5c330) &&
       ((*(int *)(in_ECX + 0x7c) == 0 || (*(char *)(in_ECX + 0x8c) == '\0')))) {
      cVar5 = FUN_0040aaf0(local_78,1);
      if (cVar5 == '\0') {
        ExceptionList = local_1c;
        return;
      }
      if (*(int *)(in_ECX + 0x9c) == 0) {
        ExceptionList = local_1c;
        return;
      }
      FUN_00408e00();
      ExceptionList = local_1c;
      return;
    }
    pbVar3 = *(byte **)(in_ECX + 0x9c);
    if (pbVar3 != (byte *)0x0) {
      pbVar10 = pbVar3;
      pbVar11 = local_78;
      if (0xf < *(uint *)(pbVar3 + 0x14)) {
        pbVar10 = *(byte **)pbVar3;
      }
      do {
        bVar2 = *pbVar10;
        bVar14 = bVar2 < *pbVar11;
        if (bVar2 != *pbVar11) {
LAB_004ed706:
          uVar6 = -(uint)bVar14 | 1;
          goto LAB_004ed70b;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar10[1];
        bVar14 = bVar2 < pbVar11[1];
        if (bVar2 != pbVar11[1]) goto LAB_004ed706;
        pbVar10 = pbVar10 + 2;
        pbVar11 = pbVar11 + 2;
      } while (bVar2 != 0);
      uVar6 = 0;
LAB_004ed70b:
      if (uVar6 == 0) {
        if (pbVar3[0x34] == 0) {
          ExceptionList = local_1c;
          return;
        }
        if (*(char *)(in_ECX + 0xac) != '\0') {
          ExceptionList = local_1c;
          return;
        }
      }
    }
    cVar5 = FUN_0040aaf0(local_78,1);
    if (cVar5 == '\0') {
      ExceptionList = local_1c;
      return;
    }
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0xac) = 1;
    ExceptionList = local_1c;
    return;
  }
  local_7c = (90.0 - *(float *)(in_ECX + 0xbb0)) * 0.033333335 + 0.5;
  dVar18 = floor((double)local_7c);
  local_7c = (float)dVar18;
  iVar7 = 3;
  if (*(int *)(in_ECX + 0x2c) != 1) {
    iVar7 = 0xc;
  }
  pbVar3 = *(byte **)(in_ECX + 0x9c);
  local_84 = local_74[((int)dVar18 + 0xc) % iVar7];
  if (pbVar3 != (byte *)0x0) {
    pbVar10 = pbVar3;
    pbVar11 = local_84;
    if (0xf < *(uint *)(pbVar3 + 0x14)) {
      pbVar10 = *(byte **)pbVar3;
    }
    do {
      bVar2 = *pbVar10;
      bVar14 = bVar2 < *pbVar11;
      if (bVar2 != *pbVar11) {
LAB_004ed572:
        uVar6 = -(uint)bVar14 | 1;
        goto LAB_004ed577;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar10[1];
      bVar14 = bVar2 < pbVar11[1];
      if (bVar2 != pbVar11[1]) goto LAB_004ed572;
      pbVar10 = pbVar10 + 2;
      pbVar11 = pbVar11 + 2;
    } while (bVar2 != 0);
    uVar6 = 0;
LAB_004ed577:
    if ((uVar6 == 0) && ((pbVar3[0x34] == 0 || (*(char *)(in_ECX + 0xac) != '\0'))))
    goto LAB_004ed5a2;
  }
  cVar5 = FUN_0040aaf0(local_84,1);
  if (cVar5 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0xac) = 1;
  }
LAB_004ed5a2:
  iVar7 = FUN_0040b220();
  *(undefined1 *)(iVar7 + 0x32) = 0;
  iVar7 = FUN_0040b220();
  *(undefined1 *)(iVar7 + 0x32) = 0;
  ExceptionList = local_1c;
  return;
}

