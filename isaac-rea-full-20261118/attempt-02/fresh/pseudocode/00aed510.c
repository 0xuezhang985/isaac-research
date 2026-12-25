/* Static decompiler output; not original source. Address 0x00aed510 */

undefined4 FUN_00aed510(int param_1,uint param_2,char param_3)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  
  uVar4 = 0;
  puVar3 = (uint *)(param_1 + 0x20);
  do {
    while( true ) {
      uVar1 = *puVar3;
      uVar2 = uVar1 & 3;
      if (uVar2 != 1) break;
      if (3 < uVar4) {
        return 0;
      }
      uVar4 = uVar4 + 1;
      _Thrd_yield();
    }
    if ((param_2 == uVar2) || ((param_3 == '\0' && (uVar2 == 3)))) break;
    LOCK();
    uVar2 = *puVar3;
    if (uVar1 == uVar2) {
      *puVar3 = uVar1 & 0xfffffffc | param_2;
      uVar2 = uVar1;
    }
    UNLOCK();
  } while (uVar2 != uVar1);
  return CONCAT31((int3)(uVar2 >> 8),1);
}

