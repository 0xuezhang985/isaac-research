/* Static decompiler output; not original source. Address 0x00a15a30 */

undefined8 FUN_00a15a30(void)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte *in_ECX;
  byte bVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  
  if (in_ECX != (byte *)0x0) {
    iVar7 = 0;
    uVar6 = 0x1505;
    bVar1 = *in_ECX;
    while (bVar1 != 0) {
      in_ECX = in_ECX + 1;
      bVar5 = bVar1 + 0x20;
      if (0x19 < (byte)(bVar1 + 0xbf)) {
        bVar5 = bVar1;
      }
      uVar4 = (uint)bVar5;
      if (bVar5 == 0x5c) {
        uVar4 = 0x2f;
      }
      uVar2 = uVar6 >> 0x1b;
      bVar8 = CARRY4(uVar6 * 0x20,uVar6);
      uVar3 = uVar6 * 0x21;
      uVar6 = uVar3 + uVar4;
      iVar7 = (iVar7 << 5 | uVar2) + iVar7 + (uint)bVar8 + (uint)CARRY4(uVar3,uVar4);
      bVar1 = *in_ECX;
    }
    return CONCAT44(iVar7,uVar6);
  }
  return 0;
}

