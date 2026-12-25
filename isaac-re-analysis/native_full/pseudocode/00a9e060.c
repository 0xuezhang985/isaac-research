/* Static decompiler output; not original source. Address 0x00a9e060 */

void FUN_00a9e060(uint *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = 0;
  uVar1 = 0x3f;
  do {
    uVar3 = 1 << (uVar1 & 0x1f);
    uVar2 = 0;
    if (0x1f < uVar1) {
      uVar2 = uVar3;
    }
    uVar3 = uVar3 ^ uVar2;
    if (0x3f < uVar1) {
      uVar2 = uVar3;
    }
    if ((uVar3 & *param_1) != 0 || (uVar2 & param_1[1]) != 0) break;
    iVar4 = iVar4 + 1;
    uVar1 = uVar1 - 1;
  } while (-1 < (int)uVar1);
  uVar3 = 0x3b - iVar4;
  uVar1 = __aullshr();
  if ((int)uVar3 < 0) {
    *param_2 = 0;
    *param_3 = uVar1 ^ 0x10;
    return;
  }
  if (0x1f < uVar3) {
    uVar3 = 0x1f;
  }
  *param_2 = uVar3;
  *param_3 = uVar1 ^ 0x10;
  return;
}

