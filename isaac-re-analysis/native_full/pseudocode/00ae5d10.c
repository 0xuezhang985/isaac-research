/* Static decompiler output; not original source. Address 0x00ae5d10 */

int FUN_00ae5d10(int param_1,int param_2,undefined4 param_3,undefined4 param_4,char *param_5,
                undefined4 param_6,undefined4 param_7,int param_8,undefined4 param_9,
                undefined4 param_10)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar1 = DAT_00c61d80;
  uVar3 = param_2 + 0x3fffffU >> 0x16;
  if (DAT_00c61d80 != 0) {
    if ((param_8 < 1) || (uVar4 = param_8 - 1, 0x3f < uVar4)) {
      uVar4 = 0;
      if (DAT_00c61d80 != 0) {
        do {
          iVar2 = (&DAT_00c61c80)[uVar4];
          if (iVar2 == 0) break;
          if ((((*(int *)(iVar2 + 0x14) < 0) || (*(int *)(iVar2 + 0x14) == param_1)) &&
              ((*param_5 != '\0' || (*(char *)(iVar2 + 0x1a) == '\0')))) &&
             (iVar2 = FUN_00ae5bd0(iVar2,uVar4,uVar3,param_4,param_5,param_6,param_7,param_8,param_9
                                   ,param_10), iVar2 != 0)) {
            return iVar2;
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < uVar1);
        uVar4 = 0;
        do {
          iVar2 = (&DAT_00c61c80)[uVar4];
          if (iVar2 == 0) {
            return 0;
          }
          if (((-1 < *(int *)(iVar2 + 0x14)) && (*(int *)(iVar2 + 0x14) != param_1)) &&
             (((*param_5 != '\0' || (*(char *)(iVar2 + 0x1a) == '\0')) &&
              (iVar2 = FUN_00ae5bd0(iVar2,uVar4,uVar3,param_4,param_5,param_6,param_7,param_8,
                                    param_9,param_10), iVar2 != 0)))) {
            return iVar2;
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < uVar1);
      }
    }
    else {
      iVar2 = (&DAT_00c61c80)[uVar4];
      if ((((iVar2 != 0) && ((*(int *)(iVar2 + 0x14) < 0 || (*(int *)(iVar2 + 0x14) == param_1))))
          && ((*param_5 != '\0' || (*(char *)(iVar2 + 0x1a) == '\0')))) &&
         (iVar2 = FUN_00ae5bd0(iVar2,uVar4,uVar3,param_4,param_5,param_6,param_7,param_8,param_9,
                               param_10), iVar2 != 0)) {
        return iVar2;
      }
    }
  }
  return 0;
}

