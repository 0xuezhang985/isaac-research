/* Static decompiler output; not original source. Address 0x007d58f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_007d58f0(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  int in_ECX;
  uint *puVar11;
  int *piVar12;
  undefined4 uVar13;
  uint *puVar14;
  int iVar15;
  undefined1 *puVar16;
  longlong lVar17;
  undefined1 local_d4 [8];
  undefined1 local_cc [8];
  undefined1 local_c4 [8];
  undefined1 local_bc [8];
  undefined1 local_b4 [8];
  uint local_ac;
  uint local_a8;
  uint local_a4;
  float local_a0;
  int local_9c;
  undefined8 local_94;
  undefined4 local_88;
  undefined4 local_84;
  int local_80;
  uint local_7c;
  uint local_78;
  char local_71;
  uint local_70 [15];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  uint local_28 [3];
  uint *puStack_1c;
  uint *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0034d;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_88 = param_1;
  local_94 = 0x700000002;
  local_84 = 0x19;
  if (param_3 == 0) {
    FUN_00a112c0();
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  param_3 = param_3 >> 2 ^ param_3;
  param_3 = param_3 << 7 ^ param_3;
  param_3 = param_3 >> 0x19 ^ param_3;
  uVar5 = (param_3 & 3) + 3;
  local_7c = 4;
  if (4 < uVar5) {
    local_7c = uVar5;
  }
  if (param_3 == 0) {
    FUN_00a112c0();
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  param_3 = param_3 >> 2 ^ param_3;
  param_3 = param_3 << 7 ^ param_3;
  param_3 = param_3 >> 0x19 ^ param_3;
  local_9c = in_ECX;
  if ((param_3 != (param_3 / 3) * 3) && (cVar4 = FUN_00771550(), cVar4 != '\0')) {
    local_7c = local_7c + 1;
  }
  local_28[0] = 0x2d;
  local_28[1] = 0x2c;
  local_28[2] = 0x22;
  puStack_1c = (uint *)0x29;
  local_18 = (uint *)0x24;
  local_a0 = 0.0;
LAB_007d5a10:
  local_78 = local_28[(int)local_a0];
  local_80 = DAT_00c71678;
  if (((*(int *)(DAT_00c7169c + 0x2a414) - *(int *)(DAT_00c7169c + 0x2a410) >> 2 <=
        (int)(local_78 & 0x7fff)) ||
      (iVar7 = *(int *)(*(int *)(DAT_00c7169c + 0x2a410) + (local_78 & 0x7fff) * 4), iVar7 == 0)) ||
     (local_71 = '\x01', (*(uint *)(iVar7 + 0xb8) & 0x80000000) == 0)) {
    local_71 = '\0';
  }
  piVar12 = *(int **)(DAT_00c71678 + 0x1baa8);
  iVar7 = DAT_00c71678;
  if (piVar12 != *(int **)(DAT_00c71678 + 0x1baac)) {
    do {
      iVar15 = *piVar12;
      if (*(int *)(iVar15 + 0x2c) == 0) {
        cVar4 = FUN_00771550();
        if (cVar4 == '\0') {
          iVar7 = local_80;
          if (((local_71 == '\0') || (*(int *)(iVar15 + 0x1e6c) == 0)) ||
             (cVar4 = FUN_00771550(), iVar7 = local_80, cVar4 == '\0')) goto LAB_007d5aae;
          iVar15 = *(int *)(iVar15 + 0x1e6c);
        }
        if (iVar15 != 0) {
          if (local_78 != 0x22) goto LAB_007d5bde;
          local_80 = DAT_00c71678;
          if (((*(int *)(DAT_00c7169c + 0x2a414) - *(int *)(DAT_00c7169c + 0x2a410) >> 2 < 0x17) ||
              (iVar7 = *(int *)(*(int *)(DAT_00c7169c + 0x2a410) + 0x58), iVar7 == 0)) ||
             ((*(uint *)(iVar7 + 0xb8) & 0x80000000) == 0)) {
            local_71 = '\0';
          }
          else {
            local_71 = '\x01';
          }
          piVar12 = *(int **)(DAT_00c71678 + 0x1baa8);
          if (piVar12 != *(int **)(DAT_00c71678 + 0x1baac)) goto LAB_007d5b33;
          goto LAB_007d5bde;
        }
        break;
      }
LAB_007d5aae:
      piVar12 = piVar12 + 1;
    } while (piVar12 != *(int **)(iVar7 + 0x1baac));
  }
  goto LAB_007d5c4e;
LAB_007d5b33:
  do {
    iVar7 = *piVar12;
    if (*(int *)(iVar7 + 0x2c) == 0) {
      cVar4 = FUN_00771550();
      if (cVar4 == '\0') {
        if (((local_71 == '\0') || (*(int *)(iVar7 + 0x1e6c) == 0)) ||
           (cVar4 = FUN_00771550(), cVar4 == '\0')) goto LAB_007d5b66;
        iVar7 = *(int *)(iVar7 + 0x1e6c);
      }
      if (iVar7 != 0) {
        if (param_3 == 0) {
          FUN_00a112c0();
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        param_3 = param_3 >> ((byte)local_94 & 0x1f) ^ param_3;
        param_3 = param_3 << ((byte)((ulonglong)local_94 >> 0x20) & 0x1f) ^ param_3;
        param_3 = param_3 >> ((byte)local_84 & 0x1f) ^ param_3;
        if (param_3 != (param_3 / 5) * 5) goto LAB_007d5c4e;
      }
      break;
    }
LAB_007d5b66:
    piVar12 = piVar12 + 1;
  } while (piVar12 != *(int **)(local_80 + 0x1baac));
LAB_007d5bde:
  uVar1 = local_78;
  iVar7 = FUN_009bea80(local_78);
  uVar5 = 0x21;
  if (iVar7 == 2) {
    uVar5 = 0x42;
  }
  else if (2 < iVar7) {
    uVar5 = 100;
  }
  if (param_3 == 0) {
    FUN_00a112c0();
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  param_3 = param_3 >> ((byte)local_94 & 0x1f) ^ param_3;
  param_3 = param_3 << ((byte)((ulonglong)local_94 >> 0x20) & 0x1f) ^ param_3;
  param_3 = param_3 >> ((byte)local_84 & 0x1f) ^ param_3;
  if (param_3 % 100 < uVar5) {
    uVar13 = 10;
    switch(uVar1) {
    case 0x24:
      uVar13 = 0x1e;
      break;
    case 0x29:
      uVar13 = 0x28;
      break;
    case 0x2c:
      uVar13 = 0x46;
      break;
    case 0x2d:
      uVar13 = 300;
    }
    FUN_006ee440();
    puVar14 = (uint *)(uVar1 * 0x10 + *(int *)(local_9c + 0x177c));
    uVar5 = *puVar14;
    if (uVar5 == 0) {
      FUN_00a112c0();
      uVar5 = *puVar14;
      if (uVar5 == 0) {
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
    uVar5 = uVar5 >> ((byte)puVar14[1] & 0x1f) ^ uVar5;
    uVar5 = uVar5 << ((byte)puVar14[2] & 0x1f) ^ uVar5;
    uVar5 = uVar5 >> ((byte)puVar14[3] & 0x1f) ^ uVar5;
    *puVar14 = uVar5;
    FUN_00428b20(5,uVar13,local_88,&local_a8,0,0,uVar5);
    goto LAB_007d5d1e;
  }
LAB_007d5c4e:
  local_a0 = (float)((int)local_a0 + 1);
  if (4 < (uint)local_a0) goto LAB_007d5d1e;
  goto LAB_007d5a10;
LAB_007d5d1e:
  iVar7 = local_9c;
  cVar4 = FUN_007706e0();
  if ((cVar4 != '\0') && (*(int *)(iVar7 + 0x13c0) == 0x17)) {
    local_7c = local_7c * 2;
  }
  local_80 = 0;
  if (local_7c != 0) {
    do {
      local_ac = local_7c;
      if (param_3 == 0) {
        FUN_00a112c0();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      bVar8 = (byte)local_94;
      param_3 = param_3 >> (bVar8 & 0x1f) ^ param_3;
      bVar9 = (byte)((ulonglong)local_94 >> 0x20);
      param_3 = param_3 << (bVar9 & 0x1f) ^ param_3;
      bVar10 = (byte)local_84;
      param_3 = param_3 >> (bVar10 & 0x1f) ^ param_3;
      local_a0 = (float)((double)(int)param_3 + (double)(&DAT_00bacb00)[-((int)param_3 >> 0x1f)]) *
                 2.3283062e-10;
      if (local_80 != 0) goto LAB_007d6248;
      if (param_4 == -1) {
        if (param_3 == 0) {
          FUN_00a112c0();
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        param_3 = param_3 >> (bVar8 & 0x1f) ^ param_3;
        param_3 = param_3 << (bVar9 & 0x1f) ^ param_3;
        param_3 = param_3 >> (bVar10 & 0x1f) ^ param_3;
        param_4 = FUN_00732dc0();
      }
      iVar7 = local_9c;
      switch(param_4) {
      case 3:
      case 0x13:
        uVar5 = 10;
        local_78 = 6;
        break;
      case 4:
      case 0x14:
        uVar5 = 10;
        local_78 = 4;
        break;
      case 5:
      case 0x16:
        if ((*(char *)(DAT_00c7169c + 0x1d3) == '\0') &&
           (((*(int *)(DAT_00c7169c + 8) != 2 || (DAT_00c71678 == 0)) ||
            ((*(int *)(DAT_00c71678 + 0x26630) == 0 && (*(char *)(DAT_00c71678 + 0x26589) == '\0')))
            ))) {
          bVar3 = false;
        }
        else {
          bVar3 = true;
        }
        uVar5 = 10;
        local_78 = 0xb;
        if (!bVar3) {
          uVar5 = 0;
          local_78 = 0;
        }
        goto LAB_007d61d0;
      default:
        local_70[0] = 10;
        local_70[1] = 3;
        cVar4 = FUN_00771550();
        if (cVar4 == '\0') {
LAB_007d6039:
          local_70[2] = 10;
        }
        else {
          iVar7 = *(int *)(iVar7 + 0x177c);
          puVar14 = (uint *)(iVar7 + 0x160);
          uVar5 = *puVar14;
          if (uVar5 == 0) {
            FUN_00a112c0();
            uVar5 = *puVar14;
            if (uVar5 == 0) {
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
          }
          uVar5 = uVar5 >> ((byte)*(undefined4 *)(iVar7 + 0x164) & 0x1f) ^ uVar5;
          local_70[2] = 0;
          uVar5 = uVar5 << ((byte)*(undefined4 *)(iVar7 + 0x168) & 0x1f) ^ uVar5;
          uVar5 = uVar5 >> ((byte)*(undefined4 *)(iVar7 + 0x16c) & 0x1f) ^ uVar5;
          *puVar14 = uVar5;
          if (uVar5 % 5 == 0) goto LAB_007d6039;
        }
        local_70[3] = 0x14;
        local_70[4] = 2;
        local_70[5] = 10;
        local_70[6] = 0x14;
        local_70[0xb] = 1;
        local_70[7] = 3;
        local_70[8] = 5;
        local_70[9] = 0x1e;
        local_70[10] = 2;
        local_70[0xc] = 0x28;
        local_70[0xd] = 4;
        if ((*(char *)(DAT_00c7169c + 0x12e) == '\0') &&
           (((*(int *)(DAT_00c7169c + 8) != 2 || (DAT_00c71678 == 0)) ||
            ((*(int *)(DAT_00c71678 + 0x26630) == 0 && (*(char *)(DAT_00c71678 + 0x26589) == '\0')))
            ))) {
          local_70[0xe] = 0;
        }
        else {
          local_70[0xe] = 1;
        }
        puVar11 = (uint *)0x0;
        puVar6 = (uint *)0x0;
        local_34 = 0;
        local_30 = 0;
        local_2c = 0x1e;
        local_28[2] = 0;
        puStack_1c = (uint *)0x0;
        local_18 = (uint *)0x0;
        local_8 = 0;
        puVar14 = local_70 + 2;
        uVar5 = 0;
        do {
          uVar1 = *puVar14;
          if (0 < (int)uVar1) {
            local_a8 = uVar5;
            local_a4 = uVar1;
            if (puVar6 == puVar11) {
              FUN_004a11c0();
              puVar6 = puStack_1c;
              puVar11 = local_18;
            }
            else {
              *puVar6 = uVar5;
              puVar6[1] = uVar1;
              puStack_1c = puVar6 + 2;
              puVar6 = puVar6 + 2;
            }
          }
          uVar5 = uVar5 + 1;
          puVar14 = puVar14 + 3;
        } while (uVar5 < 6);
        if (param_3 == 0) {
          FUN_00a112c0();
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        param_3 = param_3 >> ((byte)local_94 & 0x1f) ^ param_3;
        param_3 = param_3 << ((byte)((ulonglong)local_94 >> 0x20) & 0x1f) ^ param_3;
        param_3 = param_3 >> ((byte)local_84 & 0x1f) ^ param_3;
        iVar7 = FUN_0049cbf0(param_3,0x900000005,7);
        local_78 = local_70[iVar7 * 3 + 1];
        uVar5 = local_70[iVar7 * 3];
        local_8 = 0xffffffff;
        if (local_28[2] != 0) {
          if ((0xfff < ((int)local_18 - local_28[2] & 0xfffffff8)) &&
             (0x1f < (local_28[2] - *(int *)(local_28[2] + -4)) - 4)) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
          FUN_00aef15c();
          local_28[2] = 0;
          puStack_1c = (uint *)0x0;
          local_18 = (uint *)0x0;
        }
        goto LAB_007d61d0;
      case 9:
        if ((*(char *)(DAT_00c7169c + 0x1eb) == '\0') &&
           (((*(int *)(DAT_00c7169c + 8) != 2 || (DAT_00c71678 == 0)) ||
            ((*(int *)(DAT_00c71678 + 0x26630) == 0 && (*(char *)(DAT_00c71678 + 0x26589) == '\0')))
            ))) {
          bVar3 = false;
        }
        else {
          bVar3 = true;
        }
        uVar5 = 300;
        local_78 = 0x4e;
        if (!bVar3) {
          uVar5 = 0;
          local_78 = 0;
        }
        goto LAB_007d61d0;
      case 0xc:
      case 0x15:
        if ((*(char *)(DAT_00c7169c + 0x1e7) == '\0') &&
           (((*(int *)(DAT_00c7169c + 8) != 2 || (DAT_00c71678 == 0)) ||
            ((*(int *)(DAT_00c71678 + 0x26630) == 0 && (*(char *)(DAT_00c71678 + 0x26589) == '\0')))
            ))) {
          bVar3 = false;
        }
        else {
          bVar3 = true;
        }
        uVar5 = 10;
        local_78 = 0xc;
        if (!bVar3) {
          uVar5 = 0;
          local_78 = 0;
        }
LAB_007d61d0:
        if (uVar5 != 0) break;
        bVar8 = (byte)local_94;
LAB_007d6248:
        uVar13 = local_88;
        iVar7 = local_9c;
        if (0.35 <= local_a0) {
          if (local_a0 < 0.55) {
            cVar4 = FUN_00771550();
            if (cVar4 != '\0') {
              iVar7 = *(int *)(iVar7 + 0x177c);
              puVar14 = (uint *)(iVar7 + 0x160);
              uVar5 = *puVar14;
              if (uVar5 == 0) {
                FUN_00a112c0();
                uVar5 = *puVar14;
                if (uVar5 == 0) {
                  pcVar2 = (code *)swi(3);
                  (*pcVar2)();
                  return;
                }
              }
              uVar5 = uVar5 >> ((byte)*(undefined4 *)(iVar7 + 0x164) & 0x1f) ^ uVar5;
              uVar5 = uVar5 << ((byte)*(undefined4 *)(iVar7 + 0x168) & 0x1f) ^ uVar5;
              uVar5 = uVar5 >> ((byte)*(undefined4 *)(iVar7 + 0x16c) & 0x1f) ^ uVar5;
              *puVar14 = uVar5;
              if (uVar5 % 5 != 0) goto LAB_007d645b;
            }
            uVar13 = local_88;
            FUN_006ee440();
            if (param_3 == 0) {
              FUN_00a112c0();
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
            param_3 = param_3 >> ((byte)local_94 & 0x1f) ^ param_3;
            param_3 = param_3 << ((byte)((ulonglong)local_94 >> 0x20) & 0x1f) ^ param_3;
            bVar8 = (byte)local_84;
            param_3 = param_3 >> (bVar8 & 0x1f) ^ param_3;
            FUN_00428b20(5,10,uVar13,local_c4,0,0,param_3);
            if (param_3 == 0) {
              FUN_00a112c0();
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
            param_3 = param_3 >> ((byte)local_94 & 0x1f) ^ param_3;
            param_3 = param_3 << ((byte)((ulonglong)local_94 >> 0x20) & 0x1f) ^ param_3;
            param_3 = param_3 >> (bVar8 & 0x1f) ^ param_3;
            local_7c = local_ac - 1;
            if ((param_3 & 1) != 0) {
              local_7c = local_ac;
            }
            goto LAB_007d652a;
          }
LAB_007d645b:
          uVar13 = local_88;
          if (0.7 <= local_a0) {
            FUN_006ee440();
            if (param_3 == 0) {
              FUN_00a112c0();
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
            param_3 = param_3 >> ((byte)local_94 & 0x1f) ^ param_3;
            param_3 = param_3 << ((byte)((ulonglong)local_94 >> 0x20) & 0x1f) ^ param_3;
            param_3 = param_3 >> ((byte)local_84 & 0x1f) ^ param_3;
            puVar16 = local_d4;
            lVar17 = 0;
            uVar5 = 0x28;
          }
          else {
            FUN_006ee440();
            if (param_3 == 0) {
              FUN_00a112c0();
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
            param_3 = param_3 >> ((byte)local_94 & 0x1f) ^ param_3;
            param_3 = param_3 << ((byte)((ulonglong)local_94 >> 0x20) & 0x1f) ^ param_3;
            param_3 = param_3 >> ((byte)local_84 & 0x1f) ^ param_3;
            puVar16 = local_cc;
            lVar17 = 0;
            uVar5 = 0x1e;
          }
          goto LAB_007d651a;
        }
        if (param_3 == 0) {
          FUN_00a112c0();
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        param_3 = param_3 >> (bVar8 & 0x1f) ^ param_3;
        param_3 = param_3 << ((byte)((ulonglong)local_94 >> 0x20) & 0x1f) ^ param_3;
        param_3 = param_3 >> ((byte)local_84 & 0x1f) ^ param_3;
        for (iVar7 = param_3 % 3 + 1; iVar7 != 0; iVar7 = iVar7 + -1) {
          FUN_006ee440();
          if (param_3 == 0) {
            FUN_00a112c0();
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
          param_3 = param_3 >> ((byte)local_94 & 0x1f) ^ param_3;
          param_3 = param_3 << ((byte)((ulonglong)local_94 >> 0x20) & 0x1f) ^ param_3;
          param_3 = param_3 >> ((byte)local_84 & 0x1f) ^ param_3;
          FUN_00428b20(5,0x14,uVar13,local_bc,0,0,param_3);
        }
        goto LAB_007d652a;
      case 0x18:
        uVar5 = 300;
        local_78 = 0x4e;
        break;
      case 0x1a:
        uVar5 = 300;
        if (param_3 == 0) {
          FUN_00a112c0();
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        param_3 = param_3 >> ((byte)local_94 & 0x1f) ^ param_3;
        param_3 = param_3 << ((byte)((ulonglong)local_94 >> 0x20) & 0x1f) ^ param_3;
        param_3 = param_3 >> (bVar10 & 0x1f) ^ param_3;
        local_78 = FUN_00734180(param_3,0,0xffffffff,0,1);
      }
      FUN_006ee440();
      if (param_3 == 0) {
        FUN_00a112c0();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      param_3 = param_3 >> ((byte)local_94 & 0x1f) ^ param_3;
      param_3 = param_3 << ((byte)((ulonglong)local_94 >> 0x20) & 0x1f) ^ param_3;
      param_3 = param_3 >> ((byte)local_84 & 0x1f) ^ param_3;
      puVar16 = local_b4;
      lVar17 = (ulonglong)local_78 << 0x20;
      uVar13 = local_88;
LAB_007d651a:
      FUN_00428b20(5,uVar5,uVar13,puVar16,lVar17,param_3);
LAB_007d652a:
      local_80 = local_80 + 1;
    } while (local_80 < (int)local_7c);
  }
  ExceptionList = local_10;
  return;
}

