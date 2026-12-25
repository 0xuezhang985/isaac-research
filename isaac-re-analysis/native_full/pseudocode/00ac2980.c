/* Static decompiler output; not original source. Address 0x00ac2980 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00ac2980(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  sbyte sVar8;
  int in_ECX;
  int iVar9;
  int in_EDX;
  int *piVar10;
  undefined4 *puVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int local_48;
  char *local_44;
  int *local_40;
  uint local_2c;
  int local_28;
  undefined2 *local_1c;
  int local_18 [4];
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  iVar1 = *(int *)(in_ECX + 0x1a8);
  puVar11 = *(undefined4 **)(in_ECX + 0x18);
  local_18[0] = *(int *)(iVar1 + 0x1c);
  local_18[1] = *(undefined4 *)(iVar1 + 0x20);
  local_18[2] = *(undefined4 *)(iVar1 + 0x24);
  local_18[3] = *(undefined4 *)(iVar1 + 0x28);
  uVar12 = *(uint *)(iVar1 + 0x14);
  uVar2 = *puVar11;
  uVar3 = puVar11[1];
  iVar7 = *(int *)(iVar1 + 0x18);
  local_48 = 0;
  if (0 < *(int *)(in_ECX + 0x144)) {
    local_44 = (char *)(iVar1 + 0xaa);
    local_40 = (int *)(in_ECX + 0x148);
    piVar10 = (int *)(iVar1 + 0x78);
    do {
      if (in_EDX == 0) {
        local_1c = (undefined2 *)0x0;
      }
      else {
        local_1c = *(undefined2 **)(in_EDX + local_48 * 4);
      }
      iVar4 = *piVar10;
      iVar14 = piVar10[-10];
      if (iVar7 < 8) {
        cVar5 = FUN_00ac2780(iVar7,0);
        if (cVar5 == '\0') {
          return 0;
        }
        iVar7 = local_28;
        uVar12 = local_2c;
        if (7 < local_28) goto LAB_00ac2afa;
        iVar9 = 1;
LAB_00ac2a53:
        uVar6 = FUN_00ac28a0(iVar7,iVar14,iVar9);
        iVar7 = local_28;
        uVar12 = local_2c;
        if ((int)uVar6 < 0) {
          return 0;
        }
      }
      else {
LAB_00ac2afa:
        uVar6 = *(uint *)(iVar14 + 0x94 + (uVar12 >> ((char)iVar7 - 8U & 0x1f) & 0xff) * 4);
        iVar9 = (int)uVar6 >> 8;
        if (8 < iVar9) goto LAB_00ac2a53;
        uVar6 = uVar6 & 0xff;
        iVar7 = iVar7 - iVar9;
      }
      iVar14 = 0;
      if (uVar6 != 0) {
        if ((iVar7 < (int)uVar6) &&
           (cVar5 = FUN_00ac2780(iVar7,uVar6), iVar7 = local_28, uVar12 = local_2c, cVar5 == '\0'))
        {
          return 0;
        }
        iVar7 = iVar7 - uVar6;
        iVar14 = 1 << ((byte)uVar6 & 0x1f);
        uVar13 = uVar12 >> ((byte)iVar7 & 0x1f) & iVar14 - 1U;
        iVar14 = ((int)(uVar13 - (1 << ((byte)uVar6 - 1 & 0x1f))) >> 0x1f & 1U - iVar14) + uVar13;
      }
      if (local_44[-10] != '\0') {
        iVar9 = *local_40;
        local_18[iVar9] = local_18[iVar9] + iVar14;
        if (local_1c != (undefined2 *)0x0) {
          *local_1c = (short)local_18[iVar9];
        }
      }
      if ((*local_44 == '\0') || (local_1c == (undefined2 *)0x0)) {
        local_1c = (undefined2 *)0x1;
        do {
          if (iVar7 < 8) {
            cVar5 = FUN_00ac2780(iVar7,0);
            if (cVar5 == '\0') {
              return 0;
            }
            iVar7 = local_28;
            uVar12 = local_2c;
            if (7 < local_28) goto LAB_00ac2cec;
            iVar14 = 1;
LAB_00ac2c9d:
            uVar6 = FUN_00ac28a0(iVar7,iVar4,iVar14);
            iVar7 = local_28;
            uVar12 = local_2c;
            if ((int)uVar6 < 0) {
              return 0;
            }
          }
          else {
LAB_00ac2cec:
            uVar6 = *(uint *)(iVar4 + 0x94 + (uVar12 >> ((char)iVar7 - 8U & 0x1f) & 0xff) * 4);
            iVar14 = (int)uVar6 >> 8;
            if (8 < iVar14) goto LAB_00ac2c9d;
            uVar6 = uVar6 & 0xff;
            iVar7 = iVar7 - iVar14;
          }
          uVar13 = uVar6 & 0xf;
          if (uVar13 == 0) {
            if ((int)uVar6 >> 4 != 0xf) break;
          }
          else {
            if ((iVar7 < (int)uVar13) &&
               (cVar5 = FUN_00ac2780(iVar7,uVar13), iVar7 = local_28, uVar12 = local_2c,
               cVar5 == '\0')) {
              return 0;
            }
            iVar7 = iVar7 - uVar13;
          }
          local_1c = (undefined2 *)((int)local_1c + 1 + ((int)uVar6 >> 4));
        } while ((int)local_1c < 0x40);
      }
      else {
        iVar14 = 1;
        do {
          if (iVar7 < 8) {
            cVar5 = FUN_00ac2780(iVar7,0);
            if (cVar5 == '\0') {
              return 0;
            }
            iVar7 = local_28;
            uVar12 = local_2c;
            if (7 < local_28) goto LAB_00ac2c1f;
            iVar9 = 1;
LAB_00ac2b75:
            uVar6 = FUN_00ac28a0(iVar7,iVar4,iVar9);
            iVar7 = local_28;
            uVar12 = local_2c;
            if ((int)uVar6 < 0) {
              return 0;
            }
          }
          else {
LAB_00ac2c1f:
            uVar6 = *(uint *)(iVar4 + 0x94 + (uVar12 >> ((char)iVar7 - 8U & 0x1f) & 0xff) * 4);
            iVar9 = (int)uVar6 >> 8;
            if (8 < iVar9) goto LAB_00ac2b75;
            uVar6 = uVar6 & 0xff;
            iVar7 = iVar7 - iVar9;
          }
          uVar13 = uVar6 & 0xf;
          if (uVar13 == 0) {
            if ((int)uVar6 >> 4 != 0xf) break;
            iVar14 = iVar14 + 0xf;
          }
          else {
            iVar14 = iVar14 + ((int)uVar6 >> 4);
            if ((iVar7 < (int)uVar13) &&
               (cVar5 = FUN_00ac2780(iVar7,uVar13), iVar7 = local_28, uVar12 = local_2c,
               cVar5 == '\0')) {
              return 0;
            }
            iVar7 = iVar7 - uVar13;
            sVar8 = (sbyte)uVar13;
            uVar6 = uVar12 >> ((byte)iVar7 & 0x1f) & (1 << sVar8) - 1U;
            local_1c[(&DAT_00b4fd00)[iVar14]] =
                 ((ushort)((int)(uVar6 - (1 << (sVar8 - 1U & 0x1f))) >> 0x1f) & 1U - (1 << sVar8)) +
                 (short)uVar6;
          }
          iVar14 = iVar14 + 1;
        } while (iVar14 < 0x40);
      }
      local_48 = local_48 + 1;
      local_40 = local_40 + 1;
      piVar10 = piVar10 + 1;
      local_44 = local_44 + 1;
    } while (local_48 < *(int *)(in_ECX + 0x144));
    puVar11 = *(undefined4 **)(in_ECX + 0x18);
  }
  *puVar11 = uVar2;
  *(undefined4 *)(*(int *)(in_ECX + 0x18) + 4) = uVar3;
  *(int *)(iVar1 + 0x18) = iVar7;
  *(uint *)(iVar1 + 0x14) = uVar12;
  *(int *)(iVar1 + 0x1c) = local_18[0];
  *(int *)(iVar1 + 0x20) = local_18[1];
  *(int *)(iVar1 + 0x24) = local_18[2];
  *(int *)(iVar1 + 0x28) = local_18[3];
  return 1;
}

