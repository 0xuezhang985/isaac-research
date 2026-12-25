/* Static decompiler output; not original source. Address 0x00aeb450 */

uint FUN_00aeb450(void)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  
  if (((DAT_00c711c0 & 0xffc00000) == 0) && (cVar2 = FUN_00aeb4d0(), cVar2 == '\0')) {
    return 0;
  }
  LOCK();
  UNLOCK();
  uVar5 = DAT_00c711c0;
  do {
    uVar4 = uVar5 & 0xffc00000;
    if (uVar4 == 0) break;
    LOCK();
    uVar3 = uVar5;
    uVar1 = uVar5 + 1 & 0x3fffff | *(uint *)(uVar4 + 0x40);
    if (uVar5 != DAT_00c711c0) {
      uVar3 = DAT_00c711c0;
      uVar1 = DAT_00c711c0;
    }
    DAT_00c711c0 = uVar1;
    UNLOCK();
    bVar6 = uVar3 != uVar5;
    uVar5 = uVar3;
  } while (bVar6);
  LOCK();
  UNLOCK();
  if (uVar4 != 0) {
    *(undefined4 *)(uVar4 + 0x40) = 0;
    LOCK();
    DAT_00c71200 = DAT_00c71200 + -1;
    UNLOCK();
  }
  return uVar4;
}

