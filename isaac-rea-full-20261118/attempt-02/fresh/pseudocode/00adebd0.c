/* Static decompiler output; not original source. Address 0x00adebd0 */

undefined4 FUN_00adebd0(int param_1,undefined4 *param_2,longlong *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  char cVar6;
  undefined1 uVar7;
  uint *puVar8;
  undefined4 *puVar9;
  int *piVar10;
  char *pcVar11;
  uint uVar12;
  char *pcVar13;
  char *pcVar14;
  int iVar15;
  byte *pbVar16;
  int iVar17;
  undefined4 *puVar18;
  uint uVar19;
  int iVar20;
  int *piVar21;
  int *piVar22;
  longlong lVar23;
  undefined4 local_36c [192];
  undefined1 local_6c [48];
  char local_3c [4];
  int *piStack_38;
  int local_34;
  uint local_30;
  int local_2c;
  uint *local_28;
  int *local_24;
  char *local_20;
  int local_1c;
  int *local_18;
  uint local_14;
  char *local_10;
  int local_c;
  uint *local_8;
  
  if ((param_1 == 0) || (param_2 == (undefined4 *)0x0)) {
    return 0xffffffff;
  }
  if (param_2[1] == 0) {
    local_28 = (uint *)(param_1 + 0x390);
    *(undefined4 *)(param_1 + 0x110) = 0;
    *(char *)local_28 = '\x01';
  }
  else {
    iVar15 = param_1 + 0xc9e4;
    FUN_00ae2630(iVar15,*param_2,param_2[1]);
    iVar17 = FUN_00ae25a0(iVar15);
    if (iVar17 != 0) {
      return 0xffffffe8;
    }
    puVar8 = (uint *)(param_1 + 0x390);
    local_28 = puVar8;
    cVar6 = FUN_00ae25a0(iVar15);
    *(char *)puVar8 = cVar6;
    uVar7 = FUN_00ae25e0(iVar15,6);
    *(undefined1 *)(param_1 + 0x393) = uVar7;
    iVar17 = FUN_00ae25a0(iVar15);
    if (iVar17 == 0) {
      *(undefined1 *)(param_1 + 0x392) = 1;
    }
    else {
      uVar7 = FUN_00ae25e0(iVar15,6);
      *(undefined1 *)(param_1 + 0x394) = uVar7;
      iVar17 = FUN_00ae25a0(iVar15);
      if (iVar17 == 0) {
        *(undefined1 *)(param_1 + 0x392) = 2;
      }
      else {
        uVar7 = FUN_00ae25e0(iVar15,6);
        *(undefined1 *)(param_1 + 0x395) = uVar7;
        *(undefined1 *)(param_1 + 0x392) = 3;
      }
    }
    if (*(char *)puVar8 == '\0') {
      iVar15 = FUN_00ae25e0(iVar15,3);
      if (iVar15 != 0) {
        return 0xffffffe9;
      }
      if (*(char *)puVar8 != '\0') goto LAB_00adee61;
      local_8 = *(uint **)(param_1 + 0xe4);
      local_24 = (int *)(param_1 + 0x104);
      local_18 = *(int **)(param_1 + 0x100);
      local_14 = *(uint *)(param_1 + 0xe0);
      local_c = *(int *)(param_1 + 0xd0);
      local_10 = (char *)0x0;
      pcVar11 = (char *)0x0;
      piVar21 = (int *)(param_1 + 0x8c);
      local_30 = 0;
      local_20 = (char *)0x0;
      _local_3c = CONCAT44(piVar21,local_3c);
      local_1c = 3;
      do {
        local_10 = local_10 + *piVar21;
        uVar12 = local_30;
        if (pcVar11 < local_10) {
          do {
            iVar15 = 0;
            uVar19 = 1;
            do {
              if (((byte)pcVar11[(int)local_8] >> 2 & uVar19 & 0xf) != 0) {
                local_2c = (iVar15 + (int)pcVar11 * 4) * 0x10;
                iVar17 = *(int *)(local_2c + local_14);
                if (-1 < iVar17) {
                  *(uint *)(local_c + iVar17 * 4) =
                       *(uint *)(local_c + iVar17 * 4) & 0xfffff9bf | 0x181;
                  local_18[uVar12] = iVar17;
                  uVar12 = uVar12 + 1;
                }
                iVar17 = *(int *)(local_2c + 4 + local_14);
                if (-1 < iVar17) {
                  *(uint *)(local_c + iVar17 * 4) =
                       *(uint *)(local_c + iVar17 * 4) & 0xfffff9bf | 0x181;
                  local_18[uVar12] = iVar17;
                  uVar12 = uVar12 + 1;
                }
                iVar17 = *(int *)(local_14 + 8 + local_2c);
                if (-1 < iVar17) {
                  *(uint *)(local_c + iVar17 * 4) =
                       *(uint *)(local_c + iVar17 * 4) & 0xfffff9bf | 0x181;
                  local_18[uVar12] = iVar17;
                  uVar12 = uVar12 + 1;
                }
                iVar17 = *(int *)(local_14 + 0xc + local_2c);
                pcVar11 = local_20;
                if (-1 < iVar17) {
                  *(uint *)(local_c + iVar17 * 4) =
                       *(uint *)(local_c + iVar17 * 4) & 0xfffff9bf | 0x181;
                  local_18[uVar12] = iVar17;
                  uVar12 = uVar12 + 1;
                }
              }
              iVar15 = iVar15 + 1;
              uVar19 = uVar19 << 1 | (uint)((int)uVar19 < 0);
            } while (iVar15 < 4);
            pcVar11 = pcVar11 + 1;
            local_20 = pcVar11;
          } while (pcVar11 < local_10);
          piVar21 = piStack_38;
        }
        piVar21 = piVar21 + 8;
        *local_24 = uVar12 - local_30;
        local_24 = local_24 + 1;
        local_1c = local_1c + -1;
        _local_3c = CONCAT44(piVar21,local_3c);
        local_30 = uVar12;
      } while (local_1c != 0);
      *(uint *)(param_1 + 0x110) = uVar12;
      local_1c = 0;
    }
    else {
LAB_00adee61:
      FUN_00adc0e0(param_1);
    }
    if (*(char *)(param_1 + 0x390) == '\0') goto LAB_00adef49;
  }
  if ((*(int *)(param_1 + 0x234) < 0) || (*(int *)(param_1 + 0x238) < 0)) {
    *(undefined4 *)(param_1 + 0x234) = 0;
    *(undefined4 *)(param_1 + 0x238) = 0;
    *(undefined4 *)(param_1 + 0x23c) = 0;
    local_8 = *(uint **)(param_1 + 0x120);
    *(uint **)(param_1 + 0x254) = local_8;
    *(uint **)(param_1 + 0x250) = local_8;
    *(uint **)(param_1 + 0x24c) = local_8;
    *(undefined4 *)(param_1 + 0xd358) = *(undefined4 *)(param_1 + 0x114);
    *(undefined4 *)(param_1 + 0xd35c) = *(undefined4 *)(param_1 + 0x118);
    *(undefined4 *)(param_1 + 0xd360) = *(undefined4 *)(param_1 + 0x11c);
    *(undefined4 *)(param_1 + 0xd364) = *(undefined4 *)(param_1 + 0x120);
    *(undefined4 *)(param_1 + 0xd368) = *(undefined4 *)(param_1 + 0x124);
    *(undefined4 *)(param_1 + 0xd36c) = *(undefined4 *)(param_1 + 0x128);
    *(undefined4 *)(param_1 + 0xd370) = *(undefined4 *)(param_1 + 300);
    *(undefined4 *)(param_1 + 0xd374) = *(undefined4 *)(param_1 + 0x130);
    *(undefined4 *)(param_1 + 0xd378) = *(undefined4 *)(param_1 + 0x134);
    *(undefined4 *)(param_1 + 0xd37c) = *(undefined4 *)(param_1 + 0x138);
    *(undefined4 *)(param_1 + 0xd380) = *(undefined4 *)(param_1 + 0x13c);
    *(undefined4 *)(param_1 + 0xd384) = *(undefined4 *)(param_1 + 0x140);
    iVar15 = *(int *)(param_1 + 8);
    uVar12 = (int)*(uint *)(param_1 + 0x268) >> 0x1f;
    iVar17 = (*(uint *)(param_1 + 0x268) ^ uVar12) - uVar12;
    uVar12 = (int)*(uint *)(param_1 + 0x26c) >> 0x1f;
    memset((char *)((int)local_8 + (-0x10 - (iVar15 + 0xf) * iVar17)),0x80,
           (iVar15 + 0x20) * iVar17 +
           ((*(uint *)(param_1 + 0x26c) ^ uVar12) - uVar12) *
           (iVar15 + 0x20 >> (~(byte)(*(uint *)(param_1 + 0x30) >> 1) & 1)) * 2 + 0x10);
  }
LAB_00adef49:
  if (*(int *)(param_1 + 0x110) < 1) {
    lVar5 = *(longlong *)(param_1 + 0x378);
    uVar12 = *(uint *)(param_1 + 0x380);
    local_8 = *(uint **)(param_1 + 900);
    lVar23 = __allshl();
    lVar5 = (lVar23 - lVar5) + CONCAT44(local_8,uVar12);
    *(uint *)(param_1 + 900) = (int)local_8 + (uint)(0xfffffffe < uVar12);
    *(longlong *)(param_1 + 0x388) = lVar5;
    *(uint *)(param_1 + 0x380) = uVar12 + 1;
    if (param_3 != (longlong *)0x0) {
      *param_3 = lVar5;
    }
    return 1;
  }
  for (local_2c = 0;
      (local_2c == *(int *)(param_1 + 0x234) || (local_2c == *(int *)(param_1 + 0x238)));
      local_2c = local_2c + 1) {
  }
  *(int *)(param_1 + 0x23c) = local_2c;
  *(undefined4 *)(param_1 + 0x254) = *(undefined4 *)(param_1 + (local_2c + 6) * 0x30);
  if (*(char *)(param_1 + 0x390) == '\0') {
    *(undefined4 *)(param_1 + 0x378) = *(undefined4 *)(param_1 + 0x380);
    *(undefined4 *)(param_1 + 0x37c) = *(undefined4 *)(param_1 + 900);
  }
  else {
    iVar15 = param_1 + 0xc9e4;
    local_8 = (uint *)FUN_00ae25e0(iVar15,3);
    if (local_8 == (uint *)0x0) {
      iVar17 = 0;
      _local_3c = 0;
      do {
        iVar20 = FUN_00ae25e0(iVar15,3);
        pcVar11 = &DAT_00b18e00 + iVar17;
        iVar17 = iVar17 + 1;
        local_3c[iVar20] = *pcVar11;
      } while (iVar17 < 8);
      local_10 = local_3c;
    }
    else {
      local_10 = "Xiph.Org libtheora 1.2.0alpha 20100924 (Ptalarbvorm)" + (int)local_8 * 8 + 0x30;
    }
    puVar8 = (uint *)&DAT_00b18ee4;
    if (local_8 != (uint *)0x7) {
      puVar8 = (uint *)&DAT_00b18e34;
    }
    iVar17 = *(int *)(param_1 + 0xf0);
    uVar19 = 0;
    uVar12 = *(uint *)(param_1 + 0xfc);
    local_30 = uVar12;
    local_1c = iVar17;
    local_8 = puVar8;
    if (uVar12 != 0) {
      do {
        if ('\0' < *(char *)(uVar19 + iVar17)) {
          iVar17 = FUN_00ae2740(iVar15,puVar8);
          *(char *)(uVar19 + local_1c) = local_10[iVar17];
          uVar12 = local_30;
          iVar17 = local_1c;
        }
        uVar19 = uVar19 + 1;
      } while (uVar19 < uVar12);
    }
    FUN_00add490(param_1);
  }
  iVar15 = *(int *)(param_1 + 0x110);
  local_1c = iVar15;
  if (0 < iVar15) {
    local_20 = *(char **)(param_1 + 0xd0);
    local_18 = *(int **)(param_1 + 0x100);
    if (*(char *)(param_1 + 0x392) == '\x01') {
      iVar17 = 0;
      do {
        piVar21 = local_18 + iVar17;
        iVar17 = iVar17 + 1;
        *(uint *)(local_20 + *piVar21 * 4) = *(uint *)(local_20 + *piVar21 * 4) & 0xffffffc3;
      } while (iVar17 < iVar15);
    }
    else {
      local_c = param_1 + 0xc9e4;
      local_14 = FUN_00ae25a0(local_c);
      pcVar11 = local_20;
      local_24 = (int *)0x0;
      iVar17 = 0;
      do {
        local_10 = (char *)FUN_00ae2740(local_c,&DAT_00b18e08);
        if (0xf < (int)local_10) {
          uVar12 = (uint)local_10 & 0x1f;
          iVar15 = FUN_00ae25e0(local_c,(int)((int)local_10 - uVar12) >> 4);
          local_10 = (char *)(iVar15 + 6 + uVar12);
          iVar15 = local_1c;
        }
        local_8 = (uint *)((local_14 & 0xf) << 2);
        pcVar13 = local_10;
        do {
          pcVar13 = pcVar13 + -1;
          piVar21 = local_18 + iVar17;
          iVar17 = iVar17 + 1;
          *(uint *)(pcVar11 + *piVar21 * 4) =
               *(uint *)(pcVar11 + *piVar21 * 4) & 0xffffffc3 | (uint)local_8;
          local_24 = (int *)((int)local_24 + local_14);
          if ((int)pcVar13 < 1) break;
        } while (iVar17 < iVar15);
        if (((int)local_10 < 0x1021) || (iVar15 <= iVar17)) {
          local_14 = (uint)(local_14 == 0);
        }
        else {
          local_14 = FUN_00ae25a0(local_c);
        }
        local_8 = local_28;
      } while (iVar17 < iVar15);
      if ((*(char *)(param_1 + 0x392) == '\x03') && (0 < (int)local_24)) {
        iVar17 = 0;
        bVar1 = local_20[*local_18 * 4];
        while ((bVar1 & 0x3c) == 0) {
          iVar20 = iVar17 + 1;
          iVar17 = iVar17 + 1;
          bVar1 = local_20[local_18[iVar20] * 4];
        }
        local_14 = FUN_00ae25a0(local_c);
        pcVar11 = local_20;
        do {
          local_10 = (char *)FUN_00ae2740(local_c,&DAT_00b18e08);
          pcVar13 = local_10;
          if (0xf < (int)local_10) {
            uVar12 = (uint)local_10 & 0x1f;
            iVar15 = FUN_00ae25e0(local_c,(int)((int)local_10 - uVar12) >> 4);
            pcVar13 = (char *)(iVar15 + 6 + uVar12);
            iVar15 = local_1c;
            local_10 = pcVar13;
          }
          for (; iVar17 < iVar15; iVar17 = iVar17 + 1) {
            uVar12 = *(uint *)(pcVar11 + local_18[iVar17] * 4);
            local_8 = (uint *)(pcVar11 + local_18[iVar17] * 4);
            pcVar14 = pcVar13;
            if ((uVar12 & 0x3c) != 0) {
              pcVar14 = pcVar13 + -1;
              if ((int)pcVar13 < 1) break;
              *local_8 = (uVar12 + local_14 * 4 ^ uVar12) & 0x3c ^ uVar12;
            }
            pcVar13 = pcVar14;
          }
          if (((int)local_10 < 0x1021) || (iVar15 <= iVar17)) {
            local_14 = (uint)(local_14 == 0);
          }
          else {
            local_14 = FUN_00ae25a0(local_c);
          }
        } while (iVar17 < iVar15);
      }
    }
  }
  iVar15 = 0;
  puVar9 = local_36c;
  do {
    uVar2 = *(undefined4 *)(param_1 + 0x104 + iVar15 * 4);
    iVar15 = iVar15 + 1;
    puVar18 = puVar9;
    for (iVar17 = 0x40; iVar17 != 0; iVar17 = iVar17 + -1) {
      *puVar18 = uVar2;
      puVar18 = puVar18 + 1;
    }
    puVar9 = puVar9 + 0x40;
  } while (iVar15 < 3);
  iVar15 = param_1 + 0xc9e4;
  local_34 = FUN_00ae25e0(iVar15,4);
  local_30 = FUN_00ae25e0(iVar15,4);
  *(undefined4 *)(param_1 + 0xce38) = 0;
  local_1c = FUN_00adc4c0(param_1,&local_34,local_36c);
  local_10 = (char *)FUN_00ae25e0(iVar15,4);
  local_8 = (uint *)FUN_00ae25e0(iVar15,4);
  iVar15 = 1;
  iVar17 = 1;
  do {
    local_8 = (uint *)((int)local_8 + 0x10);
    local_34 = (int)local_10 + 0x10;
    local_30 = (uint)local_8;
    local_10 = (char *)local_34;
    if (iVar15 < (int)(uint)(byte)(&UNK_00b191d0)[iVar17]) {
      do {
        local_1c = FUN_00adbed0(param_1,iVar15,&local_34,local_36c,local_1c);
        iVar15 = iVar15 + 1;
      } while (iVar15 < (int)(uint)(byte)(&UNK_00b191d0)[iVar17]);
    }
    iVar17 = iVar17 + 1;
  } while (iVar17 < 5);
  lVar5 = *(longlong *)(param_1 + 0x378);
  uVar12 = *(uint *)(param_1 + 0x380);
  local_8 = *(uint **)(param_1 + 900);
  lVar23 = __allshl();
  lVar5 = (lVar23 - lVar5) + CONCAT44(local_8,uVar12);
  local_10 = (char *)lVar5;
  *(uint *)(param_1 + 0x380) = uVar12 + 1;
  *(longlong *)(param_1 + 0x388) = lVar5;
  *(uint *)(param_1 + 900) = (int)local_8 + (uint)(0xfffffffe < uVar12);
  if (param_3 != (longlong *)0x0) {
    *param_3 = lVar5;
  }
  *(int *)(param_1 + 0xdf50) = 4 << (~(byte)(*(uint *)(param_1 + 0x30) >> 1) & 1);
  puVar9 = (undefined4 *)(param_1 + 0xcb38);
  puVar18 = (undefined4 *)(param_1 + 0xd590);
  for (iVar15 = 0xc0; iVar15 != 0; iVar15 = iVar15 + -1) {
    *puVar18 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar18 = puVar18 + 1;
  }
  puVar9 = (undefined4 *)(param_1 + 0xce38);
  puVar18 = (undefined4 *)(param_1 + 0xdb90);
  for (iVar15 = 0xc0; iVar15 != 0; iVar15 = iVar15 + -1) {
    *puVar18 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar18 = puVar18 + 1;
  }
  iVar15 = *(int *)(param_1 + 0x100);
  *(int *)(param_1 + 0xde90) = iVar15;
  iVar17 = iVar15 + *(int *)(param_1 + 0xdc) * 4;
  *(int *)(param_1 + 0xde9c) = iVar17;
  iVar15 = iVar15 + *(int *)(param_1 + 0x104) * 4;
  *(int *)(param_1 + 0xde94) = iVar15;
  iVar17 = iVar17 + (*(int *)(param_1 + 0x104) - *(int *)(param_1 + 0x7c)) * 4;
  *(int *)(param_1 + 0xdea0) = iVar17;
  iVar20 = 0;
  *(int *)(param_1 + 0xdea4) = iVar17 + (*(int *)(param_1 + 0x108) - *(int *)(param_1 + 0x9c)) * 4;
  *(int *)(param_1 + 0xde98) = iVar15 + *(int *)(param_1 + 0x108) * 4;
  puVar9 = (undefined4 *)(param_1 + 0xdec4);
  local_8 = (uint *)(int)((ulonglong)lVar5 >> 0x20);
  do {
    if (*(char *)(param_1 + 0x392) != '\0') {
      pbVar16 = (byte *)(param_1 + 0x393);
      local_8 = (uint *)(-0x393 - param_1);
      puVar18 = puVar9;
      do {
        puVar18[-1] = *(undefined4 *)(param_1 + 0x398 + (iVar20 + (uint)*pbVar16 * 3) * 8);
        bVar1 = *pbVar16;
        pbVar16 = pbVar16 + 1;
        *puVar18 = *(undefined4 *)(param_1 + 0x39c + (iVar20 + (uint)bVar1 * 3) * 8);
        puVar18 = puVar18 + 2;
      } while ((int)(pbVar16 + (int)local_8) < (int)(uint)*(byte *)(param_1 + 0x392));
    }
    iVar20 = iVar20 + 1;
    puVar9 = puVar9 + 6;
  } while (iVar20 < 3);
  memset((void *)(param_1 + 0xdf20),0,0x30);
  cVar6 = *(char *)(*(byte *)(param_1 + 0x393) + 0xc9a0 + param_1);
  *(uint *)(param_1 + 0xdf54) = (uint)(cVar6 != '\0');
  if (cVar6 != '\0') {
    (**(code **)(param_1 + 0x5c))(param_1 + 0xd490,cVar6);
  }
  iVar15 = FUN_00add7a0(param_1);
  if (iVar15 == 0) {
    *(undefined4 *)(param_1 + 0xdf58) = *(undefined4 *)(param_1 + 0xd144);
  }
  else {
    *(undefined4 *)(param_1 + 0xdf58) = 0;
    iVar15 = *(int *)(param_1 + 0x23c);
    puVar9 = (undefined4 *)(param_1 + 0x114 + iVar15 * 0x30);
    uVar2 = puVar9[1];
    uVar3 = puVar9[2];
    uVar4 = puVar9[3];
    *(undefined4 *)(param_1 + 0xd358) = *puVar9;
    *(undefined4 *)(param_1 + 0xd35c) = uVar2;
    *(undefined4 *)(param_1 + 0xd360) = uVar3;
    *(undefined4 *)(param_1 + 0xd364) = uVar4;
    puVar9 = (undefined4 *)(param_1 + 0x124 + iVar15 * 0x30);
    uVar2 = puVar9[1];
    uVar3 = puVar9[2];
    uVar4 = puVar9[3];
    *(undefined4 *)(param_1 + 0xd368) = *puVar9;
    *(undefined4 *)(param_1 + 0xd36c) = uVar2;
    *(undefined4 *)(param_1 + 0xd370) = uVar3;
    *(undefined4 *)(param_1 + 0xd374) = uVar4;
    puVar9 = (undefined4 *)(param_1 + 0x134 + iVar15 * 0x30);
    uVar2 = puVar9[1];
    uVar3 = puVar9[2];
    uVar4 = puVar9[3];
    *(undefined4 *)(param_1 + 0xd378) = *puVar9;
    *(undefined4 *)(param_1 + 0xd37c) = uVar2;
    *(undefined4 *)(param_1 + 0xd380) = uVar3;
    *(undefined4 *)(param_1 + 0xd384) = uVar4;
  }
  *(undefined4 *)(param_1 + 0xd390) = 0;
  *(undefined4 *)(param_1 + 0xd394) = 0;
  *(undefined4 *)(param_1 + 0xd398) = 0;
  *(undefined4 *)(param_1 + 0xd39c) = 0;
  *(undefined4 *)(param_1 + 0xd3a0) = 0;
  *(undefined4 *)(param_1 + 0xd3a4) = 0;
  *(undefined4 *)(param_1 + 0xd3a8) = 0;
  *(undefined4 *)(param_1 + 0xd3ac) = 0;
  *(undefined4 *)(param_1 + 0xd3b0) = 0;
  *(undefined4 *)(param_1 + 0xd3b4) = 0;
  *(undefined4 *)(param_1 + 0xd3b8) = 0;
  *(undefined4 *)(param_1 + 0xd3bc) = 0;
  *(undefined4 *)(param_1 + 0xd3c0) = 0;
  *(undefined4 *)(param_1 + 0xd3c4) = 0;
  *(undefined4 *)(param_1 + 0xd3c8) = 0;
  *(undefined4 *)(param_1 + 0xd3cc) = 0;
  *(undefined4 *)(param_1 + 0xd3d0) = 0;
  *(undefined4 *)(param_1 + 0xd3d4) = 0;
  *(undefined4 *)(param_1 + 0xd3d8) = 0;
  *(undefined4 *)(param_1 + 0xd3dc) = 0;
  *(undefined4 *)(param_1 + 0xd3e0) = 0;
  *(undefined4 *)(param_1 + 0xd3e4) = 0;
  *(undefined4 *)(param_1 + 0xd3e8) = 0;
  *(undefined4 *)(param_1 + 0xd3ec) = 0;
  *(undefined4 *)(param_1 + 0xd3f0) = 0;
  *(undefined4 *)(param_1 + 0xd3f4) = 0;
  *(undefined4 *)(param_1 + 0xd3f8) = 0;
  *(undefined4 *)(param_1 + 0xd3fc) = 0;
  *(undefined4 *)(param_1 + 0xd400) = 0;
  *(undefined4 *)(param_1 + 0xd404) = 0;
  *(undefined4 *)(param_1 + 0xd408) = 0;
  *(undefined4 *)(param_1 + 0xd40c) = 0;
  FUN_00adbe40(local_6c,(undefined4 *)(param_1 + 0xd358));
  iVar15 = *(int *)(param_1 + 0xdf50);
  local_18 = (int *)0x0;
  local_30 = 0;
  do {
    piVar21 = (int *)(param_1 + 0xdf14);
    local_20 = *(char **)(param_1 + 0x74);
    local_8 = (uint *)(local_30 + iVar15);
    _local_3c = CONCAT44(local_20,local_3c);
    local_14 = (uint)((int)local_8 < (int)local_20);
    local_24 = (int *)(param_1 + 0x74);
    local_c = 0;
    local_1c = (int)local_20;
    do {
      iVar15 = local_c;
      if ((local_c == 0) || ((*(byte *)(param_1 + 0x30) & 2) != 0)) {
        local_10 = (char *)0x0;
      }
      else {
        local_10 = (char *)0x1;
      }
      iVar17 = (int)local_30 >> (sbyte)local_10;
      piVar21[-3] = iVar17;
      iVar17 = (*(int *)(param_1 + 0xdf50) >> (sbyte)local_10) + iVar17;
      iVar20 = *local_24;
      if (iVar17 < *local_24) {
        iVar20 = iVar17;
      }
      *piVar21 = iVar20;
      FUN_00adc740(param_1,param_1 + 0xd390,local_c);
      FUN_00add000(param_1,param_1 + 0xd390,iVar15);
      uVar12 = local_14;
      piVar10 = local_18;
      uVar19 = 0;
      piVar22 = (int *)0;
      if (*(int *)(param_1 + 0xdf54) != 0) {
        (**(code **)(param_1 + 0x60))
                  (param_1,param_1 + 0xd490,2,local_c,piVar21[-3] - (int)local_18,
                   *piVar21 - local_14);
        uVar19 = uVar12;
        piVar22 = piVar10;
      }
      FUN_00ae1060(param_1,local_2c,local_c,piVar21[-3] * 8 + (int)piVar22 * -10,
                   *piVar21 * 8 + uVar19 * -10);
      iVar15 = 2;
      if (local_c != 0) {
        iVar15 = 5;
      }
      if (*(int *)(param_1 + 0xdf58) < iVar15) {
        if (*(int *)(param_1 + 0xdf54) != 0) {
          piVar22 = (int *)((int)piVar22 + (int)local_18);
          uVar19 = uVar19 + local_14;
        }
      }
      else {
        uVar19 = uVar19 + local_14;
        piVar22 = (int *)((int)piVar22 + (int)local_18);
        FUN_00adcaa0(param_1,param_1 + 0xd358,local_2c * 0x30 + 0x114 + param_1,local_c,
                     piVar21[-3] - (int)piVar22,*piVar21 - uVar19);
        iVar15 = 3;
        if (local_c != 0) {
          iVar15 = 6;
        }
        if (iVar15 <= *(int *)(param_1 + 0xdf58)) {
          uVar19 = uVar19 + local_14;
          piVar22 = (int *)((int)piVar22 + (int)local_18);
          FUN_00adcd70(param_1,param_1 + 0xd358,local_c,piVar21[-3] - (int)piVar22,*piVar21 - uVar19
                      );
        }
      }
      iVar15 = piVar21[-3] - (int)piVar22 << ((byte)local_10 & 0x1f);
      if (iVar15 < (int)local_20) {
        local_20 = (char *)iVar15;
      }
      iVar15 = *piVar21 - uVar19 << ((byte)local_10 & 0x1f);
      piVar10 = piStack_38;
      if (iVar15 < (int)piStack_38) {
        piVar10 = (int *)iVar15;
      }
      local_24 = local_24 + 8;
      local_c = local_c + 1;
      _local_3c = CONCAT44(piVar10,local_3c);
      piVar21 = piVar21 + 1;
    } while (local_c < 3);
    if (*(int *)(param_1 + 0xd38c) != 0) {
      (**(code **)(param_1 + 100))();
      (**(code **)(param_1 + 0xd38c))
                (*(undefined4 *)(param_1 + 0xd388),local_6c,
                 *(int *)(param_1 + 0x74) - (int)piStack_38,*(int *)(param_1 + 0x74) - (int)local_20
                );
    }
    iVar15 = *(int *)(param_1 + 0xdf50);
    local_30 = local_30 + iVar15;
    local_18 = (int *)0x1;
  } while ((int)local_8 < local_1c);
  iVar15 = 0;
  do {
    FUN_00ae0fa0(param_1,local_2c,iVar15);
    iVar15 = iVar15 + 1;
  } while (iVar15 < 3);
  if ((char)*local_28 == '\0') {
    *(undefined4 *)(param_1 + 0x234) = *(undefined4 *)(param_1 + 0x23c);
    *(undefined4 *)(param_1 + 0x24c) = *(undefined4 *)(param_1 + 0x254);
  }
  *(undefined4 *)(param_1 + 0x238) = *(undefined4 *)(param_1 + 0x23c);
  *(undefined4 *)(param_1 + 0x250) = *(undefined4 *)(param_1 + 0x254);
  (**(code **)(param_1 + 100))();
  return 0;
}

