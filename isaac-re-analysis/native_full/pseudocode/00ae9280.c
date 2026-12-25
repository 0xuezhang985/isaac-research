/* Static decompiler output; not original source. Address 0x00ae9280 */

undefined4 FUN_00ae9280(int param_1,uint param_2,uint param_3,uint param_4,int *param_5)

{
  uint *puVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  uint local_8;
  
  if (param_4 == 1) {
    param_4 = 0;
    if (param_2 != 0) {
      do {
        param_3 = -(uint)(param_3 < param_2) & param_3;
        uVar2 = *(uint *)(param_1 + param_3 * 4);
        puVar1 = (uint *)(param_1 + param_3 * 4);
        if ((uVar2 != 0xffffffff) && (uVar4 = ~uVar2, uVar4 != 0)) {
          uVar7 = 0;
          if (uVar4 != 0) {
            for (; (uVar4 >> uVar7 & 1) == 0; uVar7 = uVar7 + 1) {
            }
          }
          uVar4 = 1 << ((byte)uVar7 & 0x1f);
          while (uVar7 < 0x20) {
            if ((uVar4 & uVar2) == 0) {
              LOCK();
              uVar5 = *puVar1;
              if (uVar2 == uVar5) {
                *puVar1 = uVar4 | uVar2;
                uVar5 = uVar2;
              }
              UNLOCK();
              bVar8 = uVar5 == uVar2;
              uVar2 = uVar5;
              if (bVar8) {
                *param_5 = param_3 * 0x20 + uVar7;
                return 1;
              }
            }
            else {
              uVar7 = uVar7 + 1;
              uVar4 = uVar4 * 2;
            }
          }
        }
        param_3 = param_3 + 1;
        param_4 = param_4 + 1;
      } while (param_4 < param_2);
    }
  }
  else {
    local_8 = 0;
    if (param_2 != 0) {
      do {
        param_3 = -(uint)(param_3 < param_2) & param_3;
        if (param_4 < 0x21) {
          uVar2 = *(uint *)(param_1 + param_3 * 4);
          puVar1 = (uint *)(param_1 + param_3 * 4);
          if (uVar2 != 0xffffffff) {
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
            uVar4 = 0x20;
            uVar7 = ~uVar2;
            if ((uVar7 != 0) && (uVar4 = 0, uVar7 != 0)) {
              for (; (uVar7 >> uVar4 & 1) == 0; uVar4 = uVar4 + 1) {
              }
            }
            uVar7 = iVar6 << ((byte)uVar4 & 0x1f);
            while (uVar4 <= 0x20 - param_4) {
              uVar5 = uVar7 & uVar2;
              if (uVar5 == 0) {
                LOCK();
                uVar5 = *puVar1;
                if (uVar2 == uVar5) {
                  *puVar1 = uVar7 | uVar2;
                  uVar5 = uVar2;
                }
                UNLOCK();
                bVar8 = uVar5 == uVar2;
                uVar2 = uVar5;
                if (bVar8) {
                  *param_5 = param_3 * 0x20 + uVar4;
                  return 1;
                }
              }
              else {
                iVar6 = 0x1f;
                if (uVar5 != 0) {
                  for (; uVar5 >> iVar6 == 0; iVar6 = iVar6 + -1) {
                  }
                }
                iVar6 = (-uVar4 - (0x1f - iVar6)) + 0x20;
                uVar4 = uVar4 + iVar6;
                uVar7 = uVar7 << ((byte)iVar6 & 0x1f);
              }
            }
          }
        }
        cVar3 = FUN_00ae9860(param_1,param_2,param_3,param_4,0,param_5);
        if (cVar3 != '\0') {
          return 1;
        }
        local_8 = local_8 + 1;
        param_3 = param_3 + 1;
      } while (local_8 < param_2);
    }
  }
  return 0;
}

