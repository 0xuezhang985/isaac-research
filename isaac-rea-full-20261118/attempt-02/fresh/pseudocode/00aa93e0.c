/* Static decompiler output; not original source. Address 0x00aa93e0 */

uint * FUN_00aa93e0(uint *param_1)

{
  byte bVar1;
  uint *in_ECX;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  longlong lVar5;
  int local_8;
  
  local_8 = 0x100;
  uVar4 = ((int)param_1 << 0xf ^ (uint)param_1) << 8 ^ (uint)param_1 >> 9 ^ (uint)param_1;
  uVar2 = (uint)param_1;
  param_1 = in_ECX;
  do {
    param_1 = param_1 + 1;
    lVar5 = __allmul(uVar4,uVar2,0x4c957f2d,0x5851f42d);
    uVar3 = (uint)((ulonglong)(lVar5 + 0x7f) >> 0x20);
    bVar1 = (byte)(uVar2 >> 0x18);
    uVar4 = (uVar4 >> 0x1b | uVar2 << 5) ^ uVar2 >> 0xd;
    *param_1 = uVar4 << (-(bVar1 >> 3) & 0x1f) | uVar4 >> (bVar1 >> 3);
    local_8 = local_8 + -1;
    uVar4 = (uint)(lVar5 + 0x7f);
    uVar2 = uVar3;
  } while (local_8 != 0);
  FUN_00aa9580(uVar3);
  *in_ECX = 0;
  return in_ECX;
}

