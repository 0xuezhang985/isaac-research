/* Static decompiler output; not original source. Address 0x00ae8f50 */

undefined4 FUN_00ae8f50(int param_1,undefined4 param_2,uint param_3,uint param_4,int param_5)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  
  if (param_3 < 0x20) {
    if (param_3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = (1 << ((byte)param_3 & 0x1f)) + -1 << ((byte)param_4 & 0x1f);
    }
  }
  else {
    uVar4 = 0xffffffff;
  }
  puVar1 = (uint *)(param_1 + (param_4 >> 5) * 4);
  uVar3 = *puVar1;
  do {
    LOCK();
    uVar2 = *puVar1;
    bVar5 = uVar3 == uVar2;
    if (bVar5) {
      *puVar1 = uVar3 | uVar4;
      uVar2 = uVar3;
    }
    UNLOCK();
    uVar3 = uVar2;
  } while (!bVar5);
  uVar3 = uVar2 & uVar4;
  if (param_5 != 0) {
    uVar2 = CONCAT31((int3)(uVar2 >> 8),uVar3 != uVar4);
    *(bool *)param_5 = uVar3 != uVar4;
  }
  return CONCAT31((int3)(uVar2 >> 8),uVar3 == 0);
}

