/* Static decompiler output; not original source. Address 0x00736ba0 */

int FUN_00736ba0(int param_1)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  int *piVar4;
  
  iVar2 = 1;
  piVar4 = (int *)(in_ECX + 0x7a8);
  do {
    if (*piVar4 == param_1) {
      return iVar2;
    }
    iVar2 = iVar2 + 1;
    piVar4 = piVar4 + 1;
  } while (iVar2 < 0xe);
  uVar3 = *(uint *)(in_ECX + 0x654);
  if (uVar3 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    uVar3 = *(uint *)(in_ECX + 0x654);
    if (uVar3 == 0) {
      pcVar1 = (code *)swi(3);
      iVar2 = (*pcVar1)();
      return iVar2;
    }
  }
  uVar3 = uVar3 >> ((byte)*(undefined4 *)(in_ECX + 0x658) & 0x1f) ^ uVar3;
  uVar3 = uVar3 << ((byte)*(undefined4 *)(in_ECX + 0x65c) & 0x1f) ^ uVar3;
  uVar3 = uVar3 >> ((byte)*(undefined4 *)(in_ECX + 0x660) & 0x1f) ^ uVar3;
  *(uint *)(in_ECX + 0x654) = uVar3;
  uVar3 = uVar3 % 0xd;
  *(int *)(in_ECX + 0x7a8 + uVar3 * 4) = param_1;
  return uVar3 + 1;
}

