/* Static decompiler output; not original source. Address 0x00aae510 */

void FUN_00aae510(int param_1)

{
  short *psVar1;
  ushort uVar2;
  int iVar3;
  int in_ECX;
  int in_EDX;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int local_10;
  uint local_c;
  ushort *local_8;
  
  local_c = 0xffffffff;
  uVar2 = *(ushort *)(in_EDX + 2);
  iVar3 = 0;
  *(undefined2 *)(in_EDX + 6 + param_1 * 4) = 0xffff;
  if (-1 < param_1) {
    iVar7 = 0x8a;
    if (uVar2 != 0) {
      iVar7 = 7;
    }
    local_8 = (ushort *)(in_EDX + 6);
    iVar4 = (uVar2 != 0) + 3;
    local_10 = param_1 + 1;
    uVar5 = (uint)uVar2;
    do {
      iVar3 = iVar3 + 1;
      uVar6 = (uint)*local_8;
      if ((iVar7 <= iVar3) || (uVar5 != uVar6)) {
        if (iVar3 < iVar4) {
          psVar1 = (short *)(in_ECX + 0xa74 + uVar5 * 4);
          *psVar1 = *psVar1 + (short)iVar3;
        }
        else if (uVar5 == 0) {
          if (iVar3 < 0xb) {
            *(short *)(in_ECX + 0xab8) = *(short *)(in_ECX + 0xab8) + 1;
          }
          else {
            *(short *)(in_ECX + 0xabc) = *(short *)(in_ECX + 0xabc) + 1;
          }
        }
        else {
          if (uVar5 != local_c) {
            psVar1 = (short *)(in_ECX + 0xa74 + uVar5 * 4);
            *psVar1 = *psVar1 + 1;
          }
          *(short *)(in_ECX + 0xab4) = *(short *)(in_ECX + 0xab4) + 1;
        }
        iVar3 = 0;
        local_c = uVar5;
        if (uVar6 == 0) {
          iVar7 = 0x8a;
          iVar4 = 3;
        }
        else if (uVar5 == uVar6) {
          iVar7 = 6;
          iVar4 = 3;
        }
        else {
          iVar7 = 7;
          iVar4 = 4;
        }
      }
      local_8 = local_8 + 2;
      local_10 = local_10 + -1;
      uVar5 = uVar6;
    } while (local_10 != 0);
  }
  return;
}

