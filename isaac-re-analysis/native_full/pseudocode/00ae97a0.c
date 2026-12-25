/* Static decompiler output; not original source. Address 0x00ae97a0 */

uint FUN_00ae97a0(uint param_1,undefined4 param_2,uint param_3,int *param_4,undefined4 *param_5,
                 int *param_6)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  param_1 = param_1 & 0x1f;
  if (param_1 + param_3 < 0x21) {
    if (param_3 < 0x20) {
      if (param_3 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (1 << ((byte)param_3 & 0x1f)) + -1 << (sbyte)param_1;
      }
    }
    else {
      iVar2 = -1;
    }
    *param_4 = iVar2;
    *param_5 = 0;
    *param_6 = 0;
    return 0;
  }
  uVar1 = 0x20 - param_1;
  if (uVar1 < 0x20) {
    if (uVar1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (1 << ((byte)uVar1 & 0x1f)) + -1 << (sbyte)param_1;
    }
  }
  else {
    iVar2 = -1;
  }
  uVar3 = param_3 - uVar1 >> 5;
  *param_4 = iVar2;
  *param_5 = 0xffffffff;
  uVar1 = param_3 - uVar1 & 0x1f;
  if (uVar1 == 0) {
    *param_6 = 0;
    return uVar3;
  }
  *param_6 = (1 << (sbyte)uVar1) + -1;
  return uVar3;
}

