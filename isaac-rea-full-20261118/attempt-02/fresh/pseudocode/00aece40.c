/* Static decompiler output; not original source. Address 0x00aece40 */

void FUN_00aece40(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint local_c;
  uint local_8;
  
  uVar5 = 0x4a;
  uVar7 = 0;
  local_8 = 0x4a;
  uVar6 = *(uint *)(param_1 + 0x630);
  local_c = 0;
  if (uVar6 <= *(uint *)(param_1 + 0x634)) {
    do {
      piVar1 = (int *)(param_1 + uVar6 * 0xc + 0x208);
      iVar2 = *piVar1;
      if ((iVar2 != 0) && (bVar4 = *(byte *)(iVar2 + 0xf), 1 < bVar4)) {
        if (*(int *)(iVar2 + 0x14) == 0) {
          bVar4 = ((bVar4 >> 1) - 1) * '\x02' | bVar4 & 1;
          *(byte *)(iVar2 + 0xf) = bVar4;
          if (((char)param_2 == '\0') && (1 < bVar4)) {
            local_8 = uVar6;
            if (uVar5 <= uVar6) {
              local_8 = uVar5;
            }
            uVar5 = local_8;
            if (uVar7 < uVar6) {
              uVar7 = uVar6;
              local_c = uVar6;
            }
          }
          else {
            iVar2 = *piVar1;
            *(byte *)(iVar2 + 0xe) = *(byte *)(iVar2 + 0xe) & 0xfd;
            iVar3 = **(int **)(iVar2 + 0x24);
            FUN_00aedda0(piVar1,iVar2);
            *(undefined4 *)(iVar2 + 0x24) = 0;
            FUN_00aeb3a0(iVar2,param_2,iVar3 + 0x14);
            uVar5 = local_8;
            uVar7 = local_c;
          }
        }
        else {
          *(byte *)(iVar2 + 0xf) = bVar4 & 1;
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 <= *(uint *)(param_1 + 0x634));
  }
  *(uint *)(param_1 + 0x634) = uVar7;
  *(uint *)(param_1 + 0x630) = uVar5;
  return;
}

