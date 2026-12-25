/* Static decompiler output; not original source. Address 0x007d9ca0 */

uint FUN_007d9ca0(void)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  int in_ECX;
  uint *puVar4;
  
  iVar1 = *(int *)(in_ECX + 0x177c);
  puVar4 = (uint *)(iVar1 + 0x610);
  uVar3 = *puVar4;
  if (uVar3 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    uVar3 = *puVar4;
    if (uVar3 == 0) {
      pcVar2 = (code *)swi(3);
      uVar3 = (*pcVar2)();
      return uVar3;
    }
  }
  uVar3 = uVar3 >> ((byte)*(undefined4 *)(iVar1 + 0x614) & 0x1f) ^ uVar3;
  uVar3 = uVar3 << ((byte)*(undefined4 *)(iVar1 + 0x618) & 0x1f) ^ uVar3;
  uVar3 = uVar3 >> ((byte)*(undefined4 *)(iVar1 + 0x61c) & 0x1f) ^ uVar3;
  *puVar4 = uVar3;
  *(short *)(in_ECX + 0x1380) = (short)((ulonglong)uVar3 % 7) + 6;
  return uVar3 / 7;
}

