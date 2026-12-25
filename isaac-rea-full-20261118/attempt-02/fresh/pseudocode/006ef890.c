/* Static decompiler output; not original source. Address 0x006ef890 */

void FUN_006ef890(void)

{
  code *pcVar1;
  uint uVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    FUN_00a112c0(0x10,"Error: Game Start Seed was not set.\n");
  }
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
  *(uint *)(in_ECX + 8) = uVar2 >> ((byte)*(undefined4 *)(in_ECX + 0x14) & 0x1f) ^ uVar2;
  return;
}

