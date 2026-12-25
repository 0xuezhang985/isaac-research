/* Static decompiler output; not original source. Address 0x009eb880 */

void FUN_009eb880(uint param_1)

{
  code *pcVar1;
  uint uVar2;
  int in_ECX;
  int iVar3;
  uint *puVar4;
  
  *(uint *)(in_ECX + 4) = param_1;
  if (param_1 == 0) {
    uVar2 = FUN_006eef60();
    param_1 = 1;
    if (1 < uVar2) {
      param_1 = uVar2;
    }
    *(uint *)(in_ECX + 4) = param_1;
  }
  puVar4 = (uint *)(in_ECX + 0x18);
  iVar3 = 0xe;
  *(undefined8 *)(in_ECX + 0xc) = 0x1700000003;
  *(uint *)(in_ECX + 8) = param_1;
  *(undefined4 *)(in_ECX + 0x14) = 0x19;
  do {
    uVar2 = *(uint *)(in_ECX + 8);
    if (uVar2 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      uVar2 = *(uint *)(in_ECX + 8);
      if (uVar2 == 0) {
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    uVar2 = uVar2 >> ((byte)*(undefined4 *)(in_ECX + 0xc) & 0x1f) ^ uVar2;
    uVar2 = uVar2 << ((byte)*(undefined4 *)(in_ECX + 0x10) & 0x1f) ^ uVar2;
    uVar2 = uVar2 >> ((byte)*(undefined4 *)(in_ECX + 0x14) & 0x1f) ^ uVar2;
    *(uint *)(in_ECX + 8) = uVar2;
    *puVar4 = uVar2;
    puVar4 = puVar4 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  uVar2 = *(uint *)(in_ECX + 8);
  if (uVar2 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    uVar2 = *(uint *)(in_ECX + 8);
    if (uVar2 == 0) {
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  uVar2 = uVar2 >> ((byte)*(undefined4 *)(in_ECX + 0xc) & 0x1f) ^ uVar2;
  uVar2 = uVar2 << ((byte)*(undefined4 *)(in_ECX + 0x10) & 0x1f) ^ uVar2;
  uVar2 = uVar2 >> ((byte)*(undefined4 *)(in_ECX + 0x14) & 0x1f) ^ uVar2;
  *(uint *)(in_ECX + 8) = uVar2;
  *(uint *)(in_ECX + 0x50) = uVar2;
  return;
}

