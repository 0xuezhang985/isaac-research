/* Static decompiler output; not original source. Address 0x00a840f0 */

undefined4 * FUN_00a840f0(void)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint *puVar4;
  
  if (DAT_00c7de78 == 0) {
    puVar4 = &DAT_00c7f618;
  }
  else {
    puVar4 = (uint *)(DAT_00c7de78 + 0x30);
  }
  puVar2 = malloc(0x34);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_00a23200(0x7fcb9dd6);
  }
  else {
    uVar1 = *puVar4;
    *puVar4 = *puVar4 + 0x34;
    *puVar2 = 0x34;
    puVar4[1] = puVar4[1] + (uint)(0xffffffcb < uVar1);
    puVar3 = puVar2 + 1;
    if (puVar3 != (undefined4 *)0x0) {
      puVar2[3] = 0;
      puVar2[4] = 0;
      puVar2[5] = 0;
      puVar2[6] = 0;
      puVar2[7] = 0;
      *puVar3 = KAGE::Network::Multiplayer::LobbyEOS::vftable;
      puVar2[9] = 0;
      puVar2[10] = 0;
      puVar2[0xb] = 0;
      return puVar3;
    }
  }
  return (undefined4 *)0x0;
}

