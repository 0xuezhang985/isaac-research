/* Static decompiler output; not original source. Address 0x00ae9860 */

undefined4 FUN_00ae9860(int param_1,int param_2,int param_3,uint param_4,uint param_5,int *param_6)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  bool bVar10;
  uint local_10;
  
  puVar8 = (uint *)(param_1 + param_3 * 4);
  do {
    uVar7 = *puVar8;
    if (uVar7 == 0) {
      local_10 = 0x20;
    }
    else {
      iVar2 = 0x1f;
      if (uVar7 != 0) {
        for (; uVar7 >> iVar2 == 0; iVar2 = iVar2 + -1) {
        }
      }
      local_10 = 0x1f - iVar2;
      if (local_10 == 0) {
        return 0;
      }
    }
    if (param_4 <= local_10) {
      uVar4 = FUN_00ae90b0(param_1,param_3,param_4,param_6);
      return uVar4;
    }
    uVar7 = local_10;
    if ((uint)(param_2 - param_3) <= (param_4 - local_10) + 0x1f >> 5) {
      return 0;
    }
    do {
      puVar6 = puVar8 + 1;
      puVar8 = puVar8 + 1;
      if (param_4 < uVar7 + 0x20) {
        uVar5 = param_4 - uVar7;
        if (uVar5 < 0x20) {
          if (uVar5 == 0) {
            uVar9 = 0;
          }
          else {
            uVar9 = (1 << ((byte)uVar5 & 0x1f)) - 1;
          }
        }
        else {
          uVar9 = 0xffffffff;
        }
      }
      else {
        uVar5 = 0x20;
        uVar9 = 0xffffffff;
      }
      if ((uVar9 & *puVar6) != 0) {
        return 0;
      }
      uVar7 = uVar7 + uVar5;
    } while (uVar7 < param_4);
    uVar5 = FUN_00ae9770(local_10,0x20 - local_10);
    puVar6 = (uint *)(param_1 + param_3 * 4);
    uVar7 = *puVar6;
    do {
      if ((uVar7 & uVar5) != 0) goto LAB_00ae99a7;
      puVar1 = (uint *)(param_1 + param_3 * 4);
      LOCK();
      uVar3 = *puVar1;
      if (uVar7 == uVar3) {
        *puVar1 = uVar5 | uVar7;
        uVar3 = uVar7;
      }
      UNLOCK();
      bVar10 = uVar3 != uVar7;
      uVar7 = uVar3;
    } while (bVar10);
    for (puVar6 = (uint *)(param_1 + (param_3 + 1) * 4); puVar6 < puVar8; puVar6 = puVar6 + 1) {
      LOCK();
      uVar7 = *puVar6;
      if (uVar7 == 0) {
        *puVar6 = 0xffffffff;
        uVar7 = 0;
      }
      UNLOCK();
      if (uVar7 != 0) goto LAB_00ae99a7;
    }
    uVar7 = *puVar6;
    while ((uVar9 & uVar7) == 0) {
      LOCK();
      uVar3 = *puVar6;
      if (uVar7 == uVar3) {
        *puVar6 = uVar9 | uVar7;
        uVar3 = uVar7;
      }
      UNLOCK();
      bVar10 = uVar3 == uVar7;
      uVar7 = uVar3;
      if (bVar10) {
        *param_6 = (param_3 + 1) * 0x20 - local_10;
        return 1;
      }
    }
LAB_00ae99a7:
    puVar8 = (uint *)(param_1 + param_3 * 4);
    while (puVar6 = puVar6 + -1, puVar8 < puVar6) {
      *puVar6 = 0;
    }
    if (puVar6 == puVar8) {
      uVar7 = *puVar6;
      do {
        LOCK();
        uVar9 = *puVar6;
        if (uVar7 == uVar9) {
          *puVar6 = ~uVar5 & uVar7;
          uVar9 = uVar7;
        }
        UNLOCK();
        bVar10 = uVar9 != uVar7;
        uVar7 = uVar9;
      } while (bVar10);
    }
    if (3 < param_5) {
      return 0;
    }
    param_5 = param_5 + 1;
  } while( true );
}

