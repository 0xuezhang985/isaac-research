/* Static decompiler output; not original source. Address 0x004b1210 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004b1210(void)

{
  uint *puVar1;
  int *piVar2;
  byte bVar3;
  byte *pbVar4;
  int iVar5;
  undefined1 *puVar6;
  char cVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  byte *pbVar12;
  int in_ECX;
  uint uVar13;
  int iVar14;
  byte *pbVar15;
  char *pcVar16;
  ushort uVar17;
  bool bVar18;
  undefined8 uStack_40;
  uint uStack_38;
  int local_34;
  undefined4 *local_30;
  undefined4 *local_2c;
  undefined4 local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af322d;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  iVar14 = *(int *)(in_ECX + 0x3bc);
  iVar10 = in_ECX;
  while (iVar5 = iVar14, iVar5 != 0) {
    iVar10 = iVar5;
    iVar14 = *(int *)(iVar5 + 0x3bc);
  }
  iVar14 = *(int *)(iVar10 + 0x3c0);
  while (puVar6 = &stack0xfffffffc, iVar14 != 0) {
    if ((iVar10 != in_ECX) && ((*(int *)(iVar10 + 0xb64) == 0xb || (*(int *)(iVar10 + 0xb64) == 7)))
       ) {
      uVar9 = FUN_006eef60(local_24);
      puVar1 = (uint *)(in_ECX + 0xbc6);
      uVar17 = (short)((ulonglong)uVar9 % 0x96) + 0x5a;
      uStack_38 = (uint)uVar17;
      puVar8 = &uStack_38;
      if (uVar17 <= *(ushort *)puVar1) {
        puVar8 = puVar1;
      }
      *(ushort *)puVar1 = (ushort)*puVar8;
      puVar6 = puStack_20;
      break;
    }
    iVar10 = *(int *)(iVar10 + 0x3c0);
    iVar14 = *(int *)(iVar10 + 0x3c0);
  }
  puStack_20 = puVar6;
  local_34 = 0;
  local_30 = (undefined4 *)0x0;
  local_2c = (undefined4 *)0x0;
  local_14 = 0;
  uStack_40 = (ulonglong)(uint)uStack_40;
  uStack_38 = 1;
  FUN_004a11c0(0,(int)&uStack_40 + 4);
  if (*(short *)(in_ECX + 0xbc4) == 0) {
    uVar9 = 0;
    uVar13 = (int)local_30 - local_34 >> 3;
    if (uVar13 != 0) {
      do {
        if (*(int *)(local_34 + uVar9 * 8) == 1) {
          piVar2 = (int *)(local_34 + 4 + uVar9 * 8);
          *piVar2 = *piVar2 + 1;
          if (*piVar2 < 0) {
            *(undefined4 *)(local_34 + 4 + uVar9 * 8) = 0;
          }
          goto LAB_004b137f;
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < uVar13);
    }
    uStack_40 = CONCAT44(1,(uint)uStack_40);
    uStack_38 = 1;
    if (local_30 == local_2c) {
      FUN_004a11c0(local_30,(int)&uStack_40 + 4);
    }
    else {
      *local_30 = 1;
      local_30[1] = 1;
      local_30 = local_30 + 2;
    }
  }
LAB_004b137f:
  if ((3 < *(int *)(in_ECX + 0x410)) && (*(char *)(in_ECX + 0xbc1) == '\0')) {
    uVar9 = 0;
    uVar13 = (int)local_30 - local_34 >> 3;
    if (uVar13 != 0) {
      do {
        if (*(int *)(local_34 + uVar9 * 8) == 2) {
          piVar2 = (int *)(local_34 + 4 + uVar9 * 8);
          *piVar2 = *piVar2 + 6;
          if (*piVar2 < 0) {
            *(undefined4 *)(local_34 + 4 + uVar9 * 8) = 0;
          }
          goto LAB_004b13f7;
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < uVar13);
    }
    uStack_40 = CONCAT44(2,(uint)uStack_40);
    uStack_38 = 6;
    if (local_30 == local_2c) {
      FUN_004a11c0(local_30,(int)&uStack_40 + 4);
    }
    else {
      *local_30 = 2;
      local_30[1] = 6;
      local_30 = local_30 + 2;
    }
  }
LAB_004b13f7:
  if (*(short *)(in_ECX + 0xbc6) == 0) {
    iVar14 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c4) +
             *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c0);
    iVar10 = 0;
    if (0 < iVar14) {
      iVar10 = iVar14;
    }
    if (iVar10 < 5) {
      uVar9 = 0;
      uVar13 = (int)local_30 - local_34 >> 3;
      if (uVar13 != 0) {
        do {
          if (*(int *)(local_34 + uVar9 * 8) == 3) {
            piVar2 = (int *)(local_34 + 4 + uVar9 * 8);
            *piVar2 = *piVar2 + 1;
            if (*piVar2 < 0) {
              *(undefined4 *)(local_34 + 4 + uVar9 * 8) = 0;
            }
            goto LAB_004b1488;
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < uVar13);
      }
      uStack_40 = CONCAT44(3,(uint)uStack_40);
      uStack_38 = 1;
      if (local_30 == local_2c) {
        FUN_004a11c0(local_30,(int)&uStack_40 + 4);
      }
      else {
        *local_30 = 3;
        local_30[1] = 1;
        local_30 = local_30 + 2;
      }
    }
  }
LAB_004b1488:
  uVar9 = FUN_006eef60();
  uStack_40 = 0x900000005;
  uStack_38 = 7;
  uVar11 = FUN_0049cbf0(uVar9 | 1,5,9,7);
  switch(uVar11) {
  case 0:
    *(undefined4 *)(in_ECX + 0xb64) = 8;
    pbVar4 = *(byte **)(in_ECX + 0x7c);
    if (pbVar4 == (byte *)0x0) {
LAB_004b152e:
      cVar7 = FUN_0040a5d0(&DAT_00b1d2cc,1);
      if (cVar7 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x8c) = 1;
      }
    }
    else {
      pbVar12 = pbVar4;
      if (0xf < *(uint *)(pbVar4 + 0x14)) {
        pbVar12 = *(byte **)pbVar4;
      }
      pbVar15 = &DAT_00b1d2cc;
      do {
        bVar3 = *pbVar12;
        bVar18 = bVar3 < *pbVar15;
        if (bVar3 != *pbVar15) {
LAB_004b1510:
          uVar9 = -(uint)bVar18 | 1;
          goto LAB_004b1515;
        }
        if (bVar3 == 0) break;
        bVar3 = pbVar12[1];
        bVar18 = bVar3 < pbVar15[1];
        if (bVar3 != pbVar15[1]) goto LAB_004b1510;
        pbVar12 = pbVar12 + 2;
        pbVar15 = pbVar15 + 2;
      } while (bVar3 != 0);
      uVar9 = 0;
LAB_004b1515:
      if ((uVar9 != 0) || ((pbVar4[0x34] != 0 && (*(char *)(in_ECX + 0x8c) == '\0'))))
      goto LAB_004b152e;
    }
    local_28 = 0x3f666666;
    if (*(int *)(in_ECX + 0xc64) == 0x12) {
      local_28 = 0x3fb33333;
    }
    else if (*(int *)(in_ECX + 0xc64) == 0x13) {
      local_28 = 0x3ee66666;
    }
    uStack_38 = 0x136;
    break;
  case 1:
    *(undefined4 *)(in_ECX + 0xb64) = 9;
    pbVar4 = *(byte **)(in_ECX + 0x7c);
    if (pbVar4 == (byte *)0x0) {
LAB_004b162e:
      cVar7 = FUN_0040a5d0("Attack2Start",1);
      if (cVar7 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x8c) = 1;
      }
    }
    else {
      pbVar12 = pbVar4;
      if (0xf < *(uint *)(pbVar4 + 0x14)) {
        pbVar12 = *(byte **)pbVar4;
      }
      pcVar16 = "Attack2Start";
      do {
        bVar3 = *pbVar12;
        bVar18 = bVar3 < (byte)*pcVar16;
        if (bVar3 != *pcVar16) {
LAB_004b1610:
          uVar9 = -(uint)bVar18 | 1;
          goto LAB_004b1615;
        }
        if (bVar3 == 0) break;
        bVar3 = pbVar12[1];
        bVar18 = bVar3 < (byte)pcVar16[1];
        if (bVar3 != pcVar16[1]) goto LAB_004b1610;
        pbVar12 = pbVar12 + 2;
        pcVar16 = pcVar16 + 2;
      } while (bVar3 != 0);
      uVar9 = 0;
LAB_004b1615:
      if ((uVar9 != 0) || ((pbVar4[0x34] != 0 && (*(char *)(in_ECX + 0x8c) == '\0'))))
      goto LAB_004b162e;
    }
    *(undefined2 *)(in_ECX + 0xbc4) = 0x1c2;
    local_28 = 0x3f666666;
    if (*(int *)(in_ECX + 0xc64) == 0x12) {
      local_28 = 0x3fb33333;
      uStack_38 = 0x138;
    }
    else {
      if (*(int *)(in_ECX + 0xc64) == 0x13) {
        local_28 = 0x3ee66666;
      }
      uStack_38 = 0x138;
    }
    break;
  case 2:
    *(undefined4 *)(in_ECX + 0xb64) = 10;
    local_28 = 0x3f666666;
    if (*(int *)(in_ECX + 0xc64) == 0x12) {
      local_28 = 0x3fb33333;
    }
    else if (*(int *)(in_ECX + 0xc64) == 0x13) {
      local_28 = 0x3ee66666;
    }
    uStack_38 = 0x133;
    FUN_00956780();
    FUN_0092dc30(uStack_38,0x3f800000,2,0,local_28,0);
    pbVar4 = *(byte **)(in_ECX + 0x7c);
    if (pbVar4 == (byte *)0x0) {
LAB_004b177e:
      cVar7 = FUN_0040a5d0(&DAT_00b1d2e4,1);
      if (cVar7 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x8c) = 1;
      }
    }
    else {
      pbVar12 = pbVar4;
      if (0xf < *(uint *)(pbVar4 + 0x14)) {
        pbVar12 = *(byte **)pbVar4;
      }
      pbVar15 = &DAT_00b1d2e4;
      do {
        bVar3 = *pbVar12;
        bVar18 = bVar3 < *pbVar15;
        if (bVar3 != *pbVar15) {
LAB_004b1760:
          uVar9 = -(uint)bVar18 | 1;
          goto LAB_004b1765;
        }
        if (bVar3 == 0) break;
        bVar3 = pbVar12[1];
        bVar18 = bVar3 < pbVar15[1];
        if (bVar3 != pbVar15[1]) goto LAB_004b1760;
        pbVar12 = pbVar12 + 2;
        pbVar15 = pbVar15 + 2;
      } while (bVar3 != 0);
      uVar9 = 0;
LAB_004b1765:
      if ((uVar9 != 0) || ((pbVar4[0x34] != 0 && (*(char *)(in_ECX + 0x8c) == '\0'))))
      goto LAB_004b177e;
    }
    *(undefined1 *)(in_ECX + 0xbc1) = 1;
    goto switchD_004b14c5_default;
  case 3:
    local_28 = 0x3f800000;
    if (*(int *)(in_ECX + 0xc64) == 0x12) {
      local_28 = 0x3fc00000;
    }
    else if (*(int *)(in_ECX + 0xc64) == 0x13) {
      local_28 = 0x3f000000;
    }
    uStack_38 = 0x74;
    FUN_00956780();
    FUN_0092dc30(uStack_38,0x3f800000,2,0,local_28,0);
    pbVar4 = *(byte **)(in_ECX + 0x7c);
    if (pbVar4 == (byte *)0x0) {
LAB_004b1874:
      cVar7 = FUN_0040a5d0("Attack4Start",1);
      if (cVar7 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x8c) = 1;
      }
    }
    else {
      pbVar12 = pbVar4;
      if (0xf < *(uint *)(pbVar4 + 0x14)) {
        pbVar12 = *(byte **)pbVar4;
      }
      pcVar16 = "Attack4Start";
      do {
        bVar3 = *pbVar12;
        bVar18 = bVar3 < (byte)*pcVar16;
        if (bVar3 != *pcVar16) {
LAB_004b1856:
          uVar9 = -(uint)bVar18 | 1;
          goto LAB_004b185b;
        }
        if (bVar3 == 0) break;
        bVar3 = pbVar12[1];
        bVar18 = bVar3 < (byte)pcVar16[1];
        if (bVar3 != pcVar16[1]) goto LAB_004b1856;
        pbVar12 = pbVar12 + 2;
        pcVar16 = pcVar16 + 2;
      } while (bVar3 != 0);
      uVar9 = 0;
LAB_004b185b:
      if ((uVar9 != 0) || ((pbVar4[0x34] != 0 && (*(char *)(in_ECX + 0x8c) == '\0'))))
      goto LAB_004b1874;
    }
    *(undefined4 *)(in_ECX + 0xb64) = 0xb;
    *(undefined2 *)(in_ECX + 0xbc6) = 600;
  default:
    goto switchD_004b14c5_default;
  }
  FUN_00956780();
  FUN_0092dc30(uStack_38,0x3f800000,2,0,local_28,0);
switchD_004b14c5_default:
  if (local_34 != 0) {
    uVar9 = (int)local_2c - local_34 & 0xfffffff8;
    iVar10 = local_34;
    if (0xfff < uVar9) {
      iVar10 = *(int *)(local_34 + -4);
      uVar9 = uVar9 + 0x23;
      if (0x1f < (local_34 - iVar10) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar10,uVar9);
  }
  ExceptionList = local_1c;
  return;
}

