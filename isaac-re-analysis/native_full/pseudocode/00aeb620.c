/* Static decompiler output; not original source. Address 0x00aeb620 */

void FUN_00aeb620(uint param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_2 != 0x80) {
    *param_3 = 0;
    param_3[1] = 0;
    param_3[2] = 0;
    param_3[3] = 0;
    if (param_2 != 0) {
      uVar4 = param_1 & 0x1f;
      piVar2 = param_3 + (param_1 >> 5);
      do {
        uVar3 = param_2;
        if (0x20 - uVar4 < param_2) {
          uVar3 = 0x20 - uVar4;
        }
        if (uVar3 < 0x20) {
          iVar1 = (1 << ((byte)uVar3 & 0x1f)) + -1 << (sbyte)uVar4;
        }
        else {
          iVar1 = -1;
        }
        *piVar2 = iVar1;
        uVar4 = 0;
        piVar2 = piVar2 + 1;
        param_2 = param_2 - uVar3;
      } while (param_2 != 0);
    }
    return;
  }
  *param_3 = 0xffffffff;
  param_3[1] = 0xffffffff;
  param_3[2] = 0xffffffff;
  param_3[3] = 0xffffffff;
  return;
}

