/* Static decompiler output; not original source. Address 0x0092b270 */

void FUN_0092b270(uint param_1,uint param_2)

{
  uint uVar1;
  undefined1 *in_ECX;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = 0;
  *(uint *)(in_ECX + 0x5ac) = param_1;
  *(uint *)(in_ECX + 0xa7c) = param_2;
  uVar1 = 0;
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
    if ((uVar3 & param_1) != 0 || (uVar2 & param_2) != 0) {
      iVar4 = iVar4 + 1;
    }
    uVar1 = uVar1 + 1;
  } while ((int)uVar1 < 0x29);
  if (4 < iVar4) {
    FUN_00929a20(0x143);
  }
  *in_ECX = 1;
  return;
}

