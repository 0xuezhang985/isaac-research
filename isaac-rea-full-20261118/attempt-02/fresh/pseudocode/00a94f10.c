/* Static decompiler output; not original source. Address 0x00a94f10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00a94f10(byte *param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  int iVar5;
  ushort uVar6;
  ushort uVar7;
  int *in_ECX;
  uint uVar8;
  byte *in_EDX;
  int iVar9;
  int iVar10;
  uint local_34;
  uint local_30;
  byte local_29;
  uint local_28 [4];
  int local_18 [4];
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  bVar1 = *(byte *)(in_ECX + 2);
  if (bVar1 != 3) {
    bVar2 = *(byte *)((int)in_ECX + 9);
    uVar8 = (uint)bVar2;
    if ((bVar1 & 2) == 0) {
      local_30 = 1;
      local_28[0] = (uint)param_1[3];
      iVar5 = uVar8 - local_28[0];
      local_18[0] = iVar5;
    }
    else {
      local_30 = 3;
      local_28[0] = (uint)*param_1;
      iVar5 = uVar8 - local_28[0];
      local_18[0] = iVar5;
      local_28[1] = (uint)param_1[1];
      local_18[1] = uVar8 - param_1[1];
      local_28[2] = (uint)param_1[2];
      local_18[2] = uVar8 - param_1[2];
    }
    if ((bVar1 & 4) != 0) {
      bVar1 = param_1[4];
      local_18[local_30] = uVar8 - bVar1;
      local_28[local_30] = (uint)bVar1;
      local_30 = local_30 + 1;
    }
    if (bVar2 < 8) {
      local_30 = in_ECX[1];
      if ((param_1[3] == 1) && (bVar2 == 2)) {
        local_29 = 0x55;
      }
      else if ((bVar2 != 4) || (local_29 = 0x11, param_1[3] != 3)) {
        local_29 = 0xff;
      }
      if (local_30 != 0) {
        do {
          bVar1 = *in_EDX;
          *in_EDX = 0;
          if ((int)-local_28[0] < iVar5) {
            iVar10 = (uint)bVar1 << 8;
            iVar9 = iVar5;
            do {
              if (iVar9 < 1) {
                bVar2 = bVar1 >> (-(byte)iVar9 & 0x1f) & local_29;
              }
              else {
                bVar2 = (char)((uint)iVar10 >> 8) << ((byte)iVar9 & 0x1f);
              }
              iVar9 = iVar9 - local_28[0];
              bVar2 = (byte)iVar10 | bVar2;
              iVar10 = CONCAT31((int3)((uint)iVar10 >> 8),bVar2);
            } while ((int)-local_28[0] < iVar9);
            *in_EDX = bVar2;
          }
          in_EDX = in_EDX + 1;
          local_30 = local_30 + -1;
        } while (local_30 != 0);
        return;
      }
    }
    else {
      uVar8 = *in_ECX * local_30;
      local_34 = 0;
      if (bVar2 == 8) {
        if (uVar8 != 0) {
          do {
            bVar1 = *in_EDX;
            *in_EDX = 0;
            iVar5 = local_18[local_34 % local_30];
            iVar9 = -local_28[local_34 % local_30];
            if (iVar9 < iVar5) {
              bVar2 = 0;
              do {
                if (iVar5 < 1) {
                  bVar3 = bVar1 >> (-(byte)iVar5 & 0x1f);
                }
                else {
                  bVar3 = bVar1 << ((byte)iVar5 & 0x1f);
                }
                iVar5 = iVar5 - local_28[local_34 % local_30];
                bVar2 = bVar2 | bVar3;
              } while (iVar9 < iVar5);
              *in_EDX = bVar2;
            }
            in_EDX = in_EDX + 1;
            local_34 = local_34 + 1;
          } while (local_34 < uVar8);
          return;
        }
      }
      else if (uVar8 != 0) {
        do {
          uVar6 = (ushort)*in_EDX * 0x100 + (ushort)in_EDX[1];
          uVar7 = 0;
          for (iVar5 = local_18[local_34 % local_30]; (int)-local_28[local_34 % local_30] < iVar5;
              iVar5 = iVar5 - local_28[local_34 % local_30]) {
            if (iVar5 < 1) {
              uVar4 = uVar6 >> (-(byte)iVar5 & 0x1f);
            }
            else {
              uVar4 = uVar6 << ((byte)iVar5 & 0x1f);
            }
            uVar7 = uVar7 | uVar4;
          }
          *in_EDX = (byte)(uVar7 >> 8);
          local_34 = local_34 + 1;
          in_EDX[1] = (byte)uVar7;
          in_EDX = in_EDX + 2;
        } while (local_34 < uVar8);
      }
    }
  }
  return;
}

