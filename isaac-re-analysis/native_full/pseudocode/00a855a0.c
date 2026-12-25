/* Static decompiler output; not original source. Address 0x00a855a0 */

int FUN_00a855a0(uint param_1)

{
  int iVar1;
  uint in_ECX;
  byte *in_EDX;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  byte *pbVar12;
  uint local_10;
  byte *local_8;
  
  uVar4 = in_ECX & 0xffff;
  local_10 = in_ECX >> 0x10;
  pbVar2 = (byte *)(param_1 % 0x15b0);
  if (in_EDX == (byte *)0x0) {
    return 1;
  }
  while (param_1 != 0) {
    pbVar3 = (byte *)0x0;
    if (&DAT_00000007 < pbVar2) {
      iVar1 = 7 - (int)in_EDX;
      do {
        pbVar3 = pbVar3 + 8;
        iVar5 = uVar4 + *in_EDX;
        iVar6 = iVar5 + (uint)in_EDX[1];
        iVar7 = iVar6 + (uint)in_EDX[2];
        iVar8 = iVar7 + (uint)in_EDX[3];
        iVar9 = iVar8 + (uint)in_EDX[4];
        iVar10 = iVar9 + (uint)in_EDX[5];
        iVar11 = iVar10 + (uint)in_EDX[6];
        pbVar12 = in_EDX + 7;
        in_EDX = in_EDX + 8;
        uVar4 = iVar11 + (uint)*pbVar12;
        local_10 = local_10 + iVar5 + iVar6 + iVar7 + iVar8 + iVar9 + iVar10 + iVar11 + uVar4;
      } while (in_EDX + iVar1 < pbVar2);
    }
    iVar1 = 0;
    if (pbVar3 < pbVar2) {
      if ((uint)((int)pbVar2 - (int)pbVar3) < 2) {
        iVar5 = 0;
        uVar4 = uVar4 + *in_EDX;
        local_10 = local_10 + uVar4;
        in_EDX = in_EDX + 1;
      }
      else {
        iVar7 = ((uint)(pbVar2 + (-2 - (int)pbVar3)) >> 1) + 1;
        iVar6 = iVar7 * 2;
        iVar1 = 0;
        iVar5 = iVar1;
        do {
          pbVar12 = in_EDX;
          iVar5 = iVar5 + uVar4 + *pbVar12;
          in_EDX = pbVar12 + 2;
          uVar4 = uVar4 + *pbVar12 + (uint)pbVar12[1];
          iVar1 = iVar1 + uVar4;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
        if (pbVar3 + iVar6 < pbVar2) {
          uVar4 = uVar4 + *in_EDX;
          local_10 = local_10 + uVar4;
          in_EDX = pbVar12 + 3;
        }
      }
      local_10 = local_10 + iVar1 + iVar5;
    }
    uVar4 = uVar4 % 0xfff1;
    local_10 = local_10 % 0xfff1;
    local_8 = (byte *)0x15b0;
    param_1 = param_1 - (int)pbVar2;
    pbVar2 = local_8;
  }
  return uVar4 + local_10 * 0x10000;
}

