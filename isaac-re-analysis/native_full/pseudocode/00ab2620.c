/* Static decompiler output; not original source. Address 0x00ab2620 */

void FUN_00ab2620(uint param_1)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  int in_ECX;
  uint uVar6;
  byte *in_EDX;
  byte bVar7;
  byte *_Src;
  uint local_c;
  int local_8;
  
  uVar6 = (uint)*(byte *)(in_ECX + 0x103);
  if (param_1 == 0xff) {
    memcpy(in_EDX,(void *)(*(int *)(in_ECX + 0xe4) + 1),*(int *)(in_ECX + 0xc0) * uVar6 + 7 >> 3);
    return;
  }
  local_8 = *(int *)(in_ECX + 0xc0);
  _Src = (byte *)(*(int *)(in_ECX + 0xe4) + 1);
  if (uVar6 == 1) {
    uVar4 = *(uint *)(in_ECX + 0x68) & 0x10000;
    local_c = 0x80;
    uVar6 = 0;
    uVar2 = 0;
    if (uVar4 == 0) {
      uVar6 = 7;
      uVar2 = 7;
    }
    for (; local_8 != 0; local_8 = local_8 + -1) {
      if ((param_1 & local_c) != 0) {
        bVar7 = (byte)uVar6;
        *in_EDX = (byte)(0x7f7f >> (7 - bVar7 & 0x1f)) & *in_EDX |
                  (*_Src >> (bVar7 & 0x1f) & 1) << (bVar7 & 0x1f);
      }
      pbVar5 = _Src + 1;
      pbVar3 = in_EDX + 1;
      uVar1 = uVar2;
      if (uVar6 != (-(uint)(uVar4 != 0) & 7)) {
        pbVar5 = _Src;
        pbVar3 = in_EDX;
        uVar1 = uVar6 + (uint)(uVar4 != 0) * 2 + -1;
      }
      if (local_c == 1) {
        local_c = 0x80;
      }
      else {
        local_c = (int)local_c >> 1;
      }
      _Src = pbVar5;
      uVar6 = uVar1;
      in_EDX = pbVar3;
    }
  }
  else if (uVar6 == 2) {
    uVar2 = *(uint *)(in_ECX + 0x68) & 0x10000;
    local_c = 0x80;
    uVar6 = 0;
    if (uVar2 == 0) {
      uVar6 = 6;
    }
    uVar4 = uVar6;
    if (local_8 != 0) {
      do {
        if ((param_1 & local_c) != 0) {
          bVar7 = (byte)uVar4;
          *in_EDX = (byte)(0x3f3f >> (6 - bVar7 & 0x1f)) & *in_EDX |
                    (*_Src >> (bVar7 & 0x1f) & 3) << (bVar7 & 0x1f);
        }
        pbVar3 = _Src + 1;
        pbVar5 = in_EDX + 1;
        uVar1 = uVar6;
        if (uVar4 != (-(uint)(uVar2 != 0) & 6)) {
          pbVar3 = _Src;
          pbVar5 = in_EDX;
          uVar1 = uVar4 + (uint)(uVar2 != 0) * 4 + -2;
        }
        uVar4 = uVar1;
        in_EDX = pbVar5;
        if (local_c == 1) {
          local_c = 0x80;
        }
        else {
          local_c = (int)local_c >> 1;
        }
        local_8 = local_8 + -1;
        _Src = pbVar3;
      } while (local_8 != 0);
      return;
    }
  }
  else if (uVar6 == 4) {
    uVar2 = *(uint *)(in_ECX + 0x68) & 0x10000;
    local_c = 0x80;
    uVar6 = 0;
    if (uVar2 == 0) {
      uVar6 = 4;
    }
    uVar4 = uVar6;
    if (local_8 != 0) {
      do {
        if ((param_1 & local_c) != 0) {
          bVar7 = (byte)uVar4;
          *in_EDX = (byte)(0xf0f >> (4 - bVar7 & 0x1f)) & *in_EDX |
                    (*_Src >> (bVar7 & 0x1f) & 0xf) << (bVar7 & 0x1f);
        }
        pbVar3 = _Src + 1;
        pbVar5 = in_EDX + 1;
        uVar1 = uVar6;
        if (uVar4 != (-(uint)(uVar2 != 0) & 4)) {
          pbVar3 = _Src;
          pbVar5 = in_EDX;
          uVar1 = uVar4 + (uint)(uVar2 != 0) * 8 + -4;
        }
        uVar4 = uVar1;
        in_EDX = pbVar5;
        if (local_c == 1) {
          local_c = 0x80;
        }
        else {
          local_c = (int)local_c >> 1;
        }
        local_8 = local_8 + -1;
        _Src = pbVar3;
      } while (local_8 != 0);
      return;
    }
  }
  else {
    uVar6 = (uint)(*(byte *)(in_ECX + 0x103) >> 3);
    bVar7 = 0x80;
    if (local_8 != 0) {
      do {
        if (((byte)param_1 & bVar7) != 0) {
          memcpy(in_EDX,_Src,uVar6);
        }
        _Src = _Src + uVar6;
        in_EDX = in_EDX + uVar6;
        if (bVar7 == 1) {
          bVar7 = 0x80;
        }
        else {
          bVar7 = bVar7 >> 1;
        }
        local_8 = local_8 + -1;
      } while (local_8 != 0);
      return;
    }
  }
  return;
}

