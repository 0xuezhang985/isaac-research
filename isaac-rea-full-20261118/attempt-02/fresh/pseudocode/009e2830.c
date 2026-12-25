/* Static decompiler output; not original source. Address 0x009e2830 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_009e2830(void)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  int *piVar9;
  int *in_ECX;
  byte *pbVar10;
  byte *pbVar11;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar12;
  undefined4 extraout_ECX_01;
  char *pcVar13;
  uint uVar14;
  int iVar15;
  undefined1 *puVar16;
  int iVar17;
  bool bVar18;
  undefined1 *local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  char *local_3c;
  int local_38;
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0f8b5;
  local_1c = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_24 = uVar4;
  puVar8 = &stack0xfffffffc;
  if (*(char *)((int)in_ECX + 0x2cd) == '\0') {
    local_2c = 0;
    local_28 = 0xf;
    local_3c = (char *)0x0;
    local_3c = (char *)FUN_0040cf00(uVar4);
    local_2c = 0x17;
    local_28 = 0x1f;
    builtin_strncpy(local_3c,"gfx/grid/grid_rail.anm2",0x18);
    local_14 = 0;
    FUN_0040bd50(&local_3c,0);
    local_14 = 0xffffffff;
    if (0xf < local_28) {
      uVar14 = local_28 + 1;
      pcVar13 = local_3c;
      if (0xfff < uVar14) {
        pcVar13 = *(char **)(local_3c + -4);
        uVar14 = local_28 + 0x24;
        if ((char *)0x1f < local_3c + (-4 - (int)pcVar13)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pcVar13,uVar14);
    }
    pbVar10 = (byte *)(in_ECX + 0x77);
    local_2c = 0;
    local_28 = 0xf;
    local_3c = (char *)((uint)local_3c & 0xffffff00);
    if (0xf < (uint)in_ECX[0x7c]) {
      pbVar10 = *(byte **)pbVar10;
    }
    pbVar2 = (byte *)in_ECX[0x7e];
    if (pbVar2 != (byte *)0x0) {
      pbVar5 = pbVar2;
      pbVar11 = pbVar10;
      if (0xf < *(uint *)(pbVar2 + 0x14)) {
        pbVar5 = *(byte **)pbVar2;
      }
      do {
        bVar1 = *pbVar5;
        bVar18 = bVar1 < *pbVar11;
        if (bVar1 != *pbVar11) {
LAB_009e2992:
          uVar14 = -(uint)bVar18 | 1;
          goto LAB_009e2997;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar5[1];
        bVar18 = bVar1 < pbVar11[1];
        if (bVar1 != pbVar11[1]) goto LAB_009e2992;
        pbVar5 = pbVar5 + 2;
        pbVar11 = pbVar11 + 2;
      } while (bVar1 != 0);
      uVar14 = 0;
LAB_009e2997:
      if ((uVar14 == 0) &&
         ((puVar8 = puStack_20, pbVar2[0x34] == 0 || ((char)in_ECX[0x82] != '\0'))))
      goto LAB_009e29d2;
    }
    cVar3 = FUN_0040a5d0(pbVar10,1);
    puVar8 = puStack_20;
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x82) = 1;
      puVar8 = puStack_20;
    }
  }
LAB_009e29d2:
  puStack_20 = puVar8;
  piVar9 = in_ECX + 1;
  memset(piVar9,0xff,0x1c0);
  cVar3 = FUN_0074efd0();
  if ((cVar3 == '\0') || (*(int *)(DAT_00c71678 + 0x1830c) != 1)) {
    if (*(int *)(*in_ECX + 0x1d18) == 0x2e) {
      local_3c = (char *)FUN_0040cf00(uVar4);
      local_2c = 0x1e;
      local_28 = 0x1f;
      builtin_strncpy(local_3c,"gfx/grid/grid_rails_ashpit.png",0x1f);
      local_14 = 2;
      goto LAB_009e2a5d;
    }
    local_3c = (char *)FUN_0040cf00(uVar4);
    local_2c = 0x17;
    local_28 = 0x1f;
    builtin_strncpy(local_3c,"gfx/grid/grid_rails.png",0x18);
    local_14 = 3;
    FUN_0040bf30(0,&local_3c);
    local_14 = 0xffffffff;
    uVar12 = extraout_ECX_01;
    if (local_28 < 0x10) goto LAB_009e2a9f;
    uVar4 = local_28 + 1;
    pcVar13 = local_3c;
    if (0xfff < uVar4) {
      pcVar13 = *(char **)(local_3c + -4);
      iVar6 = (int)local_3c - (int)pcVar13;
      goto joined_r0x009e2c4b;
    }
  }
  else {
    local_3c = (char *)FUN_0040cf00(uVar4);
    local_2c = 0x21;
    local_28 = 0x2f;
    builtin_strncpy(local_3c,"gfx/grid/grid_rails_mineshaft.png",0x22);
    local_14 = 1;
LAB_009e2a5d:
    FUN_0040bf30(0,&local_3c);
    local_14 = 0xffffffff;
    uVar12 = extraout_ECX;
    if (local_28 < 0x10) goto LAB_009e2a9f;
    uVar4 = local_28 + 1;
    pcVar13 = local_3c;
    if (0xfff < uVar4) {
      pcVar13 = *(char **)(local_3c + -4);
      iVar6 = (int)local_3c - (int)pcVar13;
joined_r0x009e2c4b:
      uVar4 = local_28 + 0x24;
      if (0x1f < iVar6 - 4U) {
        local_14 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
  }
  local_14 = 0xffffffff;
  FUN_00aef15c(pcVar13,uVar4);
  uVar12 = extraout_ECX_00;
LAB_009e2a9f:
  FUN_0040c000(uVar12);
  iVar6 = *in_ECX;
  if ((*(int *)(iVar6 + 4) == 0) || (iVar17 = *(int *)(*(int *)(iVar6 + 4) + 0x10), iVar17 == 0)) {
    iVar17 = *(int *)(iVar6 + 0xc);
    iVar6 = *(int *)(iVar6 + 0x10);
  }
  else {
    iVar15 = *(int *)(iVar17 + 0x48);
    iVar17 = *(int *)(iVar6 + 0xc);
    iVar6 = *(int *)(iVar6 + 0x10);
    if (iVar15 == 0xb) {
      local_48 = 0;
      if (0 < iVar17) {
        do {
          *(undefined1 *)((int)piVar9 + local_48) = 0xa1;
          iVar15 = 8;
          if (0xc < local_48) {
            iVar15 = iVar6 + -1;
          }
          *(undefined1 *)((int)piVar9 + local_48 + iVar15 * iVar17) = 0x91;
          local_48 = local_48 + 1;
        } while (local_48 < iVar17);
      }
      uVar4 = 0;
      if (iVar6 + -1 < 1) {
        ExceptionList = local_1c;
        return;
      }
      iVar15 = 0;
      local_50 = (undefined1 *)(iVar17 + 3 + (int)in_ECX);
      do {
        bVar18 = uVar4 < 8;
        uVar4 = uVar4 + 1;
        iVar7 = (-(uint)bVar18 & 0xfffffff3) + 0x11 + iVar15;
        iVar15 = iVar15 + iVar17;
        *(undefined1 *)(iVar7 + (int)in_ECX) = 0xa0;
        *local_50 = 0x90;
        local_50 = local_50 + iVar17;
      } while ((int)uVar4 < iVar6 + -1);
      ExceptionList = local_1c;
      return;
    }
    if (iVar15 == 0xc) {
      local_48 = 0;
      if (0 < iVar17) {
        do {
          *(undefined1 *)((int)piVar9 + local_48) = 0xa1;
          iVar15 = iVar6 + -1;
          if (0xe < local_48) {
            iVar15 = 8;
          }
          *(undefined1 *)((int)piVar9 + local_48 + iVar15 * iVar17) = 0x91;
          local_48 = local_48 + 1;
        } while (local_48 < iVar17);
      }
      local_50 = (undefined1 *)0x0;
      if (iVar6 + -1 < 1) {
        ExceptionList = local_1c;
        return;
      }
      iVar15 = 0;
      do {
        *(undefined1 *)((int)piVar9 + iVar15) = 0xa0;
        iVar7 = iVar17 + 3;
        if (7 < local_50) {
          iVar7 = 0x12;
        }
        iVar7 = iVar7 + iVar15;
        iVar15 = iVar15 + iVar17;
        *(undefined1 *)(iVar7 + (int)in_ECX) = 0x90;
        local_50 = (undefined1 *)((int)local_50 + 1);
      } while ((int)local_50 < iVar6 + -1);
      ExceptionList = local_1c;
      return;
    }
    if (iVar15 == 9) {
      iVar15 = 0;
      iVar6 = iVar6 + -1;
      if (0 < iVar17) {
        do {
          iVar7 = 0;
          if (iVar15 < 0xe) {
            iVar7 = 7;
          }
          *(undefined1 *)((int)in_ECX + iVar15 + iVar7 * iVar17 + 4) = 0xa1;
          *(undefined1 *)((int)in_ECX + iVar15 + iVar17 * iVar6 + 4) = 0x91;
          iVar15 = iVar15 + 1;
        } while (iVar15 < iVar17);
      }
      uVar4 = 0;
      if (iVar6 < 1) {
        ExceptionList = local_1c;
        return;
      }
      local_50 = (undefined1 *)((int)in_ECX + 3);
      iVar15 = 0;
      do {
        local_50 = local_50 + iVar17;
        bVar18 = 7 < uVar4;
        uVar4 = uVar4 + 1;
        iVar7 = (-(uint)bVar18 & 0xfffffff3) + 0x11 + iVar15;
        iVar15 = iVar15 + iVar17;
        *(undefined1 *)(iVar7 + (int)in_ECX) = 0xa0;
        *local_50 = 0x90;
      } while ((int)uVar4 < iVar6);
      ExceptionList = local_1c;
      return;
    }
    if (iVar15 == 10) {
      iVar6 = iVar6 + -1;
      iVar15 = 0;
      if (0 < iVar17) {
        do {
          iVar7 = 7;
          if (iVar15 < 0xf) {
            iVar7 = 0;
          }
          *(undefined1 *)((int)in_ECX + iVar15 + iVar7 * iVar17 + 4) = 0xa1;
          *(undefined1 *)((int)in_ECX + iVar15 + iVar17 * iVar6 + 4) = 0x91;
          iVar15 = iVar15 + 1;
        } while (iVar15 < iVar17);
      }
      uVar4 = 0;
      if (iVar6 < 1) {
        ExceptionList = local_1c;
        return;
      }
      local_48 = 0;
      do {
        *(undefined1 *)((int)in_ECX + local_48 + 4) = 0xa0;
        if (uVar4 < 8) {
          local_4c = 0x12;
        }
        else {
          local_4c = iVar17 + 3;
        }
        uVar4 = uVar4 + 1;
        *(undefined1 *)(local_48 + local_4c + (int)in_ECX) = 0x90;
        local_48 = local_48 + iVar17;
      } while ((int)uVar4 < iVar6);
      ExceptionList = local_1c;
      return;
    }
    if ((((iVar15 == 2) || (iVar15 == 3)) || (iVar15 == 7)) || (iVar15 == 5)) {
      FUN_0081fb20(&local_44);
      if (local_44 + -1 < (int)(local_3c + 1)) {
        puVar16 = (undefined1 *)((int)in_ECX + local_44 + 3 + (local_38 + 1) * iVar17);
        puVar8 = (undefined1 *)((int)in_ECX + local_44 + -1 + (local_40 + -1) * iVar17 + 4);
        iVar6 = (int)(local_3c + 1) - (local_44 + -1);
        do {
          *puVar8 = 0xa1;
          puVar8 = puVar8 + 1;
          *puVar16 = 0x91;
          puVar16 = puVar16 + 1;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
      local_40 = local_40 + -1;
      if (local_38 + 1 <= local_40) {
        ExceptionList = local_1c;
        return;
      }
      piVar9 = (int *)(local_40 * iVar17 + (int)in_ECX);
      pcVar13 = local_3c + 5 + (int)piVar9;
      puVar8 = (undefined1 *)((int)piVar9 + local_44 + 3);
      local_40 = (local_38 + 1) - local_40;
      do {
        *puVar8 = 0xa0;
        puVar8 = puVar8 + iVar17;
        *pcVar13 = -0x70;
        pcVar13 = pcVar13 + iVar17;
        local_40 = local_40 + -1;
      } while (local_40 != 0);
      ExceptionList = local_1c;
      return;
    }
  }
  iVar6 = iVar6 + -1;
  iVar15 = 0;
  if (0 < iVar17) {
    do {
      *(undefined1 *)((int)piVar9 + iVar15) = 0xa1;
      *(undefined1 *)((int)in_ECX + iVar15 + iVar6 * iVar17 + 4) = 0x91;
      iVar15 = iVar15 + 1;
    } while (iVar15 < iVar17);
  }
  if (0 < iVar6) {
    do {
      *(undefined1 *)piVar9 = 0xa0;
      *(undefined1 *)(iVar17 + -1 + (int)piVar9) = 0x90;
      piVar9 = (int *)((int)piVar9 + iVar17);
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  ExceptionList = local_1c;
  return;
}

