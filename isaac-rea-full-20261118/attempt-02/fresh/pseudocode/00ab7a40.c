/* Static decompiler output; not original source. Address 0x00ab7a40 */

undefined4 FUN_00ab7a40(int *param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (0 < param_1[2]) {
    iVar6 = 0;
    if (*param_1 < 9) {
      if (0 < param_4) {
        do {
          iVar2 = FUN_00ab75d0();
          if (iVar2 == -1) {
            return 0xffffffff;
          }
          iVar2 = *param_1 * iVar2;
          iVar5 = 0;
          switch(*param_1) {
          case 1:
            iVar4 = param_1[4];
            goto LAB_00ab7bb1;
          case 2:
            iVar4 = param_1[4];
            goto LAB_00ab7b96;
          case 3:
            iVar4 = param_1[4];
            goto LAB_00ab7b7b;
          case 4:
            iVar4 = param_1[4];
            goto LAB_00ab7b60;
          case 5:
            iVar4 = param_1[4];
            goto LAB_00ab7b45;
          case 6:
            iVar4 = param_1[4];
            goto LAB_00ab7b2a;
          case 7:
            iVar4 = param_1[4];
            break;
          case 8:
            iVar4 = param_1[4];
            iVar5 = 1;
            *(float *)(param_2 + iVar6 * 4) =
                 *(float *)(iVar4 + iVar2 * 4) + *(float *)(param_2 + iVar6 * 4);
            iVar6 = iVar6 + 1;
            break;
          default:
            goto LAB_00ab7bc3;
          }
          iVar3 = iVar2 + iVar5;
          iVar5 = iVar5 + 1;
          *(float *)(param_2 + iVar6 * 4) =
               *(float *)(iVar4 + iVar3 * 4) + *(float *)(param_2 + iVar6 * 4);
          iVar6 = iVar6 + 1;
LAB_00ab7b2a:
          iVar3 = iVar2 + iVar5;
          iVar5 = iVar5 + 1;
          *(float *)(param_2 + iVar6 * 4) =
               *(float *)(iVar4 + iVar3 * 4) + *(float *)(param_2 + iVar6 * 4);
          iVar6 = iVar6 + 1;
LAB_00ab7b45:
          iVar3 = iVar2 + iVar5;
          iVar5 = iVar5 + 1;
          *(float *)(param_2 + iVar6 * 4) =
               *(float *)(iVar4 + iVar3 * 4) + *(float *)(param_2 + iVar6 * 4);
          iVar6 = iVar6 + 1;
LAB_00ab7b60:
          iVar3 = iVar2 + iVar5;
          iVar5 = iVar5 + 1;
          *(float *)(param_2 + iVar6 * 4) =
               *(float *)(iVar4 + iVar3 * 4) + *(float *)(param_2 + iVar6 * 4);
          iVar6 = iVar6 + 1;
LAB_00ab7b7b:
          iVar3 = iVar2 + iVar5;
          iVar5 = iVar5 + 1;
          *(float *)(param_2 + iVar6 * 4) =
               *(float *)(iVar4 + iVar3 * 4) + *(float *)(param_2 + iVar6 * 4);
          iVar6 = iVar6 + 1;
LAB_00ab7b96:
          iVar3 = iVar2 + iVar5;
          iVar5 = iVar5 + 1;
          *(float *)(param_2 + iVar6 * 4) =
               *(float *)(iVar4 + iVar3 * 4) + *(float *)(param_2 + iVar6 * 4);
          iVar6 = iVar6 + 1;
LAB_00ab7bb1:
          *(float *)(param_2 + iVar6 * 4) =
               *(float *)(iVar4 + (iVar2 + iVar5) * 4) + *(float *)(param_2 + iVar6 * 4);
          iVar6 = iVar6 + 1;
LAB_00ab7bc3:
          if (param_4 <= iVar6) {
            return 0;
          }
        } while( true );
      }
    }
    else if (0 < param_4) {
      do {
        iVar2 = FUN_00ab75d0();
        if (iVar2 == -1) {
          return 0xffffffff;
        }
        iVar5 = *param_1;
        iVar4 = param_1[4];
        iVar3 = 0;
        if (0 < iVar5) {
          do {
            iVar1 = iVar3 * 4;
            iVar3 = iVar3 + 1;
            *(float *)(param_2 + iVar6 * 4) =
                 *(float *)(iVar4 + iVar5 * iVar2 * 4 + iVar1) + *(float *)(param_2 + iVar6 * 4);
            iVar6 = iVar6 + 1;
          } while (iVar3 < *param_1);
        }
      } while (iVar6 < param_4);
    }
  }
  return 0;
}

