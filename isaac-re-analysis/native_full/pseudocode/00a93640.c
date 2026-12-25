/* Static decompiler output; not original source. Address 0x00a93640 */

void FUN_00a93640(int param_1)

{
  byte bVar1;
  uint _Size;
  uint uVar2;
  undefined1 uVar3;
  uint *in_ECX;
  undefined1 *in_EDX;
  int iVar4;
  uint uVar5;
  undefined1 *_Src;
  bool bVar6;
  undefined1 *local_10;
  undefined1 *local_c;
  
  if (5 < param_1) {
    return;
  }
  bVar1 = *(byte *)((int)in_ECX + 0xb);
  uVar2 = *in_ECX;
  uVar5 = *(uint *)(&DAT_00b46860 + param_1 * 4);
  local_c = in_EDX;
  if (bVar1 == 1) {
    iVar4 = 7;
    local_10 = (undefined1 *)0x0;
    if (uVar2 <= uVar5) goto LAB_00a93825;
    do {
      local_10 = (undefined1 *)
                 ((uint)local_10 |
                 ((byte)in_EDX[uVar5 >> 3] >> (7 - ((byte)uVar5 & 7) & 0x1f) & 1) <<
                 ((byte)iVar4 & 0x1f));
      uVar3 = SUB41(local_10,0);
      if (iVar4 == 0) {
        *local_c = uVar3;
        iVar4 = 7;
        local_c = local_c + 1;
        uVar3 = 0;
        local_10 = (undefined1 *)0x0;
      }
      else {
        iVar4 = iVar4 + -1;
      }
      uVar5 = uVar5 + *(int *)(&DAT_00b46840 + param_1 * 4);
    } while (uVar5 < uVar2);
    bVar6 = iVar4 == 7;
    local_10 = local_c;
  }
  else if (bVar1 == 2) {
    iVar4 = 6;
    local_10 = (undefined1 *)0x0;
    if (uVar2 <= uVar5) goto LAB_00a93825;
    do {
      local_10 = (undefined1 *)
                 ((uint)local_10 |
                 ((byte)in_EDX[uVar5 >> 2] >> (('\x03' - ((byte)uVar5 & 3)) * '\x02' & 0x1f) & 3) <<
                 ((byte)iVar4 & 0x1f));
      uVar3 = SUB41(local_10,0);
      if (iVar4 == 0) {
        *local_c = uVar3;
        iVar4 = 6;
        local_c = local_c + 1;
        uVar3 = 0;
        local_10 = (undefined1 *)0x0;
      }
      else {
        iVar4 = iVar4 + -2;
      }
      uVar5 = uVar5 + *(int *)(&DAT_00b46840 + param_1 * 4);
    } while (uVar5 < uVar2);
    bVar6 = iVar4 == 6;
    local_10 = local_c;
  }
  else {
    if (bVar1 != 4) {
      _Size = (uint)(bVar1 >> 3);
      if (uVar5 < uVar2) {
        iVar4 = *(int *)(&DAT_00b46840 + param_1 * 4);
        _Src = in_EDX + uVar5 * _Size;
        do {
          if (in_EDX != _Src) {
            memcpy(in_EDX,_Src,_Size);
          }
          in_EDX = in_EDX + _Size;
          _Src = _Src + iVar4 * _Size;
          uVar5 = uVar5 + *(int *)(&DAT_00b46840 + param_1 * 4);
        } while (uVar5 < uVar2);
      }
      goto LAB_00a93825;
    }
    iVar4 = 4;
    local_c = (undefined1 *)0x0;
    local_10 = in_EDX;
    if (uVar2 <= uVar5) goto LAB_00a93825;
    do {
      local_c = (undefined1 *)
                ((uint)local_c |
                ((byte)in_EDX[uVar5 >> 1] >> (((byte)uVar5 & 1) * -4 + 4 & 0x1f) & 0xf) <<
                ((byte)iVar4 & 0x1f));
      uVar3 = SUB41(local_c,0);
      if (iVar4 == 0) {
        *local_10 = uVar3;
        iVar4 = 4;
        local_10 = local_10 + 1;
        uVar3 = 0;
        local_c = (undefined1 *)0x0;
      }
      else {
        iVar4 = iVar4 + -4;
      }
      uVar5 = uVar5 + *(int *)(&DAT_00b46840 + param_1 * 4);
    } while (uVar5 < uVar2);
    bVar6 = iVar4 == 4;
  }
  if (!bVar6) {
    *local_10 = uVar3;
  }
LAB_00a93825:
  uVar2 = ((*in_ECX - 1) +
          (*(uint *)(&DAT_00b46840 + param_1 * 4) - *(int *)(&DAT_00b46860 + param_1 * 4))) /
          *(uint *)(&DAT_00b46840 + param_1 * 4);
  *in_ECX = uVar2;
  in_ECX[1] = *(byte *)((int)in_ECX + 0xb) * uVar2 + 7 >> 3;
  return;
}

