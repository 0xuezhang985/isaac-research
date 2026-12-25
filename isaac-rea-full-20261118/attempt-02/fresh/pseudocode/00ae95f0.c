/* Static decompiler output; not original source. Address 0x00ae95f0 */

uint FUN_00ae95f0(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  bool bVar6;
  bool bVar7;
  uint local_10;
  uint local_c;
  uint local_8;
  
  iVar1 = FUN_00ae97a0(param_4,param_2,param_3,&local_8,&local_c,&local_10);
  puVar5 = (uint *)(param_1 + (param_4 >> 5) * 4);
  uVar4 = *puVar5;
  do {
    LOCK();
    uVar2 = *puVar5;
    bVar6 = uVar4 == uVar2;
    if (bVar6) {
      *puVar5 = uVar4 & ~local_8;
      uVar2 = uVar4;
    }
    UNLOCK();
    uVar4 = uVar2;
  } while (!bVar6);
  uVar2 = uVar2 & local_8;
  puVar5 = puVar5 + 1;
  bVar6 = uVar2 == local_8;
  if (iVar1 != 0) {
    do {
      uVar4 = *puVar5;
      do {
        LOCK();
        uVar3 = *puVar5;
        bVar7 = uVar4 == uVar3;
        if (bVar7) {
          *puVar5 = uVar4 & ~local_c;
          uVar3 = uVar4;
        }
        UNLOCK();
        uVar4 = uVar3;
      } while (!bVar7);
      puVar5 = puVar5 + 1;
      uVar2 = (uint)bVar6;
      if ((uVar3 & local_c) != local_c) {
        uVar2 = 0;
      }
      bVar6 = SUB41(uVar2,0);
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  if (local_10 != 0) {
    uVar4 = *puVar5;
    do {
      LOCK();
      uVar2 = *puVar5;
      bVar7 = uVar4 == uVar2;
      if (bVar7) {
        *puVar5 = uVar4 & ~local_10;
        uVar2 = uVar4;
      }
      UNLOCK();
      uVar4 = uVar2;
    } while (!bVar7);
    uVar4 = (uint)bVar6;
    if ((uVar2 & local_10) != local_10) {
      uVar4 = 0;
    }
    return uVar4;
  }
  return CONCAT31((int3)(uVar2 >> 8),bVar6);
}

