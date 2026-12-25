/* Static decompiler output; not original source. Address 0x00ac7550 */

uint FUN_00ac7550(int param_1,int param_2,int param_3,int param_4,uint param_5)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uVar12;
  uint local_24;
  int local_20;
  int local_10;
  int *local_c;
  uint local_8;
  
  iVar2 = *(int *)(param_1 + 0x1a8);
  iVar10 = 0;
  iVar8 = *(int *)(iVar2 + 0x7c);
  if (0 < iVar8) {
    local_c = (int *)(iVar2 + 0x54);
    piVar6 = (int *)(iVar2 + 0x80);
    do {
      iVar10 = iVar10 + 1;
      *local_c = *(int *)(*(int *)(param_2 + *piVar6 * 4) + (piVar6[1] + param_3) * 4) +
                 piVar6[2] * param_4 * 4;
      local_c = local_c + 1;
      iVar8 = *(int *)(iVar2 + 0x7c);
      piVar6 = piVar6 + 3;
    } while (iVar10 < iVar8);
  }
  if (*(char *)(iVar2 + 0x10) == '\0') {
    uVar12 = *(uint *)(iVar2 + 0x14);
    uVar3 = **(undefined4 **)(param_1 + 0x18);
    uVar4 = (*(undefined4 **)(param_1 + 0x18))[1];
    iVar8 = *(int *)(iVar2 + 0x18);
    local_c = (int *)0x0;
    local_8 = uVar12;
    if (param_5 != 0) {
      do {
        local_10 = 0;
        if (0 < *(int *)(param_1 + 0x144)) {
          piVar6 = (int *)(iVar2 + 0xf8);
          do {
            iVar10 = piVar6[-0x33];
            if (iVar8 < 8) {
              cVar5 = FUN_00ac2780(iVar8,0);
              if (cVar5 == '\0') {
                return (uint)local_c;
              }
              local_8 = local_24;
              iVar8 = local_20;
              uVar12 = local_24;
              if (7 < local_20) goto LAB_00ac76cd;
              iVar9 = 1;
LAB_00ac7696:
              uVar7 = FUN_00ac28a0(iVar8,iVar10,iVar9);
              if ((int)uVar7 < 0) {
                return (uint)local_c;
              }
              local_8 = local_24;
              iVar8 = local_20;
              uVar12 = local_24;
            }
            else {
LAB_00ac76cd:
              uVar7 = *(uint *)(iVar10 + 0x94 + (uVar12 >> ((char)iVar8 - 8U & 0x1f) & 0xff) * 4);
              iVar9 = (int)uVar7 >> 8;
              if (8 < iVar9) goto LAB_00ac7696;
              iVar8 = iVar8 - iVar9;
              uVar7 = uVar7 & 0xff;
            }
            iVar10 = 0;
            if (uVar7 != 0) {
              if (uVar7 == 0x10) {
                iVar10 = 0x8000;
              }
              else {
                if (iVar8 < (int)uVar7) {
                  cVar5 = FUN_00ac2780(iVar8,uVar7);
                  if (cVar5 == '\0') {
                    return (uint)local_c;
                  }
                  local_8 = local_24;
                  iVar8 = local_20;
                  uVar12 = local_24;
                }
                iVar8 = iVar8 - uVar7;
                iVar10 = 1 << ((byte)uVar7 & 0x1f);
                uVar12 = uVar12 >> ((byte)iVar8 & 0x1f) & iVar10 - 1U;
                iVar10 = ((int)(uVar12 - (1 << ((byte)uVar7 - 1 & 0x1f))) >> 0x1f & 1U - iVar10) +
                         uVar12;
              }
            }
            **(int **)(iVar2 + 0x54 + *piVar6 * 4) = iVar10;
            iVar10 = *piVar6;
            piVar6 = piVar6 + 1;
            piVar1 = (int *)(iVar2 + 0x54 + iVar10 * 4);
            *piVar1 = *piVar1 + 4;
            local_10 = local_10 + 1;
            uVar12 = local_8;
          } while (local_10 < *(int *)(param_1 + 0x144));
        }
        **(undefined4 **)(param_1 + 0x18) = uVar3;
        *(undefined4 *)(*(int *)(param_1 + 0x18) + 4) = uVar4;
        local_c = (int *)((int)local_c + 1);
        *(uint *)(iVar2 + 0x14) = uVar12;
        *(int *)(iVar2 + 0x18) = iVar8;
      } while (local_c < param_5);
    }
  }
  else {
    iVar10 = 0;
    if (0 < iVar8) {
      piVar6 = (int *)(iVar2 + 0x88);
      puVar11 = (undefined4 *)(iVar2 + 0x54);
      do {
        memset((void *)*puVar11,0,*piVar6 * param_5 * 4);
        puVar11 = puVar11 + 1;
        iVar10 = iVar10 + 1;
        piVar6 = piVar6 + 3;
      } while (iVar10 < *(int *)(iVar2 + 0x7c));
    }
    (*(code *)**(undefined4 **)(param_1 + 0x1ac))(param_1);
  }
  return param_5;
}

