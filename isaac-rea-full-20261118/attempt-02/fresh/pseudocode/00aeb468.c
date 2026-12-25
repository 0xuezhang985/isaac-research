/* Static decompiler output; not original source. Address 0x00aeb468 */

ulonglong FUN_00aeb468(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  LOCK();
  UNLOCK();
  uVar2 = DAT_00c711c0;
  do {
    uVar5 = uVar2;
    uVar3 = uVar5 & 0xffc00000;
    if (uVar3 == 0) break;
    LOCK();
    uVar2 = uVar5;
    uVar1 = uVar5 + 1 & 0x3fffff | *(uint *)(uVar3 + 0x40);
    if (uVar5 != DAT_00c711c0) {
      uVar2 = DAT_00c711c0;
      uVar1 = DAT_00c711c0;
    }
    DAT_00c711c0 = uVar1;
    UNLOCK();
  } while (uVar2 != uVar5);
  LOCK();
  UNLOCK();
  iVar4 = -1;
  if (uVar3 != 0) {
    *(undefined4 *)(uVar3 + 0x40) = 0;
    LOCK();
    UNLOCK();
    iVar4 = DAT_00c71200;
    DAT_00c71200 = DAT_00c71200 + -1;
  }
  return CONCAT44(iVar4,uVar5) & 0xffffffffffc00000;
}

