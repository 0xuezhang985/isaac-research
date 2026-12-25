/* Static decompiler output; not original source. Address 0x00ae90b0 */

undefined4 FUN_00ae90b0(int param_1,int param_2,uint param_3,int *param_4)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  
  uVar2 = *(uint *)(param_1 + param_2 * 4);
  puVar1 = (uint *)(param_1 + param_2 * 4);
  if (uVar2 != 0xffffffff) {
    if (param_3 < 0x20) {
      if (param_3 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = (1 << ((byte)param_3 & 0x1f)) + -1;
      }
    }
    else {
      iVar5 = -1;
    }
    uVar6 = 0x20;
    uVar3 = ~uVar2;
    if ((uVar3 != 0) && (uVar6 = 0, uVar3 != 0)) {
      for (; (uVar3 >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
      }
    }
    uVar3 = iVar5 << ((byte)uVar6 & 0x1f);
    while (uVar6 <= 0x20 - param_3) {
      uVar4 = uVar3 & uVar2;
      if (uVar4 == 0) {
        LOCK();
        uVar4 = *puVar1;
        if (uVar2 == uVar4) {
          *puVar1 = uVar3 | uVar2;
          uVar4 = uVar2;
        }
        UNLOCK();
        bVar7 = uVar4 == uVar2;
        uVar2 = uVar4;
        if (bVar7) {
          *param_4 = param_2 * 0x20 + uVar6;
          return 1;
        }
      }
      else {
        if (param_3 == 1) {
          iVar5 = 1;
        }
        else {
          iVar5 = 0x1f;
          if (uVar4 != 0) {
            for (; uVar4 >> iVar5 == 0; iVar5 = iVar5 + -1) {
            }
          }
          iVar5 = (-uVar6 - (0x1f - iVar5)) + 0x20;
        }
        uVar6 = uVar6 + iVar5;
        uVar3 = uVar3 << ((byte)iVar5 & 0x1f);
      }
    }
  }
  return 0;
}

