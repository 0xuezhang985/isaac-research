/* Static decompiler output; not original source. Address 0x00ae6fb0 */

void FUN_00ae6fb0(int param_1,uint *param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  
  uVar3 = param_1 - 1U & 0xffc00000;
  if (*(int *)(uVar3 + 0x60) != 1) {
    puVar1 = (uint *)(param_1 + 0x20);
    uVar3 = *(uint *)(param_1 + 0x20);
    do {
      uVar6 = uVar3 & 3;
      if (uVar6 == 0) {
        uVar5 = uVar3 & 0xfffffffd | 1;
      }
      else {
        uVar5 = uVar6 | (uint)param_2;
        *param_2 = uVar3 & 0xfffffffc;
      }
      LOCK();
      uVar4 = *puVar1;
      if (uVar3 == uVar4) {
        *puVar1 = uVar5;
        uVar4 = uVar3;
      }
      UNLOCK();
      bVar7 = uVar4 != uVar3;
      uVar3 = uVar4;
    } while (bVar7);
    if (uVar6 == 0) {
      iVar2 = *(int *)(param_1 + 0x24);
      if (iVar2 != 0) {
        uVar3 = *(uint *)(iVar2 + 0x58c);
        do {
          *param_2 = uVar3;
          LOCK();
          uVar6 = *(uint *)(iVar2 + 0x58c);
          if (uVar3 == uVar6) {
            *(uint *)(iVar2 + 0x58c) = (uint)param_2;
            uVar6 = uVar3;
          }
          UNLOCK();
          bVar7 = uVar6 != uVar3;
          uVar3 = uVar6;
        } while (bVar7);
      }
      uVar3 = *puVar1;
      do {
        LOCK();
        uVar6 = *puVar1;
        if (uVar3 == uVar6) {
          *puVar1 = uVar3 & 0xfffffffe | 2;
          uVar6 = uVar3;
        }
        UNLOCK();
        bVar7 = uVar6 != uVar3;
        uVar3 = uVar6;
      } while (bVar7);
    }
    return;
  }
  FUN_00aeb230(uVar3,param_1,param_2);
  return;
}

