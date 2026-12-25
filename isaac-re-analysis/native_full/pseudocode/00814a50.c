/* Static decompiler output; not original source. Address 0x00814a50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00814a50(uint param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  short sVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int in_ECX;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint local_24;
  uint local_20;
  byte local_19;
  undefined4 local_18;
  undefined8 local_14;
  undefined4 local_c;
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if ((*(int *)(DAT_00c71678 + 0x269c8) == 2) ||
     (local_19 = 0, *(int *)(DAT_00c71678 + 0x269c8) == 3)) {
    local_19 = 1;
  }
  uVar5 = 8;
  if ((int)param_1 < 8) {
    uVar5 = param_1;
  }
  uVar9 = 0;
  if (0 < (int)uVar5) {
    uVar9 = uVar5;
  }
  iVar4 = FUN_009be6b0(0xb8);
  iVar7 = DAT_00c71678;
  if ((iVar4 != 0) && ((*(int *)(in_ECX + 8) == 2 || (*(int *)(in_ECX + 8) == 0x16)))) {
    iVar7 = *(int *)(in_ECX + 4) + uVar9 * 2;
    sVar1 = *(short *)(iVar7 + 0x94);
    if ((sVar1 == 8) || (sVar1 == 0x11)) {
      *(undefined2 *)(iVar7 + 0x94) = 0x12;
    }
    iVar4 = FUN_007cb6e0(0xb8);
    iVar7 = DAT_00c71678;
    if ((2 < iVar4) &&
       ((*(char *)(DAT_00c7169c + 0x2c1) != '\0' ||
        (((*(int *)(DAT_00c7169c + 8) == 2 && (DAT_00c71678 != 0)) &&
         ((*(int *)(DAT_00c71678 + 0x26630) != 0 || (*(char *)(DAT_00c71678 + 0x26589) != '\0'))))))
       )) {
      uVar5 = 0xffffffff;
      uVar15 = 0xffffffff;
      local_20 = 0xffffffff;
      uVar13 = 0xffffffff;
      local_24 = 0xffffffff;
      uVar11 = 0xffffffff;
      uVar10 = 0;
      iVar4 = *(int *)(in_ECX + 4);
      do {
        if (*(ushort *)(iVar4 + 0x94 + uVar10 * 2) < 0x16) {
          uVar12 = uVar11;
          uVar14 = uVar13;
          uVar16 = uVar15;
          uVar3 = local_24;
          uVar5 = local_20;
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
          switch((&DAT_0081516c)[*(short *)(iVar4 + 0x94 + uVar10 * 2)]) {
          case 0:
            uVar3 = uVar10;
            if (local_24 != 0xffffffff) {
              uVar3 = local_24;
            }
            break;
          case 1:
            uVar14 = uVar10;
            if (uVar13 != 0xffffffff) {
              uVar14 = uVar13;
            }
            break;
          case 2:
            uVar16 = uVar10;
            if (uVar15 != 0xffffffff) {
              uVar16 = uVar15;
            }
            break;
          case 3:
            uVar12 = uVar10;
            if (uVar11 != 0xffffffff) {
              uVar12 = uVar11;
            }
            break;
          case 4:
            if (local_20 == 0xffffffff) {
              uVar5 = uVar10;
              local_20 = uVar10;
            }
            goto LAB_00814ba6;
          }
          local_24 = uVar3;
          uVar11 = uVar12;
          uVar13 = uVar14;
          uVar15 = uVar16;
        }
LAB_00814ba6:
        uVar10 = uVar10 + 1;
      } while (uVar10 < 8);
      uVar10 = uVar5;
      if ((((uVar5 == 0xffffffff) && (uVar10 = uVar15, uVar15 == 0xffffffff)) &&
          (uVar10 = uVar13, uVar13 == 0xffffffff)) &&
         ((uVar10 = uVar11, uVar11 == 0xffffffff && (uVar10 = uVar5, local_24 != 0xffffffff)))) {
        uVar10 = local_24;
      }
      if (uVar10 == uVar9) {
        *(undefined2 *)(iVar4 + 0x94 + uVar10 * 2) = 0x15;
      }
    }
  }
  switch(*(undefined2 *)(*(int *)(in_ECX + 4) + 0x94 + uVar9 * 2)) {
  case 0:
    *param_2 = 10;
    *param_3 = 1;
    return;
  case 1:
    *param_2 = 0x28;
    *param_3 = 1;
    return;
  case 2:
    *param_2 = 0x46;
    uVar8 = FUN_00734900(param_4);
    *param_3 = uVar8;
    return;
  case 3:
    *param_2 = 0x1e;
    *param_3 = 1;
    return;
  case 4:
    *param_2 = 10;
    *param_3 = 3;
    return;
  case 5:
    *param_2 = 0x5a;
    *param_3 = 1;
    return;
  case 6:
    *param_2 = 300;
    uVar8 = FUN_00734180(param_4,0x19,0,10,1);
    local_18 = param_4;
    local_14 = 0x900000005;
    local_c = 7;
    uVar8 = FUN_00865340(&local_18,uVar8,1,0,0);
    *param_3 = uVar8;
    return;
  case 7:
    *param_2 = 0x45;
    *param_3 = 1;
    return;
  case 8:
    *param_2 = 100;
    uVar8 = FUN_007ec0a0(*(undefined4 *)(in_ECX + 4));
    *param_3 = uVar8;
    return;
  case 9:
    *param_2 = 100;
    uVar8 = 2;
    if (local_19 != 0) {
      uVar8 = 0x11;
    }
    uVar8 = FUN_00733610(uVar8,param_4,0,0,0);
    *param_3 = uVar8;
    return;
  case 10:
    *param_2 = 100;
    uVar8 = FUN_00733610((uint)local_19 << 4,param_4,0,0,0);
    *param_3 = uVar8;
    return;
  case 0xb:
    *param_2 = 0x15e;
    uVar8 = FUN_00733ca0(0);
    *param_3 = uVar8;
    return;
  case 0xc:
    *param_2 = 100;
    uVar8 = FUN_00733610(local_19 * '\x10' + '\x03',param_4,0,0,0);
    *param_3 = uVar8;
    return;
  case 0xd:
    *param_2 = 100;
    uVar8 = FUN_00733610(local_19 * '\x10' + '\x04',param_4,0,0,0);
    *param_3 = uVar8;
    return;
  case 0xe:
    *param_2 = 100;
    uVar8 = 5;
    if (local_19 != 0) {
      uVar8 = 0x16;
    }
    uVar8 = FUN_00733610(uVar8,param_4,0,0,0);
    *param_3 = uVar8;
    return;
  case 0xf:
    *param_2 = 10;
    *param_3 = 6;
    local_18 = param_4;
    local_14 = 0x100000007;
    local_c = 9;
    iVar7 = FUN_007e9020(3);
    if (iVar7 == 0) {
      *param_3 = 4;
    }
    iVar7 = FUN_007e9020(4);
    if ((iVar7 == 0) &&
       ((*(char *)(DAT_00c7169c + 0x1e7) != '\0' ||
        (((*(int *)(DAT_00c7169c + 8) == 2 && (DAT_00c71678 != 0)) &&
         ((*(int *)(DAT_00c71678 + 0x26630) != 0 || (*(char *)(DAT_00c71678 + 0x26589) != '\0'))))))
       )) {
      *param_3 = 0xc;
    }
    iVar7 = FUN_007e9020(4);
    if ((iVar7 == 0) &&
       ((*(char *)(DAT_00c7169c + 0x1d3) != '\0' ||
        (((*(int *)(DAT_00c7169c + 8) == 2 && (DAT_00c71678 != 0)) &&
         ((*(int *)(DAT_00c71678 + 0x26630) != 0 || (*(char *)(DAT_00c71678 + 0x26589) != '\0'))))))
       )) {
      *param_3 = 0xb;
      return;
    }
    break;
  case 0x10:
    *param_2 = 300;
    uVar8 = FUN_00734180(param_4,0,1,0,1);
    local_18 = param_4;
    local_14 = 0x900000005;
    local_c = 7;
    uVar8 = FUN_00865340(&local_18,uVar8,0,1,1);
    *param_3 = uVar8;
    return;
  case 0x11:
    *param_2 = 100;
    uVar8 = 1;
    if (local_19 != 0) {
      uVar8 = 0x12;
    }
    uVar8 = FUN_00733610(uVar8,param_4,0,0,0);
    *param_3 = uVar8;
    return;
  case 0x12:
    *param_2 = 100;
    uVar8 = FUN_00733610(0x1c,param_4,0,0,0);
    *param_3 = uVar8;
    return;
  case 0x13:
    *param_2 = 10;
    *param_3 = 4;
    return;
  case 0x14:
    if ((*(char *)(DAT_00c7169c + 0x171) == '\0') &&
       (((*(int *)(DAT_00c7169c + 8) != 2 || (iVar7 == 0)) ||
        ((*(int *)(iVar7 + 0x26630) == 0 && (*(char *)(iVar7 + 0x26589) == '\0')))))) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    uVar8 = 0x33;
    if (!bVar2) {
      uVar8 = 1;
    }
    uVar6 = 300;
    if (!bVar2) {
      uVar6 = 0x1e;
    }
    *param_2 = uVar6;
    *param_3 = uVar8;
    return;
  case 0x15:
    *param_2 = 300;
    *param_3 = 0x5c;
  }
  return;
}

