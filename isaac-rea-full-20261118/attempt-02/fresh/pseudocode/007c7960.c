/* Static decompiler output; not original source. Address 0x007c7960 */

undefined4 FUN_007c7960(void)

{
  code *pcVar1;
  uint *puVar2;
  char cVar3;
  undefined4 uVar4;
  uint uVar5;
  
  cVar3 = FUN_007706e0(0x188,0);
  puVar2 = DAT_00c71678;
  if (cVar3 == '\0') {
    return 0;
  }
  uVar5 = *DAT_00c71678;
  if (DAT_00c71678[0x6ee2] == 0) {
    FUN_00a112c0(0x10,"Error: Game Start Seed was not set.\n");
  }
  if (uVar5 == 0) {
    uVar5 = 0;
  }
  else if (0xc < uVar5) {
    uVar5 = 0xd;
  }
  uVar5 = puVar2[uVar5 + 0x6ee7];
  if (uVar5 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    pcVar1 = (code *)swi(3);
    uVar4 = (*pcVar1)();
    return uVar4;
  }
  uVar5 = uVar5 >> 2 ^ uVar5;
  uVar5 = uVar5 << 7 ^ uVar5;
  return *(undefined4 *)(&DAT_00b6bb10 + ((uVar5 >> 9 ^ uVar5) % 0xc) * 4);
}

