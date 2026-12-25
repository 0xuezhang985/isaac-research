/* Static decompiler output; not original source. Address 0x009e01b0 */

void FUN_009e01b0(uint param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  int iVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  if ((((int)param_1 < 0) &&
      ((int)~param_1 < *(int *)(DAT_00c71678 + 0x6775c) - *(int *)(DAT_00c71678 + 0x67758) >> 2)) &&
     (iVar1 = *(int *)(*(int *)(DAT_00c71678 + 0x67758) + ~param_1 * 4), iVar1 != 0)) {
    uVar5 = 0xffffffff;
    iVar3 = *(int *)(iVar1 + 0x2c);
    uVar4 = 0;
    if (*(int *)(iVar1 + 0x30) - iVar3 >> 2 != 0) {
      do {
        iVar3 = **(int **)(iVar3 + uVar4 * 4);
        if ((iVar3 == param_3) || ((iVar3 == 8 && (uVar5 == uVar4 - 1)))) {
          cVar2 = FUN_009e14b0(param_2,param_4,param_5,param_6);
          if (cVar2 != '\0') {
            uVar5 = uVar4;
          }
        }
        uVar4 = uVar4 + 1;
        iVar3 = *(int *)(iVar1 + 0x2c);
      } while (uVar4 < (uint)(*(int *)(iVar1 + 0x30) - iVar3 >> 2));
    }
  }
  return;
}

