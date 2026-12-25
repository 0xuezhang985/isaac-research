/* Static decompiler output; not original source. Address 0x00ae8fb0 */

bool FUN_00ae8fb0(int param_1,undefined4 param_2,undefined4 param_3,uint param_4,undefined1 *param_5
                 )

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  uint local_14;
  uint local_10;
  uint local_c [2];
  
  iVar2 = FUN_00ae97a0(param_4,param_2,param_3,local_c,&local_10,&local_14);
  puVar1 = (uint *)(param_1 + (param_4 >> 5) * 4);
  uVar3 = *puVar1;
  do {
    LOCK();
    uVar4 = *puVar1;
    bVar5 = uVar3 == uVar4;
    if (bVar5) {
      *puVar1 = uVar3 | local_c[0];
      uVar4 = uVar3;
    }
    UNLOCK();
    uVar3 = uVar4;
  } while (!bVar5);
  bVar6 = (uVar4 & local_c[0]) != local_c[0];
  bVar5 = (uVar4 & local_c[0]) == 0;
  while (puVar1 = puVar1 + 1, iVar2 != 0) {
    iVar2 = iVar2 + -1;
    uVar3 = *puVar1;
    do {
      LOCK();
      uVar4 = *puVar1;
      bVar7 = uVar3 == uVar4;
      if (bVar7) {
        *puVar1 = uVar3 | local_10;
        uVar4 = uVar3;
      }
      UNLOCK();
      uVar3 = uVar4;
    } while (!bVar7);
    bVar7 = false;
    if ((uVar4 & local_10) == 0) {
      bVar7 = bVar5;
    }
    bVar5 = bVar7;
    if ((uVar4 & local_10) != local_10) {
      bVar6 = true;
    }
  }
  if (local_14 != 0) {
    uVar3 = *puVar1;
    do {
      LOCK();
      uVar4 = *puVar1;
      bVar7 = uVar3 == uVar4;
      if (bVar7) {
        *puVar1 = uVar3 | local_14;
        uVar4 = uVar3;
      }
      UNLOCK();
      uVar3 = uVar4;
    } while (!bVar7);
    bVar7 = false;
    if ((uVar4 & local_14) == 0) {
      bVar7 = bVar5;
    }
    bVar5 = bVar7;
    if ((uVar4 & local_14) != local_14) {
      bVar6 = true;
    }
  }
  if (param_5 != (undefined1 *)0x0) {
    *param_5 = bVar6;
  }
  return bVar5;
}

