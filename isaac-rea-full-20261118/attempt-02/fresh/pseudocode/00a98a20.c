/* Static decompiler output; not original source. Address 0x00a98a20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_00a98a20(byte *param_1)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int *in_ECX;
  uint uVar5;
  byte *in_EDX;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  ushort uVar10;
  uint uVar11;
  uint local_24;
  int local_18 [4];
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  bVar2 = *(byte *)(in_ECX + 2);
  uVar6 = CONCAT31((int3)((DAT_00bf93b4 ^ (uint)&stack0xfffffffc) >> 8),bVar2);
  if (bVar2 != 3) {
    uVar6 = (uint)*(byte *)((int)in_ECX + 9);
    iVar7 = *in_ECX;
    if ((bVar2 & 2) == 0) {
      local_18[0] = uVar6 - param_1[3];
      uVar5 = 1;
    }
    else {
      local_18[0] = uVar6 - *param_1;
      local_18[1] = uVar6 - param_1[1];
      local_18[2] = uVar6 - param_1[2];
      uVar5 = 3;
    }
    if ((bVar2 & 4) != 0) {
      local_18[uVar5] = uVar6 - param_1[4];
      uVar5 = uVar5 + 1;
    }
    uVar6 = 0;
    if (uVar5 != 0) {
      bVar1 = false;
      do {
        if (local_18[uVar6] < 1) {
          local_18[uVar6] = 0;
        }
        else {
          bVar1 = true;
        }
        uVar6 = uVar6 + 1;
      } while ((int)uVar6 < (int)uVar5);
      if (bVar1) {
        bVar2 = *(byte *)((int)in_ECX + 9);
        uVar6 = bVar2 - 2;
        if (uVar6 < 0xf) {
          uVar6 = (uint)*(byte *)((int)&PTR_caseD_3_00a98c28 + bVar2 + 2);
          switch(bVar2) {
          case 2:
            iVar7 = in_ECX[1];
            if (iVar7 != 0) {
              do {
                uVar6 = *in_EDX >> 1 & 0xffffff55;
                *in_EDX = (byte)uVar6;
                iVar7 = iVar7 + -1;
                in_EDX = in_EDX + 1;
              } while (iVar7 != 0);
              return uVar6;
            }
            break;
          case 4:
            iVar7 = in_ECX[1];
            bVar4 = (byte)local_18[0];
            uVar6 = 0xf >> (bVar4 & 0x1f);
            bVar2 = (byte)uVar6;
            if (iVar7 != 0) {
              do {
                bVar3 = *in_EDX >> (bVar4 & 0x1f) & ((byte)(0xf0 >> (bVar4 & 0x1f)) & 0xf0 | bVar2);
                uVar6 = CONCAT31((int3)(uVar6 >> 8),bVar3);
                *in_EDX = bVar3;
                iVar7 = iVar7 + -1;
                in_EDX = in_EDX + 1;
              } while (iVar7 != 0);
              return uVar6;
            }
            break;
          case 8:
            uVar8 = iVar7 * uVar5;
            uVar9 = 0;
            if (uVar8 != 0) {
              do {
                uVar11 = uVar9 + 1;
                uVar6 = uVar9 / uVar5;
                *in_EDX = *in_EDX >> (*(byte *)(local_18 + uVar9 % uVar5) & 0x1f);
                in_EDX = in_EDX + 1;
                uVar9 = uVar11;
              } while (uVar11 < uVar8);
              return uVar6;
            }
            break;
          case 0x10:
            uVar9 = iVar7 * uVar5;
            uVar6 = 0;
            local_24 = 0;
            if (uVar9 != 0) {
              do {
                uVar10 = (ushort)((ushort)*in_EDX * 0x100 + (ushort)in_EDX[1]) >>
                         ((byte)(short)local_18[local_24 % uVar5] & 0x1f);
                in_EDX[1] = (byte)uVar10;
                *in_EDX = (byte)(uVar10 >> 8);
                uVar6 = local_24 + 1;
                in_EDX = in_EDX + 2;
                local_24 = uVar6;
              } while (uVar6 < uVar9);
            }
          }
        }
      }
    }
  }
  return uVar6;
}

