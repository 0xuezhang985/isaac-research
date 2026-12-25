/* Static decompiler output; not original source. Address 0x00ac8180 */

void FUN_00ac8180(int param_1,int *param_2,int param_3,int *param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  uint uVar8;
  int local_14;
  int *local_c;
  
  uVar1 = *(uint *)(param_1 + 0x5c);
  param_5 = param_5 + -1;
  iVar2 = *(int *)(param_1 + 0x24);
  if (iVar2 == 3) {
    if (-1 < param_5) {
      param_3 = param_3 * 4;
      local_c = param_4;
      param_1 = param_5;
      do {
        iVar2 = *(int *)(param_3 + *param_2);
        puVar6 = *(undefined1 **)(param_3 + param_2[1]);
        iVar3 = *(int *)(param_3 + param_2[2]);
        param_3 = param_3 + 4;
        if (uVar1 != 0) {
          puVar5 = (undefined1 *)*local_c;
          puVar7 = puVar6;
          uVar8 = uVar1;
          do {
            *puVar5 = puVar7[iVar2 - (int)puVar6];
            puVar5[1] = *puVar7;
            puVar5[2] = (puVar7 + 1)[(iVar3 - (int)puVar6) + -1];
            uVar8 = uVar8 - 1;
            puVar5 = puVar5 + 3;
            puVar7 = puVar7 + 1;
          } while (uVar8 != 0);
        }
        param_1 = param_1 + -1;
        local_c = local_c + 1;
      } while (-1 < param_1);
      return;
    }
  }
  else if (iVar2 == 4) {
    if (-1 < param_5) {
      param_3 = param_3 * 4;
      local_c = param_4;
      do {
        iVar2 = *(int *)(param_3 + *param_2);
        puVar6 = *(undefined1 **)(param_3 + param_2[1]);
        iVar3 = *(int *)(param_3 + param_2[2]);
        iVar4 = *(int *)(param_3 + param_2[3]);
        param_3 = param_3 + 4;
        if (uVar1 != 0) {
          puVar5 = (undefined1 *)*local_c;
          puVar7 = puVar6;
          uVar8 = uVar1;
          do {
            *puVar5 = puVar7[iVar2 - (int)puVar6];
            puVar5[1] = *puVar7;
            puVar5[2] = puVar7[iVar3 - (int)puVar6];
            puVar5[3] = (puVar7 + 1)[(iVar4 - (int)puVar6) + -1];
            uVar8 = uVar8 - 1;
            puVar5 = puVar5 + 4;
            puVar7 = puVar7 + 1;
          } while (uVar8 != 0);
        }
        param_5 = param_5 + -1;
        local_c = local_c + 1;
      } while (-1 < param_5);
      return;
    }
  }
  else if (-1 < param_5) {
    param_3 = param_3 * 4;
    do {
      local_14 = 0;
      if (0 < iVar2) {
        do {
          iVar3 = *(int *)(param_3 + param_2[local_14]);
          uVar8 = 0;
          if (uVar1 != 0) {
            puVar6 = (undefined1 *)(local_14 + *param_4);
            do {
              puVar5 = (undefined1 *)(iVar3 + uVar8);
              uVar8 = uVar8 + 1;
              *puVar6 = *puVar5;
              puVar6 = puVar6 + iVar2;
            } while (uVar8 < uVar1);
          }
          local_14 = local_14 + 1;
        } while (local_14 < iVar2);
      }
      param_4 = param_4 + 1;
      param_3 = param_3 + 4;
      param_5 = param_5 + -1;
    } while (-1 < param_5);
  }
  return;
}

