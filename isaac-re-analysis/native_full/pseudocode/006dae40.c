/* Static decompiler output; not original source. Address 0x006dae40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_006dae40(undefined4 param_1,byte param_2,int param_3)

{
  uint *puVar1;
  code *pcVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  char cVar7;
  char cVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  int in_ECX;
  uint *puVar12;
  uint *puVar13;
  uint *puVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int *piVar18;
  int *piVar19;
  int iVar20;
  undefined4 *puVar21;
  uint *puVar22;
  undefined4 uVar23;
  longlong lVar24;
  undefined8 uVar25;
  undefined4 uVar26;
  undefined4 local_118;
  uint local_fc;
  uint local_f4;
  int *local_e8;
  int local_e4;
  int local_e0;
  undefined4 local_dc;
  int local_d8;
  undefined4 local_d4;
  int local_d0;
  char local_cb;
  char local_ca;
  char local_c9;
  uint *local_c8;
  char local_c1;
  undefined4 local_c0;
  uint *local_bc;
  int *local_b8;
  int local_b4;
  undefined4 *local_b0;
  undefined4 *local_ac;
  uint local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  uint local_98;
  undefined8 local_94;
  undefined4 local_8c;
  uint local_88;
  undefined8 local_84;
  undefined4 local_7c;
  uint local_78;
  undefined8 local_74;
  undefined4 local_6c;
  uint local_68;
  undefined8 local_64;
  undefined4 local_5c;
  uint local_58;
  undefined8 local_54;
  undefined4 local_4c;
  uint local_48;
  int local_44;
  undefined4 *puStack_40;
  undefined4 *local_3c;
  uint local_38 [2];
  undefined8 uStack_30;
  undefined4 local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  uint local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00afada9;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  puVar1 = (uint *)(in_ECX + 0x3dc);
  local_bc = (uint *)param_1;
  local_118 = param_1;
  local_d0 = param_3;
  local_48 = *puVar1;
  local_44 = 1;
  puStack_40 = (undefined4 *)&DAT_00000005;
  local_3c = (undefined4 *)0x10;
  cVar7 = FUN_0044bfb0(0x16);
  puVar12 = &local_48;
  local_94 = 0x500000001;
  local_98 = *puVar1;
  if (cVar7 == '\0') {
    puVar12 = (uint *)0x0;
  }
  local_8c = 0x13;
  cVar7 = FUN_0044bfb0(0x2d);
  puVar13 = &local_98;
  local_84 = 0x900000001;
  local_88 = *puVar1;
  if (cVar7 == '\0') {
    puVar13 = (uint *)0x0;
  }
  local_7c = 0x1d;
  cVar7 = FUN_0044bfb0(0x2c);
  puVar14 = &local_88;
  local_54 = 0xb00000001;
  local_58 = *puVar1;
  if (cVar7 == '\0') {
    puVar14 = (uint *)0x0;
  }
  local_4c = 6;
  FUN_0044bfb0(0x29);
  local_74 = 0xb00000001;
  local_78 = *puVar1;
  local_6c = 0x10;
  FUN_0044bfb0(0x22);
  local_64 = 0x1300000001;
  local_68 = *puVar1;
  local_5c = 3;
  cVar7 = FUN_0044bfb0(0x24);
  local_e8 = (int *)0x0;
  local_bc = &local_68;
  local_e4 = 0;
  if (cVar7 == '\0') {
    local_bc = (uint *)0x0;
  }
  local_e0 = 0;
  local_dc = 0;
  local_d8 = 0;
  local_e8 = (int *)FUN_00a0f4c0(8);
  local_e8[1] = 0;
  *local_e8 = (int)&local_e8;
  local_14 = 0;
  puVar22 = &local_a8;
  if (param_2 != 0) {
    puVar22 = puVar1;
  }
  uVar9 = param_2 ^ 1;
  local_a8 = *puVar1;
  uStack_a4 = *(undefined4 *)(in_ECX + 0x3e0);
  uStack_a0 = *(undefined4 *)(in_ECX + 0x3e4);
  uStack_9c = *(undefined4 *)(in_ECX + 1000);
  if (((*(int *)(in_ECX + 0x2c) == 0x35) && (*DAT_00c71678 != 0xb)) &&
     (*(uint *)(in_ECX + 0x30) < 2)) {
    uVar15 = *puVar22;
    if (uVar15 == 0) {
      FUN_00a112c0();
      uVar15 = *puVar22;
      if (uVar15 == 0) {
        pcVar2 = (code *)swi(3);
        uVar10 = (*pcVar2)();
        return uVar10;
      }
    }
    uVar15 = uVar15 >> ((byte)puVar22[1] & 0x1f) ^ uVar15;
    uVar15 = uVar15 ^ uVar15 << ((byte)puVar22[2] & 0x1f);
    uVar15 = uVar15 ^ uVar15 >> ((byte)puVar22[3] & 0x1f);
    *puVar22 = uVar15;
    if ((uVar15 & 3) == 0) {
      FUN_006c20e0(&local_e8);
      iVar20 = local_e4;
      iVar17 = local_e0;
      if (local_d8 != 0) {
        do {
          local_d8 = local_d8 + -1;
        } while (local_d8 != 0);
        local_dc = 0;
        local_d8 = 0;
      }
      while (iVar17 != 0) {
        iVar11 = iVar17 * 4;
        iVar17 = iVar17 + -1;
        if (*(int *)(iVar20 + -4 + iVar11) != 0) {
          FUN_00aef15c();
          iVar20 = local_e4;
        }
      }
      if (iVar20 == 0) {
LAB_006db183:
        local_e0 = 0;
        local_e4 = 0;
        local_e8 = (int *)0x0;
        FUN_00aef15c();
        ExceptionList = local_1c;
        return local_118;
      }
      if (((uint)(local_e0 * 4) < 0x1000) || ((iVar20 - *(int *)(iVar20 + -4)) - 4U < 0x20)) {
        FUN_00aef15c();
        goto LAB_006db183;
      }
      goto LAB_006dc7b3;
    }
  }
  cVar7 = FUN_0044bfb0(0x16);
  bVar3 = false;
  local_c9 = '\0';
  bVar5 = false;
  bVar4 = false;
  bVar6 = false;
  local_38[0] = 0x2d;
  local_38[1] = 0x2c;
  uStack_30 = 0x2900000022;
  local_28 = 0x24;
  local_fc = 0;
  local_b8 = DAT_00c71678;
  do {
    uVar15 = local_38[local_fc];
    local_c8 = *(uint **)(DAT_00c7169c + 0x2a410);
    if ((((int)(uVar15 & 0x7fff) < *(int *)(DAT_00c7169c + 0x2a414) - (int)local_c8 >> 2) &&
        (iVar20 = *(int *)((int)local_c8 + (uVar15 & 0x7fff) * 4), iVar20 != 0)) &&
       ((*(uint *)(iVar20 + 0xb8) & 0x80000000) != 0)) {
      local_c1 = '\x01';
    }
    else {
      local_c1 = '\0';
    }
    piVar18 = (int *)local_b8[0x6eaa];
    if (piVar18 != (int *)local_b8[0x6eab]) {
      do {
        iVar20 = *piVar18;
        if (*(int *)(iVar20 + 0x2c) == 0) {
          cVar8 = FUN_00771550();
          if (cVar8 == '\0') {
            if (((local_c1 == '\0') || (*(int *)(iVar20 + 0x1e6c) == 0)) ||
               (cVar8 = FUN_00771550(), cVar8 == '\0')) goto LAB_006db2ef;
            iVar20 = *(int *)(iVar20 + 0x1e6c);
          }
          if (iVar20 != 0) {
            if ((uVar15 == 0x22) && (cVar7 != '\0')) {
              uVar16 = *puVar22;
              if (uVar16 == 0) {
                FUN_00a112c0();
                uVar16 = *puVar22;
                if (uVar16 == 0) {
                  pcVar2 = (code *)swi(3);
                  uVar10 = (*pcVar2)();
                  return uVar10;
                }
              }
              uVar16 = uVar16 >> ((byte)puVar22[1] & 0x1f) ^ uVar16;
              uVar16 = uVar16 << ((byte)puVar22[2] & 0x1f) ^ uVar16;
              uVar16 = uVar16 >> ((byte)puVar22[3] & 0x1f) ^ uVar16;
              *puVar22 = uVar16;
              if (uVar16 % 5 != 0) goto switchD_006db41f_caseD_23;
            }
            iVar20 = FUN_009bea80(uVar15);
            local_c8 = (uint *)0x21;
            if (iVar20 == 2) {
              local_c8 = (uint *)0x42;
            }
            else if (2 < iVar20) {
              local_c8 = (uint *)0x64;
            }
            uVar16 = *puVar22;
            if (uVar16 == 0) {
              FUN_00a112c0();
              uVar16 = *puVar22;
              if (uVar16 == 0) {
                pcVar2 = (code *)swi(3);
                uVar10 = (*pcVar2)();
                return uVar10;
              }
            }
            uVar16 = uVar16 >> ((byte)puVar22[1] & 0x1f) ^ uVar16;
            uVar16 = uVar16 << ((byte)puVar22[2] & 0x1f) ^ uVar16;
            uVar16 = uVar16 >> ((byte)puVar22[3] & 0x1f) ^ uVar16;
            *puVar22 = uVar16;
            if (uVar16 % 100 < local_c8) {
              switch(uVar15) {
              case 0x22:
                bVar5 = true;
                local_b8 = DAT_00c71678;
                goto LAB_006db495;
              case 0x24:
                bVar6 = true;
                local_b8 = DAT_00c71678;
                goto LAB_006db495;
              case 0x29:
                bVar4 = true;
                local_b8 = DAT_00c71678;
                goto LAB_006db495;
              case 0x2c:
                local_c9 = '\x01';
                local_b8 = DAT_00c71678;
                goto LAB_006db495;
              case 0x2d:
                bVar3 = true;
              }
            }
          }
switchD_006db41f_caseD_23:
          local_b8 = DAT_00c71678;
          goto LAB_006db495;
        }
LAB_006db2ef:
        piVar18 = piVar18 + 1;
      } while (piVar18 != (int *)local_b8[0x6eab]);
      local_b8 = DAT_00c71678;
    }
LAB_006db495:
    local_fc = local_fc + 1;
  } while (local_fc < 5);
  if (((local_b8[0x9a72] == 2) || (local_b8[0x9a72] == 3)) ||
     ((*local_b8 != 0xb || (1 < local_b8[0x9985])))) {
    piVar18 = local_b8 + 0x9985;
    puVar1 = (uint *)(local_b8 + 0x60b4);
    local_f4 = local_b8[0x60c1];
    local_cb = '\0';
    piVar19 = local_b8;
    local_b8 = (int *)*puVar1;
    if (*piVar18 < 2) goto LAB_006db512;
LAB_006db536:
    if ((local_d0 != 0) && (cVar8 = FUN_00771550(), piVar19 = DAT_00c71678, cVar8 != '\0'))
    goto LAB_006db557;
LAB_006db5e9:
    local_ca = '\0';
    local_c8 = (uint *)((uint)local_c8 & 0xffffff00);
  }
  else {
    local_f4 = local_b8[0x60c1];
    local_cb = '\x01';
    local_b8 = (int *)local_b8[0x60b4];
LAB_006db512:
    cVar8 = FUN_0044bfb0(0x4c);
    if (cVar8 == '\0') {
      piVar19 = DAT_00c71678;
      if (1 < DAT_00c71678[0x9985]) goto LAB_006db536;
      goto LAB_006db5e9;
    }
LAB_006db557:
    uVar15 = *puVar22;
    local_ca = '\x01';
    uStack_30 = 0x1500000001;
    local_c8 = (uint *)0x14;
    if (uVar15 == 0) {
      FUN_00a112c0();
      pcVar2 = (code *)swi(3);
      uVar10 = (*pcVar2)();
      return uVar10;
    }
    uVar15 = uVar15 >> 1 ^ uVar15;
    uVar16 = uVar15 << 0x15 ^ uVar15;
    local_c8 = (uint *)(CONCAT31((uint3)(uVar16 >> 0x1c),~(byte)(uVar16 >> 0x14) ^ (byte)uVar15) &
                       0xffffff01);
    piVar19 = DAT_00c71678;
  }
  iVar20 = *(int *)(in_ECX + 0x2c);
  if (iVar20 == 0x38) {
    local_44 = 0;
    puStack_40 = (undefined4 *)0x0;
    local_3c = (undefined4 *)0x0;
    local_14 = CONCAT31(local_14._1_3_,1);
    local_c0 = 0;
    local_bc = (uint *)0x2;
    FUN_004a11c0();
    uVar15 = 0;
    uVar16 = (int)puStack_40 - local_44 >> 3;
    if (uVar16 != 0) {
      do {
        if (*(int *)(local_44 + uVar15 * 8) == 1) {
          piVar18 = (int *)(local_44 + 4 + uVar15 * 8);
          *piVar18 = *piVar18 + 10;
          if (*piVar18 < 0) {
            *(undefined4 *)(local_44 + 4 + uVar15 * 8) = 0;
          }
          goto LAB_006db6c0;
        }
        uVar15 = uVar15 + 1;
      } while (uVar15 < uVar16);
    }
    local_c0 = 1;
    local_bc = (uint *)0xa;
    if (puStack_40 == local_3c) {
      FUN_004a11c0();
    }
    else {
      *puStack_40 = 1;
      puStack_40[1] = 10;
      puStack_40 = puStack_40 + 2;
    }
LAB_006db6c0:
    uVar15 = 0;
    uVar16 = (int)puStack_40 - local_44 >> 3;
    if (uVar16 != 0) {
      do {
        if (*(int *)(local_44 + uVar15 * 8) == 2) {
          piVar18 = (int *)(local_44 + 4 + uVar15 * 8);
          *piVar18 = *piVar18 + 10;
          if (*piVar18 < 0) {
            *(undefined4 *)(local_44 + 4 + uVar15 * 8) = 0;
          }
          goto LAB_006db72a;
        }
        uVar15 = uVar15 + 1;
      } while (uVar15 < uVar16);
    }
    local_c0 = 2;
    local_bc = (uint *)0xa;
    if (puStack_40 == local_3c) {
      FUN_004a11c0();
    }
    else {
      *puStack_40 = 2;
      puStack_40[1] = 10;
      puStack_40 = puStack_40 + 2;
    }
LAB_006db72a:
    uVar15 = *puVar22;
    if (uVar15 == 0) {
      FUN_00a112c0();
      uVar15 = *puVar22;
      if (uVar15 == 0) {
        pcVar2 = (code *)swi(3);
        uVar10 = (*pcVar2)();
        return uVar10;
      }
    }
    uVar15 = uVar15 >> ((byte)puVar22[1] & 0x1f) ^ uVar15;
    uVar15 = uVar15 ^ uVar15 << ((byte)puVar22[2] & 0x1f);
    uVar15 = uVar15 ^ uVar15 >> ((byte)puVar22[3] & 0x1f);
    *puVar22 = uVar15;
    local_d0 = FUN_0049cbf0(uVar15,0x900000005,7);
    uVar15 = *puVar22;
    if (uVar15 == 0) {
      FUN_00a112c0();
      uVar15 = *puVar22;
      if (uVar15 == 0) {
        pcVar2 = (code *)swi(3);
        uVar10 = (*pcVar2)();
        return uVar10;
      }
    }
    uVar15 = uVar15 >> ((byte)puVar22[1] & 0x1f) ^ uVar15;
    uVar15 = uVar15 ^ uVar15 << ((byte)puVar22[2] & 0x1f);
    uVar15 = uVar15 ^ uVar15 >> ((byte)puVar22[3] & 0x1f);
    *puVar22 = uVar15;
    uVar16 = uVar15 & 1;
    iVar20 = uVar16 + 2;
    if (local_d0 != 0) {
      if (uVar15 == 0) {
        FUN_00a112c0();
        uVar15 = *puVar22;
        if (uVar15 == 0) {
          pcVar2 = (code *)swi(3);
          uVar10 = (*pcVar2)();
          return uVar10;
        }
      }
      uVar15 = uVar15 >> ((byte)puVar22[1] & 0x1f) ^ uVar15;
      uVar15 = uVar15 ^ uVar15 << ((byte)puVar22[2] & 0x1f);
      uVar15 = uVar15 ^ uVar15 >> ((byte)puVar22[3] & 0x1f);
      *puVar22 = uVar15;
      if ((uVar15 != (uVar15 / 3) * 3) && (cVar7 = FUN_0044bfb0(0x2a), cVar7 != '\0')) {
        iVar20 = uVar16 + 3;
      }
    }
    if (bVar3) {
      uVar15 = *puVar13;
      if (uVar15 == 0) {
        FUN_00a112c0();
        pcVar2 = (code *)swi(3);
        uVar10 = (*pcVar2)();
        return uVar10;
      }
      uVar15 = uVar15 >> ((byte)puVar13[1] & 0x1f) ^ uVar15;
      uVar15 = uVar15 << ((byte)puVar13[2] & 0x1f) ^ uVar15;
      uVar15 = uVar15 >> ((byte)puVar13[3] & 0x1f) ^ uVar15;
      uVar10 = 300;
LAB_006db911:
      FUN_006b84e0(5,uVar10,(ulonglong)uVar15 << 0x20,0);
    }
    else if (local_c9 != '\0') {
      uVar15 = *puVar14;
      if (uVar15 == 0) {
        FUN_00a112c0();
        pcVar2 = (code *)swi(3);
        uVar10 = (*pcVar2)();
        return uVar10;
      }
      uVar15 = uVar15 >> ((byte)puVar14[1] & 0x1f) ^ uVar15;
      uVar15 = uVar15 << ((byte)puVar14[2] & 0x1f) ^ uVar15;
      uVar15 = uVar15 >> ((byte)puVar14[3] & 0x1f) ^ uVar15;
      uVar10 = 0x46;
      goto LAB_006db911;
    }
    iVar17 = FUN_009be080(199,DAT_00c71678 + 0x6eaa,1);
    if (iVar17 != 0) {
      iVar20 = iVar20 * 2;
    }
    if (local_ca == '\0') {
LAB_006db955:
      uVar15 = *puVar22;
      if (iVar20 == 0) goto LAB_006dba2b;
      if (uVar15 == 0) {
        FUN_00a112c0();
        uVar15 = *puVar22;
        if (uVar15 == 0) {
          pcVar2 = (code *)swi(3);
          uVar10 = (*pcVar2)();
          return uVar10;
        }
      }
      uVar15 = uVar15 >> ((byte)puVar22[1] & 0x1f) ^ uVar15;
      uVar15 = uVar15 ^ uVar15 << ((byte)puVar22[2] & 0x1f);
      uVar15 = uVar15 ^ uVar15 >> ((byte)puVar22[3] & 0x1f);
      *puVar22 = uVar15;
      iVar17 = FUN_0049cbf0(uVar15,0x900000005,7);
      if (iVar17 == 0) {
        puVar12 = (uint *)FUN_007e90f0();
        if (local_ca == '\0') {
          local_c8 = puVar12;
          uVar10 = FUN_007e90f0();
          uVar10 = FUN_00733610(0x1d,uVar10,uVar9,0,0);
          lVar24 = CONCAT44(local_c8,uVar10);
          uVar23 = 100;
          uVar10 = 5;
        }
        else {
          uVar10 = FUN_006ee640(0x1d,0,puVar22,uVar9);
          lVar24 = CONCAT44(puVar12,uVar10);
          uVar23 = 100;
          uVar10 = 5;
        }
        goto LAB_006dba6b;
      }
      if (iVar17 == 1) {
        do {
          uVar9 = *puVar22;
          if (uVar9 == 0) {
            FUN_00a112c0();
            uVar9 = *puVar22;
            if (uVar9 == 0) {
              pcVar2 = (code *)swi(3);
              uVar10 = (*pcVar2)();
              return uVar10;
            }
          }
          uVar9 = uVar9 >> ((byte)puVar22[1] & 0x1f) ^ uVar9;
          uVar9 = uVar9 << ((byte)puVar22[2] & 0x1f) ^ uVar9;
          uVar9 = uVar9 >> ((byte)puVar22[3] & 0x1f) ^ uVar9;
          *puVar22 = uVar9;
          FUN_006b84e0(5,300,(ulonglong)uVar9 << 0x20,0);
          iVar20 = iVar20 + -1;
        } while (iVar20 != 0);
      }
      else if (iVar17 == 2) {
        do {
          uVar9 = *puVar22;
          if (uVar9 == 0) {
            FUN_00a112c0();
            uVar9 = *puVar22;
            if (uVar9 == 0) {
              pcVar2 = (code *)swi(3);
              uVar10 = (*pcVar2)();
              return uVar10;
            }
          }
          uVar9 = uVar9 >> ((byte)puVar22[1] & 0x1f) ^ uVar9;
          uVar9 = uVar9 << ((byte)puVar22[2] & 0x1f) ^ uVar9;
          uVar9 = uVar9 >> ((byte)puVar22[3] & 0x1f) ^ uVar9;
          *puVar22 = uVar9;
          FUN_006b84e0(5,0x46,(ulonglong)uVar9 << 0x20,0);
          iVar20 = iVar20 + -1;
        } while (iVar20 != 0);
      }
    }
    else {
      if ((char)local_c8 != '\0') {
        iVar20 = iVar20 * 2;
        goto LAB_006db955;
      }
      uVar15 = *puVar22;
LAB_006dba2b:
      if (uVar15 == 0) {
        FUN_00a112c0();
        uVar15 = *puVar22;
        if (uVar15 == 0) {
          pcVar2 = (code *)swi(3);
          uVar10 = (*pcVar2)();
          return uVar10;
        }
      }
      uVar15 = uVar15 >> ((byte)puVar22[1] & 0x1f) ^ uVar15;
      uVar15 = uVar15 ^ uVar15 << ((byte)puVar22[2] & 0x1f);
      uVar15 = uVar15 ^ uVar15 >> ((byte)puVar22[3] & 0x1f);
      lVar24 = (ulonglong)uVar15 << 0x20;
      uVar23 = 0;
      *puVar22 = uVar15;
      uVar10 = 0x12;
LAB_006dba6b:
      FUN_006b84e0(uVar10,uVar23,lVar24,0);
    }
    local_14 = local_14 & 0xffffff00;
    if (local_44 != 0) {
      if ((((int)local_3c - local_44 & 0xfffffff8U) < 0x1000) ||
         ((local_44 - *(int *)(local_44 + -4)) - 4U < 0x20)) {
        FUN_00aef15c();
        goto LAB_006ddbc9;
      }
      goto LAB_006dc7b3;
    }
    goto LAB_006ddbc9;
  }
  if (iVar20 != 0x168) {
    if (iVar20 == 0x186) {
      if ((*(char *)(DAT_00c7169c + 0x1eb) == '\0') &&
         (((*(int *)(DAT_00c7169c + 8) != 2 || (piVar19 == (int *)0x0)) ||
          ((piVar19[0x998c] == 0 && (*(char *)((int)piVar19 + 0x26589) == '\0')))))) {
        uVar10 = FUN_007e90f0();
        uVar25 = CONCAT44(uVar10,0x244);
      }
      else {
        local_c8 = (uint *)FUN_007e90f0();
        uVar10 = FUN_007e90f0();
        uVar10 = FUN_00733610(0xf,uVar10,uVar9,0,0);
        uVar25 = CONCAT44(local_c8,uVar10);
      }
      goto LAB_006ddbba;
    }
    if (iVar20 != 0x37) {
      if (iVar20 != 0x45) {
        if ((((iVar20 == 0x3c) || (iVar20 == 0x33)) || (iVar20 == 0x35)) ||
           (local_c1 = '\0', iVar20 == 0x39)) {
          local_c1 = '\x01';
        }
        if ((local_cb == '\0') && ((iVar20 != 0x39 || (iVar17 = FUN_007e9020(2), iVar17 != 0)))) {
          local_44 = 0;
          puStack_40 = (undefined4 *)0x0;
          local_3c = (undefined4 *)0x0;
          local_14._0_1_ = 5;
          if ((local_c1 == '\0') || (cVar7 = FUN_0044bfb0(0x9f), cVar7 == '\0')) {
            local_d4 = 0;
            local_d0 = 10;
            FUN_004a11c0();
            if (iVar20 != 0x39) {
              uVar15 = 0;
              local_b8 = (int *)((int)puStack_40 - local_44 >> 3);
              if (local_b8 != (int *)0x0) {
                do {
                  if (*(int *)(local_44 + uVar15 * 8) == 1) {
                    piVar18 = (int *)(local_44 + 4 + uVar15 * 8);
                    *piVar18 = *piVar18 + 1;
                    if (*piVar18 < 0) {
                      *(undefined4 *)(local_44 + 4 + uVar15 * 8) = 0;
                    }
                    goto LAB_006dcec4;
                  }
                  uVar15 = uVar15 + 1;
                } while (uVar15 < local_b8);
              }
              local_d4 = 1;
              local_d0 = 1;
              if (puStack_40 == local_3c) {
                FUN_004a11c0();
              }
              else {
                *puStack_40 = 1;
                puStack_40[1] = 1;
                puStack_40 = puStack_40 + 2;
              }
LAB_006dcec4:
              uVar15 = 0;
              local_b8 = (int *)((int)puStack_40 - local_44 >> 3);
              if (local_b8 != (int *)0x0) {
                do {
                  if (*(int *)(local_44 + uVar15 * 8) == 2) {
                    piVar18 = (int *)(local_44 + 4 + uVar15 * 8);
                    *piVar18 = *piVar18 + 1;
                    if (*piVar18 < 0) {
                      *(undefined4 *)(local_44 + 4 + uVar15 * 8) = 0;
                    }
                    goto LAB_006dcf45;
                  }
                  uVar15 = uVar15 + 1;
                } while (uVar15 < local_b8);
              }
              local_d4 = 2;
              local_d0 = 1;
              if (puStack_40 == local_3c) {
                FUN_004a11c0();
              }
              else {
                *puStack_40 = 2;
                puStack_40[1] = 1;
                puStack_40 = puStack_40 + 2;
              }
            }
LAB_006dcf45:
            if (local_c1 == '\0') {
              FUN_0049cb60(4,10,0);
              FUN_0049cb60(3,0x4e,0);
            }
            else {
              uVar15 = 0;
              local_b8 = (int *)((int)puStack_40 - local_44 >> 3);
              if (local_b8 != (int *)0x0) {
                do {
                  if (*(int *)(local_44 + uVar15 * 8) == 5) {
                    piVar18 = (int *)(local_44 + 4 + uVar15 * 8);
                    *piVar18 = *piVar18 + 10;
                    if (*piVar18 < 0) {
                      *(undefined4 *)(local_44 + 4 + uVar15 * 8) = 0;
                    }
                    goto LAB_006dcfd4;
                  }
                  uVar15 = uVar15 + 1;
                } while (uVar15 < local_b8);
              }
              local_d4 = 5;
              local_d0 = 10;
              if (puStack_40 == local_3c) {
                FUN_004a11c0();
              }
              else {
                *puStack_40 = 5;
                puStack_40[1] = 10;
                puStack_40 = puStack_40 + 2;
              }
LAB_006dcfd4:
              if (iVar20 != 0x39) {
                uVar15 = 0;
                uVar16 = (int)puStack_40 - local_44 >> 3;
                if (uVar16 != 0) {
                  do {
                    if (*(int *)(local_44 + uVar15 * 8) == 6) {
                      piVar18 = (int *)(local_44 + 4 + uVar15 * 8);
                      *piVar18 = *piVar18 + 0x14;
                      if (*piVar18 < 0) {
                        *(undefined4 *)(local_44 + 4 + uVar15 * 8) = 0;
                      }
                      goto LAB_006dd046;
                    }
                    uVar15 = uVar15 + 1;
                  } while (uVar15 < uVar16);
                }
                local_d4 = 6;
                local_d0 = 0x14;
                if (puStack_40 == local_3c) {
                  FUN_004a11c0();
                }
                else {
                  *puStack_40 = 6;
                  puStack_40[1] = 0x14;
                  puStack_40 = puStack_40 + 2;
                }
              }
LAB_006dd046:
              uVar15 = 0;
              uVar16 = (int)puStack_40 - local_44 >> 3;
              if (uVar16 != 0) {
                do {
                  if (*(int *)(local_44 + uVar15 * 8) == 3) {
                    piVar18 = (int *)(local_44 + 4 + uVar15 * 8);
                    *piVar18 = *piVar18 + 0x3a;
                    if (*piVar18 < 0) {
                      *(undefined4 *)(local_44 + 4 + uVar15 * 8) = 0;
                    }
                    goto LAB_006dd0cb;
                  }
                  uVar15 = uVar15 + 1;
                } while (uVar15 < uVar16);
              }
              local_d4 = 3;
              local_d0 = 0x3a;
              if (puStack_40 == local_3c) {
                FUN_004a11c0();
              }
              else {
                *puStack_40 = 3;
                puStack_40[1] = 0x3a;
                puStack_40 = puStack_40 + 2;
              }
            }
          }
          else {
            local_d4 = 7;
            local_d0 = 0x50;
            FUN_004a11c0();
            if (iVar20 != 0x39) {
              uVar15 = 0;
              uVar16 = (int)puStack_40 - local_44 >> 3;
              if (uVar16 != 0) {
                do {
                  if (*(int *)(local_44 + uVar15 * 8) == 6) {
                    piVar18 = (int *)(local_44 + 4 + uVar15 * 8);
                    *piVar18 = *piVar18 + 0x14;
                    if (*piVar18 < 0) {
                      *(undefined4 *)(local_44 + 4 + uVar15 * 8) = 0;
                    }
                    goto LAB_006dd0cb;
                  }
                  uVar15 = uVar15 + 1;
                } while (uVar15 < uVar16);
              }
              local_d4 = 6;
              local_d0 = 0x14;
              if (puStack_40 == local_3c) {
                FUN_004a11c0();
              }
              else {
                *puStack_40 = 6;
                puStack_40[1] = 0x14;
                puStack_40 = puStack_40 + 2;
              }
            }
          }
LAB_006dd0cb:
          local_fc = 0;
          do {
            uVar10 = FUN_007e90f0();
            iVar17 = FUN_0049cbf0(uVar10,0x900000005,7);
            switch(iVar17) {
            case 0:
              uVar15 = FUN_007e90f0();
              lVar24 = (ulonglong)uVar15 << 0x20;
              uVar10 = 0x15e;
              break;
            case 1:
              uVar15 = FUN_007e90f0();
              lVar24 = (ulonglong)uVar15 << 0x20;
              uVar10 = 0x32;
              break;
            case 2:
              uVar15 = FUN_007e90f0();
              lVar24 = (ulonglong)uVar15 << 0x20;
              uVar10 = 0x3c;
              break;
            case 3:
            case 7:
              uVar10 = 4;
              if (local_c1 != '\0') {
                uVar10 = 7;
              }
              uVar15 = FUN_007e9020(uVar10);
              local_b8 = (int *)2;
              if (2 < (int)uVar15) {
                local_b8 = (int *)uVar15;
              }
              if (bVar3) {
                uVar15 = FUN_007e90f0();
                lVar24 = (ulonglong)uVar15 << 0x20;
                uVar10 = 300;
LAB_006dd20c:
                FUN_006b84e0(5,uVar10,lVar24,0);
              }
              else {
                if (local_c9 != '\0') {
                  uVar15 = FUN_007e90f0();
                  lVar24 = (ulonglong)uVar15 << 0x20;
                  uVar10 = 0x46;
                  goto LAB_006dd20c;
                }
                if (bVar4) {
                  uVar15 = FUN_007e90f0();
                  lVar24 = (ulonglong)uVar15 << 0x20;
                  uVar10 = 0x28;
                  goto LAB_006dd20c;
                }
                if (bVar5) {
                  uVar15 = FUN_007e90f0();
                  lVar24 = (ulonglong)uVar15 << 0x20;
                  uVar10 = 10;
                  goto LAB_006dd20c;
                }
                if (bVar6) {
                  uVar15 = FUN_007e90f0();
                  lVar24 = (ulonglong)uVar15 << 0x20;
                  uVar10 = 0x1e;
                  goto LAB_006dd20c;
                }
              }
              iVar11 = FUN_007e9020(3);
              if ((iVar11 != 0) && (cVar7 = FUN_0044bfb0(0x2a), cVar7 != '\0')) {
                local_b8 = (int *)((int)local_b8 + 1);
              }
              iVar11 = FUN_009be080(199,DAT_00c71678 + 0x6eaa,1);
              if (iVar11 != 0) {
                local_b8 = (int *)((int)local_b8 * 2);
              }
              if (local_ca != '\0') {
                uVar15 = (int)local_b8 * 2;
                if ((char)local_c8 == '\0') {
                  uVar15 = 0;
                }
                local_b8 = (int *)uVar15;
                if (uVar15 == 0) {
                  uVar10 = FUN_007e90f0();
                  FUN_006b84e0(0x12,0,0,uVar10,uVar15);
                  local_b8 = (int *)0x0;
                }
              }
              local_b4 = 0;
              local_b0 = (undefined4 *)0x0;
              local_ac = (undefined4 *)0x0;
              local_14 = CONCAT31(local_14._1_3_,6);
              if (iVar17 == 7) {
                FUN_004a11c0();
                local_d0 = 0x14;
                if (puVar12 != (uint *)0x0) {
                  local_d0 = 4;
                }
                uVar15 = 0;
                uVar16 = (int)local_b0 - local_b4 >> 3;
                if (uVar16 != 0) {
                  do {
                    if (*(int *)(local_b4 + uVar15 * 8) == 1) {
                      piVar18 = (int *)(local_b4 + 4 + uVar15 * 8);
                      *piVar18 = *piVar18 + local_d0;
                      if (*piVar18 < 0) {
                        *(undefined4 *)(local_b4 + 4 + uVar15 * 8) = 0;
                      }
                      goto LAB_006dd3b2;
                    }
                    uVar15 = uVar15 + 1;
                  } while (uVar15 < uVar16);
                }
                if (local_b0 == local_ac) {
                  FUN_004a11c0();
                }
                else {
                  *local_b0 = 1;
                  local_b0[1] = local_d0;
                  local_b0 = local_b0 + 2;
                }
LAB_006dd3b2:
                uVar15 = 0;
                uVar16 = (int)local_b0 - local_b4 >> 3;
                if (uVar16 != 0) {
                  do {
                    if (*(int *)(local_b4 + uVar15 * 8) == 2) {
                      piVar18 = (int *)(local_b4 + 4 + uVar15 * 8);
                      *piVar18 = *piVar18 + 10;
                      if (*piVar18 < 0) {
                        *(undefined4 *)(local_b4 + 4 + uVar15 * 8) = 0;
                      }
                      goto LAB_006dd42f;
                    }
                    uVar15 = uVar15 + 1;
                  } while (uVar15 < uVar16);
                }
                if (local_b0 == local_ac) {
                  FUN_004a11c0();
                }
                else {
                  *local_b0 = 2;
                  local_b0[1] = 10;
                  local_b0 = local_b0 + 2;
                }
LAB_006dd42f:
                uVar15 = 0;
                uVar16 = (int)local_b0 - local_b4 >> 3;
                if (uVar16 != 0) {
                  do {
                    if (*(int *)(local_b4 + uVar15 * 8) == 3) {
                      piVar18 = (int *)(local_b4 + 4 + uVar15 * 8);
                      *piVar18 = *piVar18 + 0x14;
                      if (*piVar18 < 0) {
                        *(undefined4 *)(local_b4 + 4 + uVar15 * 8) = 0;
                      }
                      goto LAB_006dd4af;
                    }
                    uVar15 = uVar15 + 1;
                  } while (uVar15 < uVar16);
                }
                if (local_b0 == local_ac) {
                  FUN_004a11c0();
                }
                else {
                  *local_b0 = 3;
                  local_b0[1] = 0x14;
                  local_b0 = local_b0 + 2;
                }
LAB_006dd4af:
                uVar15 = 0;
                uVar16 = (int)local_b0 - local_b4 >> 3;
                if (uVar16 != 0) {
                  do {
                    if (*(int *)(local_b4 + uVar15 * 8) == 4) {
                      piVar18 = (int *)(local_b4 + 4 + uVar15 * 8);
                      *piVar18 = *piVar18 + 5;
                      if (*piVar18 < 0) {
                        *(undefined4 *)(local_b4 + 4 + uVar15 * 8) = 0;
                      }
                      goto LAB_006dd52f;
                    }
                    uVar15 = uVar15 + 1;
                  } while (uVar15 < uVar16);
                }
                if (local_b0 == local_ac) {
                  FUN_004a11c0();
                }
                else {
                  *local_b0 = 4;
                  local_b0[1] = 5;
                  local_b0 = local_b0 + 2;
                }
LAB_006dd52f:
                uVar15 = 0;
                uVar16 = (int)local_b0 - local_b4 >> 3;
                if (uVar16 != 0) {
                  do {
                    if (*(int *)(local_b4 + uVar15 * 8) == 5) {
                      piVar18 = (int *)(local_b4 + 4 + uVar15 * 8);
                      *piVar18 = *piVar18 + 5;
                      if (*piVar18 < 0) {
                        *(undefined4 *)(local_b4 + 4 + uVar15 * 8) = 0;
                      }
                      goto LAB_006dd5af;
                    }
                    uVar15 = uVar15 + 1;
                  } while (uVar15 < uVar16);
                }
                if (local_b0 == local_ac) {
                  FUN_004a11c0();
                }
                else {
                  *local_b0 = 5;
                  local_b0[1] = 5;
                  local_b0 = local_b0 + 2;
                }
LAB_006dd5af:
                uVar15 = 0;
                uVar16 = (int)local_b0 - local_b4 >> 3;
                if (uVar16 != 0) {
                  do {
                    if (*(int *)(local_b4 + uVar15 * 8) == 6) {
                      piVar18 = (int *)(local_b4 + 4 + uVar15 * 8);
                      *piVar18 = *piVar18 + 5;
                      if (*piVar18 < 0) {
                        *(undefined4 *)(local_b4 + 4 + uVar15 * 8) = 0;
                      }
                      goto LAB_006dd62f;
                    }
                    uVar15 = uVar15 + 1;
                  } while (uVar15 < uVar16);
                }
                if (local_b0 == local_ac) {
                  FUN_004a11c0();
                }
                else {
                  *local_b0 = 6;
                  local_b0[1] = 5;
                  local_b0 = local_b0 + 2;
                }
LAB_006dd62f:
                uVar15 = 0;
                uVar16 = (int)local_b0 - local_b4 >> 3;
                if (uVar16 != 0) {
                  do {
                    if (*(int *)(local_b4 + uVar15 * 8) == 7) {
                      piVar18 = (int *)(local_b4 + 4 + uVar15 * 8);
                      *piVar18 = *piVar18 + 5;
                      if (*piVar18 < 0) {
                        *(undefined4 *)(local_b4 + 4 + uVar15 * 8) = 0;
                      }
                      goto LAB_006dd6af;
                    }
                    uVar15 = uVar15 + 1;
                  } while (uVar15 < uVar16);
                }
                if (local_b0 == local_ac) {
                  FUN_004a11c0();
                }
                else {
                  *local_b0 = 7;
                  local_b0[1] = 5;
                  local_b0 = local_b0 + 2;
                }
LAB_006dd6af:
                uVar15 = 0;
                uVar16 = (int)local_b0 - local_b4 >> 3;
                if (uVar16 != 0) {
                  do {
                    if (*(int *)(local_b4 + uVar15 * 8) == 8) {
                      piVar18 = (int *)(local_b4 + 4 + uVar15 * 8);
                      *piVar18 = *piVar18 + 5;
                      if (*piVar18 < 0) {
                        *(undefined4 *)(local_b4 + 4 + uVar15 * 8) = 0;
                      }
                      goto LAB_006dd86b;
                    }
                    uVar15 = uVar15 + 1;
                  } while (uVar15 < uVar16);
                }
                if (local_b0 == local_ac) {
LAB_006dd85a:
                  FUN_004a11c0();
                }
                else {
                  *local_b0 = 8;
                  local_b0[1] = 5;
                  local_b0 = local_b0 + 2;
                }
              }
              else {
                FUN_004a11c0();
                uVar10 = 0x14;
                if (puVar12 != (uint *)0x0) {
                  uVar10 = 4;
                }
                FUN_0049cb60(1,uVar10,0);
                uVar15 = 0;
                uVar16 = (int)local_b0 - local_b4 >> 3;
                if (uVar16 != 0) {
                  do {
                    if (*(int *)(local_b4 + uVar15 * 8) == 2) {
                      piVar18 = (int *)(local_b4 + 4 + uVar15 * 8);
                      *piVar18 = *piVar18 + 0xf;
                      if (*piVar18 < 0) {
                        *(undefined4 *)(local_b4 + 4 + uVar15 * 8) = 0;
                      }
                      goto LAB_006dd7f5;
                    }
                    uVar15 = uVar15 + 1;
                  } while (uVar15 < uVar16);
                }
                if (local_b0 == local_ac) {
                  FUN_004a11c0();
                }
                else {
                  *local_b0 = 2;
                  local_b0[1] = 0xf;
                  local_b0 = local_b0 + 2;
                }
LAB_006dd7f5:
                uVar15 = 0;
                uVar16 = (int)local_b0 - local_b4 >> 3;
                if (uVar16 != 0) {
                  do {
                    if (*(int *)(local_b4 + uVar15 * 8) == 3) {
                      piVar18 = (int *)(local_b4 + 4 + uVar15 * 8);
                      *piVar18 = *piVar18 + 0x1e;
                      if (*piVar18 < 0) {
                        *(undefined4 *)(local_b4 + 4 + uVar15 * 8) = 0;
                      }
                      goto LAB_006dd86b;
                    }
                    uVar15 = uVar15 + 1;
                  } while (uVar15 < uVar16);
                }
                if (local_b0 == local_ac) goto LAB_006dd85a;
                *local_b0 = 3;
                local_b0[1] = 0x1e;
                local_b0 = local_b0 + 2;
              }
LAB_006dd86b:
              if (0 < (int)local_b8) {
                do {
                  uVar10 = FUN_007e90f0();
                  uVar10 = FUN_0049cbf0(uVar10,0x900000005,7);
                  switch(uVar10) {
                  case 0:
                    iVar17 = FUN_007e9020(3);
                    iVar17 = iVar17 + 1;
                    if (0 < iVar17) {
                      do {
                        uVar10 = FUN_007e90f0();
                        FUN_006b84e0(5,0x14,0,uVar10,0);
                        iVar17 = iVar17 + -1;
                      } while (iVar17 != 0);
                    }
                    goto switchD_006dd8b7_default;
                  case 1:
                    uVar15 = FUN_007e90f0();
                    lVar24 = (ulonglong)uVar15 << 0x20;
                    uVar10 = 10;
                    break;
                  case 2:
                    uVar15 = FUN_007e90f0();
                    lVar24 = (ulonglong)uVar15 << 0x20;
                    uVar10 = 0x1e;
                    break;
                  case 3:
                    uVar15 = FUN_007e90f0();
                    lVar24 = (ulonglong)uVar15 << 0x20;
                    uVar10 = 0x28;
                    break;
                  case 4:
                    uVar15 = FUN_007e90f0();
                    lVar24 = (ulonglong)uVar15 << 0x20;
                    uVar10 = 0x46;
                    break;
                  case 5:
                    uVar15 = FUN_007e90f0();
                    lVar24 = (ulonglong)uVar15 << 0x20;
                    uVar10 = 300;
                    break;
                  case 6:
                    local_d0 = FUN_007e90f0();
                    uVar10 = FUN_007e90f0();
                    uVar23 = FUN_00734180(uVar10,0,1,0,1);
                    uStack_30 = 0x900000005;
                    local_28 = 7;
                    local_38[1] = uVar10;
                    uVar10 = FUN_00865340(local_38 + 1,uVar23,0,1,1);
                    lVar24 = CONCAT44(local_d0,uVar10);
                    uVar10 = 300;
                    break;
                  case 7:
                    uVar15 = FUN_007e90f0();
                    lVar24 = (ulonglong)uVar15 << 0x20;
                    uVar10 = 0x15e;
                    break;
                  case 8:
                    uVar15 = FUN_007e90f0();
                    lVar24 = (ulonglong)uVar15 << 0x20;
                    uVar10 = 0x5a;
                    break;
                  default:
                    goto switchD_006dd8b7_default;
                  }
                  FUN_006b84e0(5,uVar10,lVar24,0);
switchD_006dd8b7_default:
                  local_b8 = (int *)((int)local_b8 - 1);
                } while (local_b8 != (int *)0x0);
                local_b8 = (int *)0x0;
              }
              local_14._0_1_ = 5;
              if (local_b4 != 0) {
                deallocate();
                local_b4 = 0;
                local_b0 = (undefined4 *)0x0;
                local_ac = (undefined4 *)0x0;
              }
              goto switchD_006dd10b_default;
            case 4:
              uVar15 = FUN_007e90f0();
              lVar24 = (ulonglong)uVar15 << 0x20;
              uVar10 = 0x46;
              break;
            case 5:
              uVar15 = FUN_007e90f0();
              lVar24 = (ulonglong)uVar15 << 0x20;
              uVar10 = 300;
              break;
            case 6:
              if (local_ca == '\0') {
                local_d0 = FUN_007e90f0();
                uVar10 = FUN_007e90f0();
                uVar10 = FUN_00733610(8,uVar10,uVar9,0,0);
                iVar17 = local_d0;
              }
              else {
                local_d0 = 0;
                if (*(int *)(in_ECX + 0x2c) == 0x35) {
                  local_d0 = 4;
                }
                iVar17 = FUN_007e90f0();
                uVar10 = FUN_006ee640(8,local_d0,puVar22,uVar9);
              }
              lVar24 = CONCAT44(iVar17,uVar10);
              uVar10 = 100;
              break;
            default:
              goto switchD_006dd10b_default;
            }
            FUN_006b84e0(5,uVar10,lVar24,0);
switchD_006dd10b_default:
            local_fc = local_fc + 1;
          } while ((int)local_fc < (int)((uint)(iVar20 == 0x39) * 4 + 1));
          local_14 = (uint)local_14._1_3_ << 8;
          if (local_44 != 0) {
            deallocate();
          }
          goto LAB_006ddbc9;
        }
        local_bc = (uint *)FUN_007e90f0();
        uVar10 = FUN_007e90f0();
        uVar10 = FUN_00733610(0,uVar10,uVar9,0,0);
        FUN_006b84e0(5,100,uVar10,local_bc,0);
        if (iVar20 != 0x39) goto LAB_006ddbc9;
        local_bc = (uint *)FUN_007e90f0();
        uVar10 = FUN_007e90f0();
        uVar10 = FUN_00733610(0,uVar10,uVar9,0,0);
        puVar12 = local_bc;
        goto LAB_006ddbb9;
      }
      local_b4 = 0;
      local_b0 = (undefined4 *)0x0;
      local_ac = (undefined4 *)0x0;
      local_14 = CONCAT31(local_14._1_3_,4);
      local_c0 = 0x28;
      local_bc = (uint *)&DAT_0000000f;
      if (*(int *)(in_ECX + 0x30) == 2) {
        FUN_004a11c0();
        uVar9 = 0;
        uVar15 = (int)local_b0 - local_b4 >> 3;
        if (uVar15 != 0) {
          do {
            if (*(int *)(local_b4 + uVar9 * 8) == 0x6000a) {
              piVar18 = (int *)(local_b4 + 4 + uVar9 * 8);
              *piVar18 = *piVar18 + 10;
              if (*piVar18 < 0) {
                *(undefined4 *)(local_b4 + 4 + uVar9 * 8) = 0;
              }
              goto LAB_006dc8a2;
            }
            uVar9 = uVar9 + 1;
          } while (uVar9 < uVar15);
        }
        local_c0 = 0x6000a;
        local_bc = (uint *)0xa;
        if (local_b0 == local_ac) {
          FUN_004a11c0();
        }
        else {
          *local_b0 = 0x6000a;
          local_b0[1] = 10;
          local_b0 = local_b0 + 2;
        }
LAB_006dc8a2:
        uVar9 = 0;
        uVar15 = (int)local_b0 - local_b4 >> 3;
        if (uVar15 != 0) {
          do {
            if (*(int *)(local_b4 + uVar9 * 8) == 0xb000a) {
              piVar18 = (int *)(local_b4 + 4 + uVar9 * 8);
              *piVar18 = *piVar18 + 5;
              if (*piVar18 < 0) {
                *(undefined4 *)(local_b4 + 4 + uVar9 * 8) = 0;
              }
              goto LAB_006dc922;
            }
            uVar9 = uVar9 + 1;
          } while (uVar9 < uVar15);
        }
        local_c0 = 0xb000a;
        local_bc = (uint *)&DAT_00000005;
        if (local_b0 == local_ac) {
          FUN_004a11c0();
        }
        else {
          *local_b0 = 0xb000a;
          local_b0[1] = 5;
          local_b0 = local_b0 + 2;
        }
LAB_006dc922:
        uVar9 = 0;
        uVar15 = (int)local_b0 - local_b4 >> 3;
        if (uVar15 != 0) {
          do {
            if (*(int *)(local_b4 + uVar9 * 8) == 0x46) {
              piVar18 = (int *)(local_b4 + 4 + uVar9 * 8);
              *piVar18 = *piVar18 + 0xf;
              if (*piVar18 < 0) {
                *(undefined4 *)(local_b4 + 4 + uVar9 * 8) = 0;
              }
              goto LAB_006dcb9c;
            }
            uVar9 = uVar9 + 1;
          } while (uVar9 < uVar15);
        }
        local_c0 = 0x46;
        local_bc = (uint *)&DAT_0000000f;
        if (local_b0 == local_ac) {
LAB_006dcb83:
          FUN_004a11c0();
        }
        else {
          *local_b0 = 0x46;
          local_b0[1] = 0xf;
          local_b0 = local_b0 + 2;
        }
      }
      else {
        FUN_004a11c0();
        uVar9 = 0;
        uVar15 = (int)local_b0 - local_b4 >> 3;
        if (uVar15 != 0) {
          do {
            if (*(int *)(local_b4 + uVar9 * 8) == 0x1e) {
              piVar18 = (int *)(local_b4 + 4 + uVar9 * 8);
              *piVar18 = *piVar18 + 0x14;
              if (*piVar18 < 0) {
                *(undefined4 *)(local_b4 + 4 + uVar9 * 8) = 0;
              }
              goto LAB_006dca1f;
            }
            uVar9 = uVar9 + 1;
          } while (uVar9 < uVar15);
        }
        local_c0 = 0x1e;
        local_bc = (uint *)&DAT_00000014;
        if (local_b0 == local_ac) {
          FUN_004a11c0();
        }
        else {
          *local_b0 = 0x1e;
          local_b0[1] = 0x14;
          local_b0 = local_b0 + 2;
        }
LAB_006dca1f:
        uVar9 = 0;
        uVar15 = (int)local_b0 - local_b4 >> 3;
        if (uVar15 != 0) {
          do {
            if (*(int *)(local_b4 + uVar9 * 8) == 0x14) {
              piVar18 = (int *)(local_b4 + 4 + uVar9 * 8);
              *piVar18 = *piVar18 + 0xf;
              if (*piVar18 < 0) {
                *(undefined4 *)(local_b4 + 4 + uVar9 * 8) = 0;
              }
              goto LAB_006dca9f;
            }
            uVar9 = uVar9 + 1;
          } while (uVar9 < uVar15);
        }
        local_c0 = 0x14;
        local_bc = (uint *)&DAT_0000000f;
        if (local_b0 == local_ac) {
          FUN_004a11c0();
        }
        else {
          *local_b0 = 0x14;
          local_b0[1] = 0xf;
          local_b0 = local_b0 + 2;
        }
LAB_006dca9f:
        uVar9 = 0;
        uVar15 = (int)local_b0 - local_b4 >> 3;
        if (uVar15 != 0) {
          do {
            if (*(int *)(local_b4 + uVar9 * 8) == 0x5a) {
              piVar18 = (int *)(local_b4 + 4 + uVar9 * 8);
              *piVar18 = *piVar18 + 4;
              if (*piVar18 < 0) {
                *(undefined4 *)(local_b4 + 4 + uVar9 * 8) = 0;
              }
              goto LAB_006dcb1f;
            }
            uVar9 = uVar9 + 1;
          } while (uVar9 < uVar15);
        }
        local_c0 = 0x5a;
        local_bc = (uint *)&DAT_00000004;
        if (local_b0 == local_ac) {
          FUN_004a11c0();
        }
        else {
          *local_b0 = 0x5a;
          local_b0[1] = 4;
          local_b0 = local_b0 + 2;
        }
LAB_006dcb1f:
        uVar9 = 0;
        uVar15 = (int)local_b0 - local_b4 >> 3;
        if (uVar15 != 0) {
          do {
            if (*(int *)(local_b4 + uVar9 * 8) == 300) {
              piVar18 = (int *)(local_b4 + 4 + uVar9 * 8);
              *piVar18 = *piVar18 + 4;
              if (*piVar18 < 0) {
                *(undefined4 *)(local_b4 + 4 + uVar9 * 8) = 0;
              }
              goto LAB_006dcb9c;
            }
            uVar9 = uVar9 + 1;
          } while (uVar9 < uVar15);
        }
        local_c0 = 300;
        local_bc = (uint *)&DAT_00000004;
        if (local_b0 == local_ac) goto LAB_006dcb83;
        *local_b0 = 300;
        local_b0[1] = 4;
        local_b0 = local_b0 + 2;
      }
LAB_006dcb9c:
      iVar20 = local_b4;
      local_d0 = FUN_007e9020(2);
      local_d0 = local_d0 + 2;
      if (0 < local_d0) {
        do {
          uVar10 = FUN_007e90f0();
          uVar9 = FUN_0049cbf0(uVar10,0x900000005,7);
          local_c8 = (uint *)(uVar9 & 0xffff);
          FUN_007e90f0();
          uVar10 = FUN_007e90f0();
          FUN_006b84e0(5,local_c8,uVar9 >> 0x10,uVar10,0);
          if ((*(int *)(in_ECX + 0x30) == 2) && (local_c8 == (uint *)0xa)) {
            uVar9 = 0;
            uVar15 = (int)local_b0 - local_b4 >> 3;
            if (uVar15 != 0) {
              do {
                if (*(int *)(local_b4 + uVar9 * 8) == 0x6000a) {
                  piVar18 = (int *)(local_b4 + 4 + uVar9 * 8);
                  *piVar18 = *piVar18 + -10;
                  if (*piVar18 < 0) {
                    *(undefined4 *)(local_b4 + 4 + uVar9 * 8) = 0;
                  }
                  break;
                }
                uVar9 = uVar9 + 1;
              } while (uVar9 < uVar15);
              uVar9 = 0;
              do {
                if (*(int *)(local_b4 + uVar9 * 8) == 0xb000a) {
                  piVar18 = (int *)(local_b4 + 4 + uVar9 * 8);
                  *piVar18 = *piVar18 + -5;
                  if (*piVar18 < 0) {
                    *(undefined4 *)(local_b4 + 4 + uVar9 * 8) = 0;
                  }
                  break;
                }
                uVar9 = uVar9 + 1;
              } while (uVar9 < uVar15);
            }
          }
          local_d0 = local_d0 + -1;
          iVar20 = local_b4;
        } while (local_d0 != 0);
      }
      local_14 = local_14 & 0xffffff00;
      if (iVar20 != 0) {
        deallocate();
      }
      goto LAB_006ddbc9;
    }
    local_44 = 0;
    puStack_40 = (undefined4 *)0x0;
    local_3c = (undefined4 *)0x0;
    local_bc = (uint *)&DAT_0000002b;
    local_14 = CONCAT31(local_14._1_3_,3);
    if (puVar12 != (uint *)0x0) {
      local_bc = (uint *)&DAT_00000009;
    }
    local_c0 = 0;
    FUN_004a11c0();
    uVar15 = 0;
    uVar16 = (int)puStack_40 - local_44 >> 3;
    if (uVar16 != 0) {
      do {
        if (*(int *)(local_44 + uVar15 * 8) == 1) {
          piVar18 = (int *)(local_44 + 4 + uVar15 * 8);
          *piVar18 = *piVar18 + 0x2a;
          if (*piVar18 < 0) {
            *(undefined4 *)(local_44 + 4 + uVar15 * 8) = 0;
          }
          goto LAB_006dc520;
        }
        uVar15 = uVar15 + 1;
      } while (uVar15 < uVar16);
    }
    local_c0 = 1;
    local_bc = (uint *)&DAT_0000002a;
    if (puStack_40 == local_3c) {
      FUN_004a11c0();
    }
    else {
      *puStack_40 = 1;
      puStack_40[1] = 0x2a;
      puStack_40 = puStack_40 + 2;
    }
LAB_006dc520:
    uVar15 = 0;
    uVar16 = (int)puStack_40 - local_44 >> 3;
    if (uVar16 != 0) {
      do {
        if (*(int *)(local_44 + uVar15 * 8) == 2) {
          piVar18 = (int *)(local_44 + 4 + uVar15 * 8);
          *piVar18 = *piVar18 + 10;
          if (*piVar18 < 0) {
            *(undefined4 *)(local_44 + 4 + uVar15 * 8) = 0;
          }
          goto LAB_006dc590;
        }
        uVar15 = uVar15 + 1;
      } while (uVar15 < uVar16);
    }
    local_c0 = 2;
    local_bc = (uint *)0xa;
    if (puStack_40 == local_3c) {
      FUN_004a11c0();
    }
    else {
      *puStack_40 = 2;
      puStack_40[1] = 10;
      puStack_40 = puStack_40 + 2;
    }
LAB_006dc590:
    uVar15 = 0;
    uVar16 = (int)puStack_40 - local_44 >> 3;
    if (uVar16 != 0) {
      do {
        if (*(int *)(local_44 + uVar15 * 8) == 3) {
          piVar18 = (int *)(local_44 + 4 + uVar15 * 8);
          *piVar18 = *piVar18 + 5;
          if (*piVar18 < 0) {
            *(undefined4 *)(local_44 + 4 + uVar15 * 8) = 0;
          }
          goto LAB_006dc5fa;
        }
        uVar15 = uVar15 + 1;
      } while (uVar15 < uVar16);
    }
    local_c0 = 3;
    local_bc = (uint *)&DAT_00000005;
    if (puStack_40 == local_3c) {
      FUN_004a11c0();
    }
    else {
      *puStack_40 = 3;
      puStack_40[1] = 5;
      puStack_40 = puStack_40 + 2;
    }
LAB_006dc5fa:
    uVar10 = FUN_007e90f0();
    uVar10 = FUN_0049cbf0(uVar10,0x900000005,7);
    switch(uVar10) {
    case 0:
      iVar20 = FUN_007e9020(3);
      iVar20 = iVar20 + 1;
      if (0 < iVar20) {
        do {
          uVar9 = *puVar22;
          if (uVar9 == 0) {
            FUN_00a112c0();
            uVar9 = *puVar22;
            if (uVar9 == 0) {
              pcVar2 = (code *)swi(3);
              uVar10 = (*pcVar2)();
              return uVar10;
            }
          }
          uVar9 = uVar9 >> ((byte)puVar22[1] & 0x1f) ^ uVar9;
          uVar9 = uVar9 << ((byte)puVar22[2] & 0x1f) ^ uVar9;
          uVar9 = uVar9 >> ((byte)puVar22[3] & 0x1f) ^ uVar9;
          *puVar22 = uVar9;
          FUN_006b84e0(5,10,CONCAT44(uVar9,3),0);
          iVar20 = iVar20 + -1;
        } while (iVar20 != 0);
      }
      break;
    case 1:
      iVar20 = 3;
      do {
        uVar9 = *puVar22;
        if (uVar9 == 0) {
          FUN_00a112c0();
          uVar9 = *puVar22;
          if (uVar9 == 0) {
            pcVar2 = (code *)swi(3);
            uVar10 = (*pcVar2)();
            return uVar10;
          }
        }
        uVar9 = uVar9 >> ((byte)puVar22[1] & 0x1f) ^ uVar9;
        uVar9 = uVar9 << ((byte)puVar22[2] & 0x1f) ^ uVar9;
        uVar9 = uVar9 >> ((byte)puVar22[3] & 0x1f) ^ uVar9;
        *puVar22 = uVar9;
        FUN_006b84e0(5,0x15e,(ulonglong)uVar9 << 0x20,0);
        iVar20 = iVar20 + -1;
      } while (iVar20 != 0);
      break;
    case 2:
      local_c8 = (uint *)FUN_007e90f0();
      uVar10 = FUN_007e90f0();
      uVar23 = 0x1b;
      goto LAB_006dc757;
    case 3:
      local_c8 = (uint *)FUN_007e90f0();
      uVar10 = FUN_007e90f0();
      uVar23 = 4;
LAB_006dc757:
      uVar10 = FUN_00733610(uVar23,uVar10,uVar9,0);
      FUN_006b84e0(5,100,uVar10,local_c8,0);
    }
    local_14 = local_14 & 0xffffff00;
    if (local_44 == 0) goto LAB_006ddbc9;
    if (0xfff < ((int)local_3c - local_44 & 0xfffffff8U)) {
      iVar20 = local_44 - *(int *)(local_44 + -4);
      goto joined_r0x006dc7ad;
    }
    goto LAB_006dc3b3;
  }
  if ((local_cb != '\0') && (local_b8 == (int *)local_f4)) {
    local_c8 = (uint *)FUN_007e90f0();
    uVar10 = FUN_007e90f0();
    uVar10 = FUN_00733610(3,uVar10,uVar9 | 0x200,0,0);
    puVar12 = local_c8;
LAB_006ddbb9:
    uVar25 = CONCAT44(puVar12,uVar10);
LAB_006ddbba:
    FUN_006b84e0(5,100,uVar25,0);
    goto LAB_006ddbc9;
  }
  if ((piVar19[0x60c1] == -1) || (local_c9 = '\x01', piVar19[0x60c1] == -0xc)) {
    local_c9 = '\0';
  }
  local_b4 = 0;
  local_b0 = (undefined4 *)0x0;
  local_ac = (undefined4 *)0x0;
  local_14 = CONCAT31(local_14._1_3_,2);
  local_c0 = 0;
  local_bc = (uint *)0xa;
  FUN_004a11c0();
  if (local_c9 != '\0') {
    uVar15 = 0;
    uVar16 = (int)local_b0 - local_b4 >> 3;
    if (uVar16 != 0) {
      do {
        if (*(int *)(local_b4 + uVar15 * 8) == 1) {
          piVar18 = (int *)(local_b4 + 4 + uVar15 * 8);
          *piVar18 = *piVar18 + 5;
          if (*piVar18 < 0) {
            *(undefined4 *)(local_b4 + 4 + uVar15 * 8) = 0;
          }
          goto LAB_006dbce1;
        }
        uVar15 = uVar15 + 1;
      } while (uVar15 < uVar16);
    }
    local_c0 = 1;
    local_bc = (uint *)&DAT_00000005;
    if (local_b0 == local_ac) {
      FUN_004a11c0();
    }
    else {
      *local_b0 = 1;
      local_b0[1] = 5;
      local_b0 = local_b0 + 2;
    }
  }
LAB_006dbce1:
  puVar21 = local_b0;
  if ((local_d0 == 0) || (iVar20 = FUN_007cb6e0(0x3d), iVar20 < 3)) {
    uVar15 = 0;
    uVar16 = (int)puVar21 - local_b4 >> 3;
    if (uVar16 != 0) {
      do {
        if (*(int *)(local_b4 + uVar15 * 8) == 2) {
          piVar18 = (int *)(local_b4 + 4 + uVar15 * 8);
          *piVar18 = *piVar18 + 0xd;
          if (*piVar18 < 0) {
            *(undefined4 *)(local_b4 + 4 + uVar15 * 8) = 0;
          }
          goto LAB_006dbd7f;
        }
        uVar15 = uVar15 + 1;
      } while (uVar15 < uVar16);
    }
    local_c0 = 2;
    local_bc = (uint *)&DAT_0000000d;
    if (puVar21 == local_ac) {
      FUN_004a11c0();
      puVar21 = local_b0;
    }
    else {
      *puVar21 = 2;
      puVar21[1] = 0xd;
      local_b0 = puVar21 + 2;
      puVar21 = local_b0;
    }
  }
LAB_006dbd7f:
  uVar15 = 0;
  uVar16 = (int)puVar21 - local_b4 >> 3;
  if (uVar16 != 0) {
    do {
      if (*(int *)(local_b4 + uVar15 * 8) == 3) {
        piVar18 = (int *)(local_b4 + 4 + uVar15 * 8);
        *piVar18 = *piVar18 + 0xd;
        if (*piVar18 < 0) {
          *(undefined4 *)(local_b4 + 4 + uVar15 * 8) = 0;
        }
        goto LAB_006dbdff;
      }
      uVar15 = uVar15 + 1;
    } while (uVar15 < uVar16);
  }
  local_c0 = 3;
  local_bc = (uint *)&DAT_0000000d;
  if (puVar21 == local_ac) {
    FUN_004a11c0();
    puVar21 = local_b0;
  }
  else {
    *puVar21 = 3;
    puVar21[1] = 0xd;
    local_b0 = puVar21 + 2;
    puVar21 = local_b0;
  }
LAB_006dbdff:
  uVar15 = 0;
  uVar16 = (int)puVar21 - local_b4 >> 3;
  if (uVar16 != 0) {
    do {
      if (*(int *)(local_b4 + uVar15 * 8) == 4) {
        piVar18 = (int *)(local_b4 + 4 + uVar15 * 8);
        *piVar18 = *piVar18 + 7;
        if (*piVar18 < 0) {
          *(undefined4 *)(local_b4 + 4 + uVar15 * 8) = 0;
        }
        goto LAB_006dbe7f;
      }
      uVar15 = uVar15 + 1;
    } while (uVar15 < uVar16);
  }
  local_c0 = 4;
  local_bc = (uint *)&DAT_00000007;
  if (puVar21 == local_ac) {
    FUN_004a11c0();
    puVar21 = local_b0;
  }
  else {
    *puVar21 = 4;
    puVar21[1] = 7;
    local_b0 = puVar21 + 2;
    puVar21 = local_b0;
  }
LAB_006dbe7f:
  uVar15 = 0;
  uVar16 = (int)puVar21 - local_b4 >> 3;
  if (uVar16 != 0) {
    do {
      if (*(int *)(local_b4 + uVar15 * 8) == 5) {
        piVar18 = (int *)(local_b4 + 4 + uVar15 * 8);
        *piVar18 = *piVar18 + 7;
        if (*piVar18 < 0) {
          *(undefined4 *)(local_b4 + 4 + uVar15 * 8) = 0;
        }
        goto LAB_006dbeff;
      }
      uVar15 = uVar15 + 1;
    } while (uVar15 < uVar16);
  }
  local_c0 = 5;
  local_bc = (uint *)&DAT_00000007;
  if (puVar21 == local_ac) {
    FUN_004a11c0();
    puVar21 = local_b0;
  }
  else {
    *puVar21 = 5;
    puVar21[1] = 7;
    local_b0 = puVar21 + 2;
    puVar21 = local_b0;
  }
LAB_006dbeff:
  local_c8 = (uint *)&DAT_0000000f;
  if (cVar7 != '\0') {
    local_c8 = (uint *)0x3;
  }
  uVar16 = (int)puVar21 - local_b4 >> 3;
  uVar15 = 0;
  if (uVar16 != 0) {
    do {
      if (*(int *)(local_b4 + uVar15 * 8) == 6) {
        iVar20 = local_b4 + uVar15 * 8;
        piVar18 = (int *)(iVar20 + 4);
        *piVar18 = (int)(*piVar18 + (int)local_c8);
        if (*piVar18 < 0) {
          *(undefined4 *)(iVar20 + 4) = 0;
        }
        goto LAB_006dbf99;
      }
      uVar15 = uVar15 + 1;
    } while (uVar15 < uVar16);
  }
  local_c0 = 6;
  local_bc = local_c8;
  if (puVar21 == local_ac) {
    FUN_004a11c0();
    puVar21 = local_b0;
  }
  else {
    *puVar21 = 6;
    puVar21[1] = local_c8;
    local_b0 = puVar21 + 2;
    puVar21 = local_b0;
  }
LAB_006dbf99:
  uVar15 = 0;
  uVar16 = (int)puVar21 - local_b4 >> 3;
  if (uVar16 != 0) {
    do {
      if (*(int *)(local_b4 + uVar15 * 8) == 7) {
        piVar18 = (int *)(local_b4 + 4 + uVar15 * 8);
        *piVar18 = *piVar18 + 0xf;
        if (*piVar18 < 0) {
          *(undefined4 *)(local_b4 + 4 + uVar15 * 8) = 0;
        }
        goto LAB_006dc015;
      }
      uVar15 = uVar15 + 1;
    } while (uVar15 < uVar16);
  }
  local_c0 = 7;
  local_bc = (uint *)&DAT_0000000f;
  if (puVar21 == local_ac) {
    FUN_004a11c0();
    puVar21 = local_b0;
  }
  else {
    *puVar21 = 7;
    puVar21[1] = 0xf;
    local_b0 = puVar21 + 2;
    puVar21 = local_b0;
  }
LAB_006dc015:
  uVar15 = 0;
  uVar16 = (int)puVar21 - local_b4 >> 3;
  if (uVar16 != 0) {
    do {
      if (*(int *)(local_b4 + uVar15 * 8) == 8) {
        piVar18 = (int *)(local_b4 + 4 + uVar15 * 8);
        *piVar18 = *piVar18 + 0xf;
        if (*piVar18 < 0) {
          *(undefined4 *)(local_b4 + 4 + uVar15 * 8) = 0;
        }
        goto LAB_006dc085;
      }
      uVar15 = uVar15 + 1;
    } while (uVar15 < uVar16);
  }
  local_c0 = 8;
  local_bc = (uint *)&DAT_0000000f;
  if (puVar21 == local_ac) {
    FUN_004a11c0();
  }
  else {
    *puVar21 = 8;
    puVar21[1] = 0xf;
    local_b0 = puVar21 + 2;
  }
LAB_006dc085:
  uVar15 = *puVar22;
  if (uVar15 == 0) {
    FUN_00a112c0();
    uVar15 = *puVar22;
    if (uVar15 == 0) {
      pcVar2 = (code *)swi(3);
      uVar10 = (*pcVar2)();
      return uVar10;
    }
  }
  uVar15 = uVar15 >> ((byte)puVar22[1] & 0x1f) ^ uVar15;
  uVar15 = uVar15 ^ uVar15 << ((byte)puVar22[2] & 0x1f);
  uVar15 = uVar15 ^ uVar15 >> ((byte)puVar22[3] & 0x1f);
  *puVar22 = uVar15;
  uVar10 = FUN_0049cbf0(uVar15,0x900000005,7);
  switch(uVar10) {
  case 0:
    local_c8 = (uint *)FUN_007e90f0();
    uVar10 = FUN_007e90f0();
    uVar10 = FUN_00733610(9,uVar10,uVar9,0,0);
    lVar24 = CONCAT44(local_c8,uVar10);
    uVar10 = 100;
    goto LAB_006dc2ec;
  case 1:
    uVar26 = 0;
    lVar24 = 0;
    uVar10 = 1;
    uVar23 = 0;
    break;
  case 2:
    uVar23 = 0;
    uVar10 = FUN_007e90f0();
    FUN_006b84e0(0x55,0,0,uVar10,uVar23);
    uVar26 = 0;
    uVar9 = FUN_007e90f0();
    lVar24 = (ulonglong)uVar9 << 0x20;
    uVar10 = 0;
    uVar23 = 0x55;
    break;
  case 3:
    uVar26 = 0;
    uVar9 = FUN_007e90f0();
    lVar24 = (ulonglong)uVar9 << 0x20;
    uVar10 = 4;
    uVar23 = 4;
    break;
  case 4:
    uVar23 = 0;
    uVar10 = FUN_007e90f0();
    FUN_006b84e0(3,0x2b,0,uVar10,uVar23);
    uVar23 = 0;
    uVar10 = FUN_007e90f0();
    FUN_006b84e0(3,0x2b,0,uVar10,uVar23);
    uVar26 = 0;
    uVar9 = FUN_007e90f0();
    lVar24 = (ulonglong)uVar9 << 0x20;
    uVar10 = 0x2b;
    uVar23 = 3;
    break;
  case 5:
    uVar23 = 0;
    uVar10 = FUN_007e90f0();
    FUN_006b84e0(3,0x49,0,uVar10,uVar23);
    uVar23 = 0;
    uVar10 = FUN_007e90f0();
    FUN_006b84e0(3,0x49,0,uVar10,uVar23);
    uVar26 = 0;
    uVar9 = FUN_007e90f0();
    lVar24 = (ulonglong)uVar9 << 0x20;
    uVar10 = 0x49;
    uVar23 = 3;
    break;
  case 6:
    uVar10 = FUN_007e90f0();
    FUN_006b84e0(5,10,3,uVar10,0);
    iVar20 = FUN_007e9020(2);
    if ((iVar20 == 0) && ((puVar12 == (uint *)0x0 || (iVar20 = FUN_007e9020(5), iVar20 == 0)))) {
      uVar10 = FUN_007e90f0();
      lVar24 = CONCAT44(uVar10,3);
      uVar10 = 10;
      goto LAB_006dc2ec;
    }
    goto switchD_006dc0ee_default;
  case 7:
    uVar10 = FUN_007e90f0();
    FUN_006b84e0(5,0x28,3,uVar10,0);
    uVar10 = FUN_007e90f0();
    lVar24 = CONCAT44(uVar10,3);
    uVar10 = 0x28;
    goto LAB_006dc2ec;
  case 8:
    uVar10 = FUN_007e90f0();
    FUN_006b84e0(5,0x46,0,uVar10,0);
    uVar9 = FUN_007e90f0();
    lVar24 = (ulonglong)uVar9 << 0x20;
    uVar10 = 0x46;
LAB_006dc2ec:
    uVar26 = 0;
    uVar23 = 5;
    break;
  default:
    goto switchD_006dc0ee_default;
  }
  FUN_006b84e0(uVar23,uVar10,lVar24,uVar26);
switchD_006dc0ee_default:
  if ((local_d0 != 0) && (iVar20 = FUN_007cb6e0(0x3d), 1 < iVar20)) {
    uVar9 = *puVar22;
    if (uVar9 == 0) {
      FUN_00a112c0();
      uVar9 = *puVar22;
      if (uVar9 == 0) {
        pcVar2 = (code *)swi(3);
        uVar10 = (*pcVar2)();
        return uVar10;
      }
    }
    uVar9 = uVar9 >> ((byte)puVar22[1] & 0x1f) ^ uVar9;
    uVar9 = uVar9 ^ uVar9 << ((byte)puVar22[2] & 0x1f);
    uVar9 = uVar9 ^ uVar9 >> ((byte)puVar22[3] & 0x1f);
    *puVar22 = uVar9;
    if ((uVar9 & 1) == 0) {
      uVar10 = FUN_007e90f0();
      uVar23 = 0x46;
    }
    else {
      uVar10 = FUN_007e90f0();
      uVar23 = 10;
    }
    FUN_006b84e0(5,uVar23,CONCAT44(uVar10,3),0);
  }
  local_14 = local_14 & 0xffffff00;
  if (local_b4 != 0) {
    if (0xfff < ((int)local_ac - local_b4 & 0xfffffff8U)) {
      iVar20 = local_b4 - *(int *)(local_b4 + -4);
joined_r0x006dc7ad:
      if (0x1f < iVar20 - 4U) {
LAB_006dc7b3:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
LAB_006dc3b3:
    FUN_00aef15c();
  }
LAB_006ddbc9:
  FUN_006c20e0(&local_e8);
  FUN_006da850();
  local_e8 = (int *)0x0;
  FUN_00aef15c();
  ExceptionList = local_1c;
  return local_118;
}

