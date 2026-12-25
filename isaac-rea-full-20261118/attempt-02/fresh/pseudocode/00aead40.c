/* Static decompiler output; not original source. Address 0x00aead40 */

void FUN_00aead40(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  if (param_1 < 0x80000000) {
    uVar1 = param_1 >> 0x1b;
    if (uVar1 != 0x10) {
      uVar3 = *(uint *)(&DAT_00c71100 + uVar1 * 4);
      do {
        LOCK();
        uVar2 = *(uint *)(&DAT_00c71100 + uVar1 * 4);
        if (uVar3 == uVar2) {
          *(uint *)(&DAT_00c71100 + uVar1 * 4) = uVar3 & ~(1 << (param_1 >> 0x16 & 0x1f));
          uVar2 = uVar3;
        }
        UNLOCK();
        bVar4 = uVar2 != uVar3;
        uVar3 = uVar2;
      } while (bVar4);
    }
  }
  return;
}

