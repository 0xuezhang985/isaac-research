/* Static decompiler output; not original source. Address 0x00714770 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00714770(void)

{
  byte bVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  byte *pbVar7;
  uint uVar8;
  byte *pbVar9;
  int *in_ECX;
  char *pcVar10;
  uint *puVar11;
  float *pfVar12;
  int iVar13;
  int *piVar14;
  bool bVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float local_bc [8];
  undefined4 local_9c;
  undefined4 uStack_98;
  undefined4 local_94;
  int local_90;
  int iStack_8c;
  int iStack_88;
  undefined4 uStack_84;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  int local_6c;
  int iStack_68;
  int iStack_64;
  undefined4 uStack_60;
  uint local_5c;
  int local_58;
  int local_54;
  int *local_50;
  int local_4c;
  char local_45;
  undefined1 local_44 [32];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00afca70;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_50 = in_ECX;
  if (in_ECX[2] - 7U < 4) {
    iVar13 = 7;
    puStack_20 = &stack0xfffffffc;
    do {
      if ((iVar13 != in_ECX[2]) && (iVar4 = FUN_00718ac0(iVar13,0), iVar4 == 0)) {
        in_ECX[2] = 0;
        (**(code **)(*in_ECX + 0x20))();
        break;
      }
      iVar13 = iVar13 + 1;
    } while (iVar13 < 0xb);
  }
  if ((in_ECX[2] == 1) &&
     (iVar13 = FUN_00740bc0(*(undefined4 *)(DAT_00c71678 + 0x18304),
                            *(undefined4 *)(DAT_00c71678 + 0x1830c)),
     (*(uint *)(iVar13 + 0x44) >> 1 & 1) != 0)) {
    local_45 = (char)in_ECX[0x50];
    in_ECX[0x55] = 0;
    in_ECX[2] = 0;
    (**(code **)(*in_ECX + 0x20))();
    if (in_ECX[3] == 1000) {
      iVar13 = 4;
    }
    else {
      local_54 = 3;
      local_4c = 0;
      local_58 = in_ECX[3] / 0xfa;
      piVar14 = &local_58;
      if (2 < local_58) {
        piVar14 = &local_54;
      }
      piVar5 = &local_4c;
      if (0 < *piVar14) {
        piVar5 = piVar14;
      }
      iVar13 = *piVar5;
    }
    FUN_0041e420(local_44,0x1f,"State%d",iVar13 + 1);
    iVar13 = FUN_0040bcd0(local_44);
    local_58 = *(int *)(iVar13 + 0x30);
    cVar3 = FUN_0040a5d0(local_44,1);
    if (((cVar3 != '\0') && (in_ECX[0x1d] != 0)) && (FUN_00408e00(), in_ECX[0x1d] != 0)) {
      *(undefined1 *)(in_ECX + 0x21) = 0;
    }
    *(char *)(in_ECX + 0x50) = local_45;
    uVar6 = FUN_006eef60();
    iVar13 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
    local_7c = (float)(local_50[9] % iVar13) * 40.0 + 40.0;
    local_78 = (float)(local_50[9] / iVar13) * 40.0 + 120.0;
    FUN_006fe410(1000,0xf,&local_7c,&DAT_00c7b640,0,0,uVar6,0);
    in_ECX = local_50;
  }
  if ((0 < in_ECX[0x55]) && (iVar13 = in_ECX[0x55] + -1, in_ECX[0x55] = iVar13, iVar13 < 1)) {
    pbVar9 = (byte *)in_ECX[0x1d];
    if (pbVar9 == (byte *)0x0) {
LAB_007149d5:
      cVar3 = FUN_0040a5d0("Appear",1);
      if (cVar3 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x21) = 1;
      }
    }
    else {
      pbVar7 = pbVar9;
      if (0xf < *(uint *)(pbVar9 + 0x14)) {
        pbVar7 = *(byte **)pbVar9;
      }
      pcVar10 = "Appear";
      do {
        bVar1 = *pbVar7;
        bVar15 = bVar1 < (byte)*pcVar10;
        if (bVar1 != *pcVar10) {
LAB_007149b7:
          uVar8 = -(uint)bVar15 | 1;
          goto LAB_007149bc;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar7[1];
        bVar15 = bVar1 < (byte)pcVar10[1];
        if (bVar1 != pcVar10[1]) goto LAB_007149b7;
        pbVar7 = pbVar7 + 2;
        pcVar10 = pcVar10 + 2;
      } while (bVar1 != 0);
      uVar8 = 0;
LAB_007149bc:
      if ((uVar8 != 0) || ((pbVar9[0x34] != 0 && ((char)in_ECX[0x21] == '\0')))) goto LAB_007149d5;
    }
    iVar13 = DAT_00c71678;
    in_ECX[3] = 0;
    if ((uint)in_ECX[9] < 0x1c0) {
      *(undefined4 *)(*(int *)(iVar13 + 0x18300) + 0x76c + in_ECX[9] * 4) = 0x5dc;
    }
  }
  if (in_ECX[3] == 1000) {
    in_ECX[0xf] = 0;
  }
  else {
    in_ECX[0xf] = 3;
    if (in_ECX[2] == 1) {
      FUN_0070b170(1,0x200,0,1);
      fVar16 = (float)*(int *)(DAT_00c71678 + 0x264f8) * 0.25;
      FUN_0041d520();
      local_9c = 0;
      uStack_98 = 0;
      local_94 = 0;
      local_bc[0] = 1.0 - fVar16 * 0.1;
      local_bc[1] = 1.0;
      local_bc[2] = 1.0;
      local_bc[3] = 1.0;
      if ((float *)(in_ECX + 0x3a) != local_bc) {
        in_ECX[0x3e] = 0;
        in_ECX[0x3f] = 0;
        in_ECX[0x40] = 0;
        in_ECX[0x41] = 0;
        in_ECX[0x3a] = (int)local_bc[0];
        in_ECX[0x3b] = 0x3f800000;
        in_ECX[0x3c] = 0x3f800000;
        in_ECX[0x3d] = 0x3f800000;
        in_ECX[0x42] = 0;
        in_ECX[0x43] = 0;
        in_ECX[0x44] = 0;
      }
    }
  }
  if ((in_ECX[0x1d] == 0) || ((char)in_ECX[0x21] != '\0')) goto LAB_00714c16;
  pbVar9 = (byte *)in_ECX[0x1d];
  if (pbVar9 == (byte *)0x0) {
    pbVar9 = &DAT_00b1a4ec;
  }
  else if (0xf < *(uint *)(pbVar9 + 0x14)) {
    pbVar9 = *(byte **)pbVar9;
  }
  pcVar10 = "Appear";
  do {
    bVar1 = *pbVar9;
    bVar15 = bVar1 < (byte)*pcVar10;
    if (bVar1 != *pcVar10) {
LAB_00714b81:
      uVar8 = -(uint)bVar15 | 1;
      goto LAB_00714b86;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar9[1];
    bVar15 = bVar1 < (byte)pcVar10[1];
    if (bVar1 != pcVar10[1]) goto LAB_00714b81;
    pbVar9 = pbVar9 + 2;
    pcVar10 = pcVar10 + 2;
  } while (bVar1 != 0);
  uVar8 = 0;
LAB_00714b86:
  if (uVar8 != 0) goto LAB_00714c16;
  pbVar9 = (byte *)in_ECX[0x1d];
  if (pbVar9 == (byte *)0x0) {
LAB_00714be2:
    cVar3 = FUN_0040a5d0("State1",1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x21) = 1;
    }
  }
  else {
    pbVar7 = pbVar9;
    if (0xf < *(uint *)(pbVar9 + 0x14)) {
      pbVar7 = *(byte **)pbVar9;
    }
    pcVar10 = "State1";
    do {
      bVar1 = *pbVar7;
      bVar15 = bVar1 < (byte)*pcVar10;
      if (bVar1 != *pcVar10) {
LAB_00714bc4:
        uVar8 = -(uint)bVar15 | 1;
        goto LAB_00714bc9;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar7[1];
      bVar15 = bVar1 < (byte)pcVar10[1];
      if (bVar1 != pcVar10[1]) goto LAB_00714bc4;
      pbVar7 = pbVar7 + 2;
      pcVar10 = pcVar10 + 2;
    } while (bVar1 != 0);
    uVar8 = 0;
LAB_00714bc9:
    if ((uVar8 != 0) || ((pbVar9[0x34] != 0 && ((char)in_ECX[0x21] == '\0')))) goto LAB_00714be2;
  }
  if (in_ECX[0x1d] != 0) {
    FUN_00408d00(*(int *)(in_ECX[0x1d] + 0x30) + -1);
  }
LAB_00714c16:
  piVar14 = (int *)(DAT_00c71678 + 0x1baa8);
  local_45 = '\0';
  local_50 = (int *)0x0;
  if (*(int *)(DAT_00c71678 + 0x1baac) - *piVar14 >> 2 != 0) {
    do {
      iVar13 = piVar14[1];
      piVar5 = (int *)*piVar14;
      if (iVar13 - (int)piVar5 >> 2 == 0) {
        FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
        iVar13 = piVar14[1];
        piVar5 = (int *)*piVar14;
      }
      if (local_50 < (uint)(iVar13 - (int)piVar5 >> 2)) {
        piVar5 = piVar5 + (int)local_50;
      }
      iVar13 = *piVar5;
      if ((((*(int *)(iVar13 + 0x2c) == 0) && (iVar4 = *(int *)(iVar13 + 0x184), iVar4 != 0)) &&
          (iVar4 != 3)) && ((iVar4 != 1 && (iVar4 != 2)))) {
        iVar4 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
        fVar16 = ((float)(in_ECX[9] / iVar4) * 40.0 + 120.0) - *(float *)(iVar13 + 0x340);
        fVar17 = ((float)(in_ECX[9] % iVar4) * 40.0 + 40.0) - *(float *)(iVar13 + 0x33c);
        fVar16 = fVar16 * fVar16 + fVar17 * fVar17;
        FUN_00435a50();
        local_70 = fVar16;
        if (21.0 <= fVar16) goto LAB_00714eec;
        local_6c = 0x3e1c9c9d;
        iStack_68 = 0x3dc8c8c9;
        iStack_64 = 0x3db0b0b1;
        switch(in_ECX[2]) {
        case 1:
          local_6c = 0x3f139394;
          iStack_68 = 0x3d909091;
          iStack_64 = 0x3de0e0e1;
          break;
        default:
          goto switchD_00714d3f_caseD_2;
        case 3:
          local_6c = 0x3f58d8d9;
          iStack_68 = 0x3f018182;
          iStack_64 = 0;
          break;
        case 4:
          local_58 = 0;
          local_4c = 0;
          local_54 = 0;
          uVar8 = FUN_006eef60();
          iStack_64 = local_58;
          iStack_68 = local_4c;
          switch(uVar8 % 6) {
          case 0:
            local_54 = 0x3f800000;
            local_6c = 0x3f800000;
            iStack_68 = local_58;
            break;
          case 1:
            iStack_68 = 0x3f800000;
            local_6c = 0x3f800000;
            break;
          case 2:
            local_4c = 0x3f800000;
            iStack_68 = 0x3f800000;
            local_6c = local_58;
            break;
          case 3:
            iStack_68 = 0x3f800000;
            local_6c = local_54;
            iStack_64 = 0x3f800000;
            break;
          case 4:
            local_6c = local_4c;
            iStack_64 = 0x3f800000;
            break;
          case 5:
            local_6c = 0x3f800000;
            iStack_64 = 0x3f800000;
            break;
          default:
            local_6c = 0x3f800000;
            iStack_64 = 0x3f800000;
            iStack_68 = 0x3f800000;
          }
          uStack_84 = 0x3f800000;
          local_90 = local_6c;
          iStack_8c = iStack_68;
          iStack_88 = iStack_64;
          break;
        case 5:
          local_6c = 0x3da0a0a1;
          iStack_68 = 0x3da0a0a1;
          iStack_64 = 0x3da0a0a1;
          break;
        case 6:
          local_6c = 0x3ee2e2e3;
          iStack_68 = 0x3f3ebebf;
          iStack_64 = 0x3f52d2d3;
        }
        uStack_60 = 0x3f800000;
        local_5c = 0;
switchD_00714d3f_caseD_2:
        cVar3 = FUN_007b9940(0xffffffff);
        if ((cVar3 != '\0') && (*(char *)(iVar13 + 0x1570) == '\0')) {
          cVar3 = FUN_007b9940(0);
          if (cVar3 == '\0') {
            *(int *)(iVar13 + 0x1848) = local_6c;
            *(int *)(iVar13 + 0x184c) = iStack_68;
            *(int *)(iVar13 + 0x1850) = iStack_64;
          }
          else {
            *(int *)(iVar13 + 0x1874) = local_6c;
            *(int *)(iVar13 + 0x1878) = iStack_68;
            *(int *)(iVar13 + 0x187c) = iStack_64;
          }
        }
        if (((char)in_ECX[0x5c] != '\0') && (local_70 < 20.0)) {
          in_ECX[0xf] = 0;
          local_45 = '\x01';
        }
      }
LAB_00714eec:
      piVar14 = (int *)(DAT_00c71678 + 0x1baa8);
      local_50 = (int *)((int)local_50 + 1);
    } while (local_50 < (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *piVar14 >> 2));
  }
  if (*(char *)((int)in_ECX + 0x171) != '\0') {
    iVar13 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
    local_74 = (float)(in_ECX[9] % iVar13) * 40.0 + 40.0;
    local_70 = (float)(in_ECX[9] / iVar13) * 40.0 + 120.0;
    FUN_0041a790(&iStack_68,&local_74,0xffffffff);
    uVar8 = 0;
    if (local_5c != 0) {
      do {
        iVar13 = *(int *)(iStack_64 + uVar8 * 4);
        if (((iVar13 != 0) &&
            (((1 < *(int *)(DAT_00c71678 + 0x26614) && (*(int *)(iVar13 + 0x28) == 1)) ||
             (*(int *)(iVar13 + 0x28) - 10U < 0x3de)))) && (3 < *(int *)(iVar13 + 0x184))) {
          in_ECX[0xf] = 0;
          goto LAB_00714fce;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < local_5c);
    }
    *(undefined1 *)((int)in_ECX + 0x171) = 0;
LAB_00714fce:
    if ((char)iStack_68 == '\0') {
      if (DAT_00c7de78 == 0) {
        puVar11 = &DAT_00c7f618;
      }
      else {
        puVar11 = (uint *)(DAT_00c7de78 + 0x30);
      }
      if (iStack_64 != 0) {
        uVar2 = *(uint *)(iStack_64 + -4);
        uVar8 = *puVar11;
        *puVar11 = *puVar11 - uVar2;
        puVar11[1] = puVar11[1] - (uint)(uVar8 < uVar2);
        free((void *)(iStack_64 + -4));
      }
      local_14 = 0xffffffff;
    }
  }
  if (local_45 == '\0') {
    *(undefined1 *)(in_ECX + 0x5c) = 0;
  }
  if ((in_ECX[2] == 6) && (in_ECX[3] != 1000)) {
    piVar14 = (int *)(DAT_00c71678 + 0x1baa8);
    local_50 = (int *)0x0;
    if (*(int *)(DAT_00c71678 + 0x1baac) - *piVar14 >> 2 != 0) {
      do {
        iVar13 = piVar14[1];
        pfVar12 = (float *)*piVar14;
        if (iVar13 - (int)pfVar12 >> 2 == 0) {
          FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
          iVar13 = piVar14[1];
          pfVar12 = (float *)*piVar14;
        }
        if (local_50 < (uint)(iVar13 - (int)pfVar12 >> 2)) {
          pfVar12 = pfVar12 + (int)local_50;
        }
        fVar16 = *pfVar12;
        iVar13 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
        fVar17 = ((float)(in_ECX[9] / iVar13) * 40.0 + 120.0) - *(float *)((int)fVar16 + 0x340);
        fVar18 = ((float)(in_ECX[9] % iVar13) * 40.0 + 40.0) - *(float *)((int)fVar16 + 0x33c);
        fVar17 = fVar17 * fVar17 + fVar18 * fVar18;
        local_70 = fVar16;
        FUN_00435a50();
        if (fVar17 < *(float *)((int)fVar16 + 0x370) + 70.0) {
          iVar4 = *(int *)((int)fVar16 + 0x1d90);
          iVar13 = iVar4 + 4;
          if (4 < iVar13) {
            iVar13 = 4;
          }
          *(int *)((int)fVar16 + 0x1d90) = iVar13;
          if (0 < iVar4 != 0 < iVar13) {
            *(uint *)((int)fVar16 + 0x1574) = *(uint *)((int)fVar16 + 0x1574) | 99;
            FUN_00763570();
          }
        }
        piVar14 = (int *)(DAT_00c71678 + 0x1baa8);
        local_50 = (int *)((int)local_50 + 1);
      } while (local_50 < (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *piVar14 >> 2));
    }
  }
  if (*(char *)((int)in_ECX + 0x149) != '\0') {
    FUN_00409030();
    FUN_00409030();
  }
  ExceptionList = local_1c;
  return;
}

