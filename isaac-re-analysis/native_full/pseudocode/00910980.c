/* Static decompiler output; not original source. Address 0x00910980 */

char FUN_00910980(void)

{
  byte bVar1;
  byte *pbVar2;
  undefined1 *puVar3;
  char cVar4;
  byte *pbVar5;
  int *piVar6;
  int *in_ECX;
  uint uVar7;
  byte *pbVar8;
  int *piVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  int iVar13;
  int *piVar14;
  uint uVar15;
  int iVar16;
  bool bVar17;
  float fVar18;
  byte *pbStack_6c;
  byte local_58 [8];
  int local_50;
  int *local_4c;
  undefined8 local_48;
  undefined4 local_40;
  byte *local_3c;
  byte local_38 [4];
  uint uStack_34;
  int local_2c;
  int *local_28;
  char local_22;
  char local_21;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b097c0;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  uVar12 = 0;
  iVar13 = *in_ECX;
  local_21 = '\x01';
  local_28 = in_ECX;
  puVar3 = &stack0xfffffffc;
  if (in_ECX[1] - iVar13 >> 2 != 0) {
    do {
      local_4c = *(int **)(iVar13 + uVar12 * 4);
      local_48 = CONCAT44(&pbStack_6c,(undefined4)local_48);
      if (DAT_00c79a58 == 0) {
        FUN_00a2a460(&pbStack_6c);
      }
      else {
        iVar13 = local_4c[0xdd];
        if (iVar13 == 0) {
          local_48 = 0;
          local_48._4_4_ = (byte *)0x0;
          local_48._0_4_ = 0;
          local_3c = local_48._4_4_;
          local_40 = (undefined4)local_48;
        }
        else {
          local_3c = *(byte **)(iVar13 + 0xc);
          local_40 = *(undefined4 *)(iVar13 + 8);
        }
        FUN_00a790b0(&pbStack_6c,&local_40);
      }
      cVar4 = FUN_00901cb0();
      if ((cVar4 == '\0') || (bVar17 = local_21 == '\0', local_21 = '\x01', bVar17)) {
        local_21 = '\0';
      }
      uVar12 = uVar12 + 1;
      iVar13 = *in_ECX;
      puVar3 = puStack_20;
    } while (uVar12 < (uint)(in_ECX[1] - iVar13 >> 2));
  }
  puStack_20 = puVar3;
  iVar13 = (in_ECX[0x61c] - in_ECX[0x61b]) / 0x18;
  if (iVar13 != 0) {
    piVar6 = in_ECX + 3;
    piVar9 = (int *)(in_ECX[0x61b] + 8);
    do {
      cVar4 = '\0';
      if (*piVar9 != *piVar6) {
        cVar4 = local_21;
      }
      iVar13 = iVar13 + -1;
      piVar9 = piVar9 + 6;
      in_ECX = local_28;
      local_21 = cVar4;
    } while (iVar13 != 0);
  }
  iVar13 = in_ECX[0x61f] - in_ECX[0x61e] >> 5;
  piVar6 = in_ECX;
  if (iVar13 != 0) {
    piVar9 = (int *)(in_ECX[0x61e] + 0x10);
    do {
      cVar4 = '\0';
      if (*piVar9 != in_ECX[3]) {
        cVar4 = local_21;
      }
      iVar13 = iVar13 + -1;
      piVar9 = piVar9 + 8;
      piVar6 = local_28;
      local_21 = cVar4;
    } while (iVar13 != 0);
  }
  iVar13 = piVar6[0x622] - piVar6[0x621] >> 4;
  piVar9 = piVar6;
  if (iVar13 != 0) {
    piVar14 = (int *)(piVar6[0x621] + 0xc);
    do {
      cVar4 = '\0';
      if (*piVar14 != piVar6[3]) {
        cVar4 = local_21;
      }
      iVar13 = iVar13 + -1;
      piVar14 = piVar14 + 4;
      piVar9 = local_28;
      local_21 = cVar4;
    } while (iVar13 != 0);
  }
  if ((piVar9[0x472] != 0) && ((uint)piVar9[0x475] <= (uint)piVar9[3])) {
    ExceptionList = local_1c;
    return '\0';
  }
  if (local_21 == '\0') {
    ExceptionList = local_1c;
    return '\0';
  }
  *(undefined1 *)(piVar9 + 6) = 0;
  uVar12 = 0;
  iVar13 = *piVar9;
  local_48 = local_48 & 0xffffffff;
  if (piVar9[1] - iVar13 >> 2 == 0) {
LAB_00910f99:
    uVar12 = piVar9[0xe];
    if ((uint)(piVar9[4] * 2) < uVar12) {
      do {
        local_4c = (int *)**(undefined4 **)(piVar9[0xb] + (piVar9[0xc] - 1U & piVar9[0xd]) * 4);
        pbStack_6c = local_58;
        local_28 = local_4c;
        _Find_lower_bound<>();
        if (((*(char *)(local_50 + 0xd) == '\0') && (*(int **)(local_50 + 0x10) <= local_4c)) &&
           (local_50 != piVar9[0xf])) {
          pbStack_6c = (byte *)&local_48;
          piVar6 = (int *)FUN_00915790();
          if (*(int *)(*piVar6 + 0x14) != 0) {
            pbStack_6c = (byte *)&local_40;
            piVar6 = (int *)FUN_00915790();
            iVar13 = *(int *)(*piVar6 + 0x14);
            if (DAT_00c7de78 == 0) {
              puVar11 = &DAT_00c7f618;
            }
            else {
              puVar11 = (uint *)(DAT_00c7de78 + 0x30);
            }
            if (iVar13 != 0) {
              uVar15 = *(uint *)(iVar13 + -4);
              uVar12 = *puVar11;
              *puVar11 = *puVar11 - uVar15;
              puVar11[1] = puVar11[1] - (uint)(uVar12 < uVar15);
              pbStack_6c = (byte *)0x911051;
              free((void *)(iVar13 + -4));
            }
            local_14 = 0xffffffff;
            pbStack_6c = local_38;
            piVar6 = (int *)FUN_00915790();
            *(undefined4 *)(*piVar6 + 0x14) = 0;
          }
          pbStack_6c = (byte *)0x911080;
          FUN_00914340();
          uVar12 = piVar9[0xe];
        }
        uVar12 = uVar12 - 1;
        piVar9[0xe] = uVar12;
        if (uVar12 == 0) {
          piVar9[0xd] = 0;
        }
        else {
          piVar9[0xd] = piVar9[0xd] + 1;
        }
      } while ((uint)(piVar9[4] * 2) < uVar12);
    }
    pbStack_6c = (byte *)0x9110b0;
    FUN_0090d640();
    if (((piVar9[0x62c] != 0 || piVar9[0x62d] != 0) && (piVar9[0x62d] == 0)) &&
       ((uint)piVar9[0x62c] <= (uint)piVar9[3])) {
      piVar9[0x62c] = 0;
      piVar9[0x62d] = 0;
      pbStack_6c = (byte *)0x9110e8;
      FUN_006f9770();
    }
    piVar9[3] = piVar9[3] + 1;
    ExceptionList = local_1c;
    return local_21;
  }
LAB_00910b70:
  local_3c = *(byte **)(iVar13 + uVar12 * 4);
  if ((local_3c[8] & 1) == 0) {
    local_3c[0x388] = 0;
    local_3c[0x389] = 0;
    local_3c[0x38a] = 0;
    local_3c[0x38b] = 0;
    local_3c[0x38c] = 0;
    local_3c[0x38d] = 0;
    local_3c[0x38e] = 0;
    local_3c[0x38f] = 0;
    local_3c[0x380] = 0;
    local_3c[0x381] = 0;
    local_3c[0x382] = 0;
    local_3c[899] = 0;
    local_3c[900] = 0;
    local_3c[0x385] = 0;
    local_3c[0x386] = 0;
    local_3c[0x387] = 0;
    local_3c[0x390] = 0;
    local_3c[0x391] = 0;
    local_3c[0x392] = 0;
    local_3c[0x393] = 0;
    local_3c[0x394] = 0;
    local_3c[0x395] = 0;
    local_3c[0x396] = 0;
    local_3c[0x397] = 0;
    local_3c[0x398] = 0;
    local_3c[0x399] = 0;
    local_3c[0x39a] = 0;
    local_3c[0x39b] = 0;
    local_3c[0x39c] = 0;
    local_3c[0x39d] = 0;
    local_3c[0x39e] = 0;
    local_3c[0x39f] = 0;
  }
  else {
    pbStack_6c = (byte *)0x910b91;
    local_2c = FUN_00901190();
    uVar15 = 0;
    uStack_34 = 0;
    _local_38 = 0;
    uVar12 = uStack_34;
    do {
      iVar13 = FUN_00900f50();
      if ((iVar13 != 0xff) && (((uint)*(ushort *)(local_2c + 4) & 1 << ((byte)iVar13 & 0x1f)) != 0))
      {
        uVar7 = 1 << (uVar15 & 0x1f);
        uVar10 = 0;
        if (0x1f < uVar15) {
          uVar10 = uVar7;
        }
        uVar7 = uVar7 ^ uVar10;
        if (0x3f < uVar15) {
          uVar10 = uVar7;
        }
        _local_38 = CONCAT44(uStack_34 | uVar7,local_38);
        uVar12 = uVar12 | uVar10;
      }
      uVar15 = uVar15 + 1;
    } while (uVar15 < 0x20);
    uVar15 = *(uint *)(local_3c + 0x380);
    *(uint *)(local_3c + 0x380) = uStack_34;
    *(uint *)(local_3c + 0x388) = ~uVar15 & uStack_34;
    *(uint *)(local_3c + 0x38c) = ~*(uint *)(local_3c + 900) & uVar12;
    *(uint *)(local_3c + 900) = uVar12;
    *(float *)(local_3c + 0x390) = (float)*(ushort *)(local_2c + 6) / 32767.0 - 1.0;
    *(float *)(local_3c + 0x394) = (float)*(ushort *)(local_2c + 8) / 32767.0 - 1.0;
    bVar17 = (*(byte *)(local_2c + 0xf) & 2) == 0;
    if (bVar17) {
      *(float *)(local_3c + 0x398) = (float)*(ushort *)(local_2c + 10) / 32767.0 - 1.0;
      fVar18 = (float)*(ushort *)(local_2c + 0xc) / 32767.0 - 1.0;
    }
    else {
      *(float *)(local_3c + 0x398) = (float)(int)*(short *)(local_2c + 10);
      fVar18 = (float)(int)*(short *)(local_2c + 0xc);
    }
    *(float *)(local_3c + 0x39c) = fVar18;
    local_3c[0x3d4] = !bVar17;
    iVar13 = DAT_00c71678;
    uVar12 = 0;
    local_4c = *(int **)(local_3c + 0xc);
    *(uint *)(local_3c + 0x3d0) = (int)*(char *)(local_2c + 0xf) & 1;
    piVar6 = *(int **)(iVar13 + 0x1baa8);
    uVar15 = *(int *)(iVar13 + 0x1baac) - (int)piVar6 >> 2;
    if (uVar15 != 0) {
      do {
        iVar13 = piVar6[uVar12];
        _local_38 = CONCAT44(iVar13,local_38);
        if (*(int **)(iVar13 + 0x1618) == local_4c) {
          if (iVar13 != 0) {
            uVar12 = 0;
            if (*(char *)(local_2c + 0xe) == '\x15') goto LAB_00910d40;
            goto LAB_00910d90;
          }
          break;
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 < uVar15);
    }
  }
  goto LAB_00910f7e;
  while( true ) {
    uVar12 = uVar12 + 1;
    piVar6 = piVar6 + 1;
    if (uVar15 <= uVar12) break;
LAB_00910d90:
    iVar13 = *piVar6;
    if (*(int **)(iVar13 + 0x1618) == local_4c) goto LAB_00910daa;
  }
  iVar13 = 0;
LAB_00910daa:
  if ((*(char *)(iVar13 + 0x26d8) != '\0') && (*(int *)(iVar13 + 0x26dc) == 0x15)) {
    *(undefined1 *)(iVar13 + 0x26d8) = 0;
    *(undefined4 *)(iVar13 + 0x26dc) = 0x3c;
    *(undefined4 *)(iVar13 + 0x26e0) = 0;
    *(undefined4 *)(iVar13 + 0x26e4) = 0;
  }
  local_22 = *(char *)(local_2c + 0xe);
  if (local_22 == '<') goto LAB_00910f7e;
  uVar12 = 0;
  piVar6 = *(int **)(DAT_00c71678 + 0x1baa8);
  uVar15 = *(int *)(DAT_00c71678 + 0x1baac) - (int)piVar6 >> 2;
  if (uVar15 != 0) {
    do {
      iVar13 = *piVar6;
      if (*(int *)(iVar13 + 0x1618) == *(int *)(local_3c + 0xc)) goto LAB_00910e26;
      uVar12 = uVar12 + 1;
      piVar6 = piVar6 + 1;
    } while (uVar12 < uVar15);
  }
  iVar13 = 0;
LAB_00910e26:
  iVar16 = (int)local_22;
  if (iVar16 != 0x15) {
    pbStack_6c = &DAT_00000008;
    FUN_00425ac0();
  }
  *(undefined1 *)(iVar13 + 0x26d8) = 1;
  *(undefined4 *)(iVar13 + 0x26e4) = 0x78;
  if (*(int *)(iVar13 + 0x26dc) == iVar16) goto LAB_00910f7e;
  *(int *)(iVar13 + 0x26dc) = iVar16;
  *(undefined4 *)(iVar13 + 0x26e0) = 0;
  if (iVar16 == 0x15) goto LAB_00910f7e;
  local_3c = (byte *)(iVar16 * 0x18 + 0x2914 + iVar13);
  if (0xf < *(uint *)(local_3c + 0x14)) {
    local_3c = *(byte **)local_3c;
  }
  pbVar2 = *(byte **)(iVar13 + 0x2834);
  if (pbVar2 == (byte *)0x0) {
LAB_00910ee9:
    pbStack_6c = local_3c;
    cVar4 = FUN_0040a5d0();
    if (cVar4 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(iVar13 + 0x2844) = 1;
    }
  }
  else {
    pbVar5 = pbVar2;
    pbVar8 = local_3c;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar5 = *(byte **)pbVar2;
    }
    do {
      bVar1 = *pbVar5;
      bVar17 = bVar1 < *pbVar8;
      if (bVar1 != *pbVar8) {
LAB_00910ed0:
        uVar12 = -(uint)bVar17 | 1;
        goto LAB_00910ed5;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar5[1];
      bVar17 = bVar1 < pbVar8[1];
      if (bVar1 != pbVar8[1]) goto LAB_00910ed0;
      pbVar5 = pbVar5 + 2;
      pbVar8 = pbVar8 + 2;
    } while (bVar1 != 0);
    uVar12 = 0;
LAB_00910ed5:
    if ((uVar12 != 0) || ((pbVar2[0x34] != 0 && (*(char *)(iVar13 + 0x2844) == '\0'))))
    goto LAB_00910ee9;
  }
  if (*(char *)(iVar13 + 0x2909) != '\0') {
    FUN_00409030();
    FUN_00409030();
  }
LAB_00910f7e:
  uVar12 = (int)local_48._4_4_ + 1;
  local_48 = CONCAT44(uVar12,(undefined4)local_48);
  iVar13 = *local_28;
  piVar9 = local_28;
  if ((uint)(local_28[1] - iVar13 >> 2) <= uVar12) goto LAB_00910f99;
  goto LAB_00910b70;
  while( true ) {
    uVar12 = uVar12 + 1;
    piVar6 = piVar6 + 1;
    if (uVar15 <= uVar12) break;
LAB_00910d40:
    iVar13 = *piVar6;
    if (*(int **)(iVar13 + 0x1618) == local_4c) goto LAB_00910d54;
  }
  iVar13 = 0;
LAB_00910d54:
  *(undefined1 *)(iVar13 + 0x26d8) = 1;
  *(undefined4 *)(iVar13 + 0x26e4) = 0;
  if (*(int *)(iVar13 + 0x26dc) != 0x15) {
    *(undefined4 *)(iVar13 + 0x26dc) = 0x15;
    *(undefined4 *)(iVar13 + 0x26e0) = 0;
  }
  goto LAB_00910f7e;
}

