/* Static decompiler output; not original source. Address 0x00ae9440 */

undefined4
FUN_00ae9440(int param_1,uint param_2,uint param_3,uint param_4,code *param_5,undefined4 param_6,
            uint *param_7)

{
  uint *puVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  uint local_c;
  
  local_c = 0;
  if (param_2 != 0) {
    do {
      param_3 = -(uint)(param_3 < param_2) & param_3;
      puVar1 = (uint *)(param_1 + param_3 * 4);
      uVar5 = *puVar1;
      if (uVar5 != 0xffffffff) {
        if (param_4 < 0x20) {
          if (param_4 == 0) {
            iVar6 = 0;
          }
          else {
            iVar6 = (1 << ((byte)param_4 & 0x1f)) + -1;
          }
        }
        else {
          iVar6 = -1;
        }
        uVar7 = 0x20;
        uVar3 = ~uVar5;
        if ((uVar3 != 0) && (uVar7 = 0, uVar3 != 0)) {
          for (; (uVar3 >> uVar7 & 1) == 0; uVar7 = uVar7 + 1) {
          }
        }
        uVar3 = iVar6 << ((byte)uVar7 & 0x1f);
        do {
          while( true ) {
            if (0x20 - param_4 < uVar7) goto LAB_00ae950a;
            uVar4 = uVar3 & uVar5;
            if (uVar4 == 0) break;
            if (param_4 == 1) {
              iVar6 = 1;
            }
            else {
              iVar6 = 0x1f;
              if (uVar4 != 0) {
                for (; uVar4 >> iVar6 == 0; iVar6 = iVar6 + -1) {
                }
              }
              iVar6 = (-uVar7 - (0x1f - iVar6)) + 0x20;
            }
            uVar7 = uVar7 + iVar6;
            uVar3 = uVar3 << ((byte)iVar6 & 0x1f);
          }
          LOCK();
          uVar4 = *puVar1;
          if (uVar5 == uVar4) {
            *puVar1 = uVar3 | uVar5;
            uVar4 = uVar5;
          }
          UNLOCK();
          bVar8 = uVar4 != uVar5;
          uVar5 = uVar4;
        } while (bVar8);
        uVar7 = param_3 * 0x20 + uVar7;
        *param_7 = uVar7;
        if ((param_5 == (code *)0x0) || (cVar2 = (*param_5)(uVar7,param_6), cVar2 != '\0')) {
          return 1;
        }
        if (param_4 < 0x20) {
          if (param_4 == 0) {
            uVar5 = 0;
          }
          else {
            uVar5 = (1 << ((byte)param_4 & 0x1f)) + -1 << ((byte)*param_7 & 0x1f);
          }
        }
        else {
          uVar5 = 0xffffffff;
        }
        puVar1 = (uint *)(param_1 + (*param_7 >> 5) * 4);
        LOCK();
        *puVar1 = *puVar1 & ~uVar5;
        UNLOCK();
      }
LAB_00ae950a:
      param_3 = param_3 + 1;
      local_c = local_c + 1;
    } while (local_c < param_2);
  }
  return 0;
}

