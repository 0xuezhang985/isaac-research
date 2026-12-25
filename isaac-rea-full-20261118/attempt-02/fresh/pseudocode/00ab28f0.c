/* Static decompiler output; not original source. Address 0x00ab28f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00ab28f0(int param_1,uint param_2)

{
  byte bVar1;
  void *_Src;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  uint *in_ECX;
  int in_EDX;
  int iVar6;
  void *_Dst;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  uint local_34;
  int local_30;
  uint local_2c;
  uint local_28;
  byte *local_24;
  int local_20;
  byte *local_1c;
  byte *local_18;
  undefined1 local_10 [8];
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if ((in_EDX != 0) && (in_ECX != (uint *)0x0)) {
    uVar2 = *in_ECX;
    uVar8 = uVar2 * *(int *)(&DAT_00b46840 + param_1 * 4);
    bVar1 = *(byte *)((int)in_ECX + 0xb);
    uVar10 = uVar8 - 1;
    if (bVar1 == 1) {
      local_18 = (byte *)((uVar2 - 1 >> 3) + in_EDX);
      pbVar7 = (byte *)((uVar10 >> 3) + in_EDX);
      param_2 = param_2 & 0x10000;
      local_1c = (byte *)(uVar2 - 1 & 7);
      local_28 = 0;
      uVar10 = uVar8 - 1 & 7;
      iVar6 = (uint)(param_2 == 0) * 2 + -1;
      uVar9 = 0;
      if (param_2 == 0) {
        uVar9 = 7;
      }
      uVar5 = -(uint)(param_2 != 0) & 7;
      if (uVar2 != 0) {
        if (param_2 == 0) {
          local_1c = (byte *)(7 - (int)local_1c);
        }
        if (param_2 == 0) {
          uVar10 = 7 - uVar10;
        }
        do {
          bVar1 = *local_18;
          local_20 = *(int *)(&DAT_00b46840 + param_1 * 4);
          pbVar3 = pbVar7;
          if (0 < local_20) {
            do {
              *pbVar7 = (byte)(0x7f7f >> (7 - (byte)uVar10 & 0x1f)) & *pbVar7 |
                        (bVar1 >> ((byte)local_1c & 0x1f) & 1) << ((byte)uVar10 & 0x1f);
              pbVar3 = pbVar7 + -1;
              uVar2 = uVar5;
              if (uVar10 != uVar9) {
                pbVar3 = pbVar7;
                uVar2 = uVar10 + iVar6;
              }
              uVar10 = uVar2;
              local_20 = local_20 + -1;
              pbVar7 = pbVar3;
            } while (local_20 != 0);
          }
          pbVar4 = local_18 + -1;
          uVar2 = uVar5;
          if (local_1c != (byte *)uVar9) {
            pbVar4 = local_18;
            uVar2 = (int)local_1c + iVar6;
          }
          local_1c = (byte *)uVar2;
          local_28 = local_28 + 1;
          pbVar7 = pbVar3;
          local_18 = pbVar4;
        } while (local_28 < *in_ECX);
      }
    }
    else if (bVar1 == 2) {
      pbVar7 = (byte *)((uVar10 >> 2) + in_EDX);
      local_24 = (byte *)((uVar2 - 1 >> 2) + in_EDX);
      if ((param_2 & 0x10000) == 0) {
        local_2c = 0;
        local_1c = (byte *)0x6;
        local_18 = (byte *)0x2;
        uVar10 = (3 - (uVar2 - 1 & 3)) * 2;
        uVar9 = (3 - (uVar8 - 1 & 3)) * 2;
      }
      else {
        local_2c = 6;
        local_18 = (byte *)0xfffffffe;
        uVar10 = uVar2 * 2 - 1 & 6;
        uVar9 = uVar8 * 2 - 1 & 6;
        local_1c = (byte *)0x0;
      }
      local_34 = 0;
      if (uVar2 != 0) {
        do {
          bVar1 = *local_24;
          local_20 = *(int *)(&DAT_00b46840 + param_1 * 4);
          pbVar3 = pbVar7;
          if (0 < local_20) {
            do {
              uVar2 = (int)local_18 + uVar9;
              *pbVar7 = (byte)(0x3f3f >> (6 - (byte)uVar9 & 0x1f)) & *pbVar7 |
                        (bVar1 >> ((byte)uVar10 & 0x1f) & 3) << ((byte)uVar9 & 0x1f);
              bVar11 = (byte *)uVar9 != local_1c;
              pbVar3 = pbVar7 + -1;
              uVar9 = local_2c;
              if (bVar11) {
                pbVar3 = pbVar7;
                uVar9 = uVar2;
              }
              local_20 = local_20 + -1;
              pbVar7 = pbVar3;
            } while (local_20 != 0);
          }
          local_34 = local_34 + 1;
          pbVar4 = local_24 + -1;
          if ((byte *)uVar10 != local_1c) {
            pbVar4 = local_24;
          }
          uVar2 = (int)local_18 + uVar10;
          bVar11 = (byte *)uVar10 != local_1c;
          uVar10 = local_2c;
          if (bVar11) {
            uVar10 = uVar2;
          }
          pbVar7 = pbVar3;
          local_24 = pbVar4;
        } while (local_34 < *in_ECX);
      }
    }
    else if (bVar1 == 4) {
      pbVar7 = (byte *)((uVar10 >> 1) + in_EDX);
      local_1c = (byte *)((uVar2 - 1 >> 1) + in_EDX);
      if ((param_2 & 0x10000) == 0) {
        local_28 = 0;
        local_24 = (byte *)0x4;
        uVar9 = (uVar2 - 1 & 1) * -4 + 4;
        local_30 = 4;
        uVar10 = (uVar8 - 1 & 1) * -4 + 4;
      }
      else {
        local_28 = 4;
        local_30 = -4;
        uVar9 = uVar2 * -4 - 1 & 4;
        uVar10 = uVar8 * -4 - 1 & 4;
        local_24 = (byte *)0x0;
      }
      local_18 = (byte *)0x0;
      if (uVar2 != 0) {
        do {
          bVar1 = *local_1c;
          local_34 = *(uint *)(&DAT_00b46840 + param_1 * 4);
          pbVar3 = pbVar7;
          if (0 < (int)local_34) {
            do {
              uVar2 = local_30 + uVar10;
              *pbVar7 = (byte)(0xf0f >> (4 - (byte)uVar10 & 0x1f)) & *pbVar7 |
                        (bVar1 >> ((byte)uVar9 & 0x1f) & 0xf) << ((byte)uVar10 & 0x1f);
              bVar11 = (byte *)uVar10 != local_24;
              pbVar3 = pbVar7 + -1;
              uVar10 = local_28;
              if (bVar11) {
                pbVar3 = pbVar7;
                uVar10 = uVar2;
              }
              local_34 = local_34 + -1;
              pbVar7 = pbVar3;
            } while (local_34 != 0);
          }
          local_18 = (byte *)((int)local_18 + 1);
          pbVar4 = local_1c + -1;
          if ((byte *)uVar9 != local_24) {
            pbVar4 = local_1c;
          }
          uVar2 = local_30 + uVar9;
          bVar11 = (byte *)uVar9 != local_24;
          uVar9 = local_28;
          if (bVar11) {
            uVar9 = uVar2;
          }
          pbVar7 = pbVar3;
          local_1c = pbVar4;
        } while (local_18 < *in_ECX);
      }
    }
    else {
      uVar9 = (uint)(bVar1 >> 3);
      _Src = (void *)((uVar2 - 1) * uVar9 + in_EDX);
      _Dst = (void *)(uVar10 * uVar9 + in_EDX);
      local_18 = (byte *)0x0;
      if (uVar2 != 0) {
        do {
          memcpy(local_10,_Src,uVar9);
          iVar6 = *(int *)(&DAT_00b46840 + param_1 * 4);
          if (0 < iVar6) {
            do {
              memcpy(_Dst,local_10,uVar9);
              _Dst = (void *)((int)_Dst - uVar9);
              iVar6 = iVar6 + -1;
            } while (iVar6 != 0);
          }
          local_18 = (byte *)((int)local_18 + 1);
          _Src = (void *)((int)_Src - uVar9);
        } while (local_18 < *in_ECX);
      }
    }
    *in_ECX = uVar8;
    in_ECX[1] = *(byte *)((int)in_ECX + 0xb) * uVar8 + 7 >> 3;
  }
  return;
}

