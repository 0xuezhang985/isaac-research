/* Static decompiler output; not original source. Address 0x00ac86a0 */

void FUN_00ac86a0(int param_1,int *param_2,int param_3,int *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  int *local_c;
  int *local_8;
  
  switch(*(undefined4 *)(param_1 + 0x2c)) {
  case 6:
    local_8 = param_4;
    iVar1 = *(int *)(param_1 + 0x5c);
    if (-1 < param_5 + -1) {
      param_3 = param_3 * 4;
      param_1 = param_5 + -1;
      do {
        iVar2 = *(int *)(param_3 + *param_2);
        puVar3 = *(undefined1 **)(param_3 + param_2[1]);
        iVar4 = *(int *)(param_3 + param_2[2]);
        param_3 = param_3 + 4;
        iVar7 = *local_8;
        local_8 = local_8 + 1;
        if (iVar1 != 0) {
          puVar5 = puVar3;
          puVar6 = (undefined1 *)(iVar7 + 2);
          iVar7 = iVar1;
          do {
            puVar6[-2] = puVar5[iVar2 - (int)puVar3];
            puVar6[-1] = *puVar5;
            *puVar6 = puVar5[iVar4 - (int)puVar3];
            iVar7 = iVar7 + -1;
            puVar5 = puVar5 + 1;
            puVar6 = puVar6 + 3;
          } while (iVar7 != 0);
        }
        param_1 = param_1 + -1;
      } while (-1 < param_1);
      return;
    }
    break;
  case 7:
  case 0xc:
    local_c = param_4;
    iVar1 = *(int *)(param_1 + 0x5c);
    if (-1 < param_5 + -1) {
      param_3 = param_3 * 4;
      param_1 = param_5 + -1;
      do {
        iVar2 = *(int *)(param_3 + *param_2);
        puVar3 = *(undefined1 **)(param_3 + param_2[1]);
        iVar4 = *(int *)(param_3 + param_2[2]);
        param_3 = param_3 + 4;
        iVar7 = *local_c;
        local_c = local_c + 1;
        if (iVar1 != 0) {
          puVar5 = (undefined1 *)(iVar7 + 2);
          puVar6 = puVar3;
          iVar7 = iVar1;
          do {
            puVar5[-2] = puVar6[iVar2 - (int)puVar3];
            puVar5[-1] = *puVar6;
            *puVar5 = (puVar6 + 1)[(iVar4 - (int)puVar3) + -1];
            puVar5[1] = 0xff;
            iVar7 = iVar7 + -1;
            puVar5 = puVar5 + 4;
            puVar6 = puVar6 + 1;
          } while (iVar7 != 0);
        }
        param_1 = param_1 + -1;
      } while (-1 < param_1);
      return;
    }
    break;
  case 8:
    local_c = param_4;
    iVar1 = *(int *)(param_1 + 0x5c);
    if (-1 < param_5 + -1) {
      param_3 = param_3 * 4;
      param_1 = param_5 + -1;
      do {
        iVar2 = *(int *)(param_3 + *param_2);
        puVar3 = *(undefined1 **)(param_3 + param_2[1]);
        iVar4 = *(int *)(param_3 + param_2[2]);
        param_3 = param_3 + 4;
        iVar7 = *local_c;
        local_c = local_c + 1;
        if (iVar1 != 0) {
          puVar5 = puVar3;
          puVar6 = (undefined1 *)(iVar7 + 1);
          iVar7 = iVar1;
          do {
            puVar6[1] = puVar5[iVar2 - (int)puVar3];
            *puVar6 = *puVar5;
            puVar6[-1] = (puVar5 + 1)[(iVar4 - (int)puVar3) + -1];
            iVar7 = iVar7 + -1;
            puVar5 = puVar5 + 1;
            puVar6 = puVar6 + 3;
          } while (iVar7 != 0);
        }
        param_1 = param_1 + -1;
      } while (-1 < param_1);
      return;
    }
    break;
  case 9:
  case 0xd:
    local_c = param_4;
    iVar1 = *(int *)(param_1 + 0x5c);
    if (-1 < param_5 + -1) {
      param_3 = param_3 * 4;
      param_1 = param_5 + -1;
      do {
        iVar2 = *(int *)(param_3 + *param_2);
        puVar3 = *(undefined1 **)(param_3 + param_2[1]);
        iVar4 = *(int *)(param_3 + param_2[2]);
        param_3 = param_3 + 4;
        iVar7 = *local_c;
        local_c = local_c + 1;
        if (iVar1 != 0) {
          puVar5 = (undefined1 *)(iVar7 + 1);
          puVar6 = puVar3;
          iVar7 = iVar1;
          do {
            puVar5[1] = puVar6[iVar2 - (int)puVar3];
            *puVar5 = *puVar6;
            puVar5[-1] = (puVar6 + 1)[(iVar4 - (int)puVar3) + -1];
            puVar5[2] = 0xff;
            iVar7 = iVar7 + -1;
            puVar5 = puVar5 + 4;
            puVar6 = puVar6 + 1;
          } while (iVar7 != 0);
        }
        param_1 = param_1 + -1;
      } while (-1 < param_1);
      return;
    }
    break;
  case 10:
  case 0xe:
    local_c = param_4;
    iVar1 = *(int *)(param_1 + 0x5c);
    if (-1 < param_5 + -1) {
      param_3 = param_3 * 4;
      param_1 = param_5 + -1;
      do {
        iVar2 = *(int *)(param_3 + *param_2);
        puVar3 = *(undefined1 **)(param_3 + param_2[1]);
        iVar4 = *(int *)(param_3 + param_2[2]);
        param_3 = param_3 + 4;
        iVar7 = *local_c;
        local_c = local_c + 1;
        if (iVar1 != 0) {
          puVar5 = (undefined1 *)(iVar7 + 2);
          puVar6 = puVar3;
          iVar7 = iVar1;
          do {
            puVar5[1] = puVar6[iVar2 - (int)puVar3];
            *puVar5 = *puVar6;
            puVar5[-1] = (puVar6 + 1)[(iVar4 - (int)puVar3) + -1];
            puVar5[-2] = 0xff;
            iVar7 = iVar7 + -1;
            puVar5 = puVar5 + 4;
            puVar6 = puVar6 + 1;
          } while (iVar7 != 0);
        }
        param_1 = param_1 + -1;
      } while (-1 < param_1);
      return;
    }
    break;
  case 0xb:
  case 0xf:
    local_c = param_4;
    iVar1 = *(int *)(param_1 + 0x5c);
    if (-1 < param_5 + -1) {
      param_3 = param_3 * 4;
      param_1 = param_5 + -1;
      do {
        iVar2 = *(int *)(param_3 + *param_2);
        puVar3 = *(undefined1 **)(param_3 + param_2[1]);
        iVar4 = *(int *)(param_3 + param_2[2]);
        param_3 = param_3 + 4;
        iVar7 = *local_c;
        local_c = local_c + 1;
        if (iVar1 != 0) {
          puVar5 = (undefined1 *)(iVar7 + 2);
          puVar6 = puVar3;
          iVar7 = iVar1;
          do {
            puVar5[-1] = puVar6[iVar2 - (int)puVar3];
            *puVar5 = *puVar6;
            puVar5[1] = (puVar6 + 1)[(iVar4 - (int)puVar3) + -1];
            puVar5[-2] = 0xff;
            iVar7 = iVar7 + -1;
            puVar5 = puVar5 + 4;
            puVar6 = puVar6 + 1;
          } while (iVar7 != 0);
        }
        param_1 = param_1 + -1;
      } while (-1 < param_1);
      return;
    }
    break;
  default:
    local_c = param_4;
    iVar1 = *(int *)(param_1 + 0x5c);
    if (-1 < param_5 + -1) {
      param_3 = param_3 * 4;
      param_1 = param_5 + -1;
      do {
        iVar2 = *(int *)(param_3 + *param_2);
        puVar3 = *(undefined1 **)(param_3 + param_2[1]);
        iVar4 = *(int *)(param_3 + param_2[2]);
        param_3 = param_3 + 4;
        iVar7 = *local_c;
        local_c = local_c + 1;
        if (iVar1 != 0) {
          puVar5 = puVar3;
          puVar6 = (undefined1 *)(iVar7 + 2);
          iVar7 = iVar1;
          do {
            puVar6[-2] = puVar5[iVar2 - (int)puVar3];
            puVar6[-1] = *puVar5;
            *puVar6 = (puVar5 + 1)[(iVar4 - (int)puVar3) + -1];
            iVar7 = iVar7 + -1;
            puVar5 = puVar5 + 1;
            puVar6 = puVar6 + 3;
          } while (iVar7 != 0);
        }
        param_1 = param_1 + -1;
      } while (-1 < param_1);
    }
  }
  return;
}

