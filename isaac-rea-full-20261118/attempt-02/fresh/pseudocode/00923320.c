/* Static decompiler output; not original source. Address 0x00923320 */

void FUN_00923320(int param_1,int param_2)

{
  int iVar1;
  undefined1 uVar2;
  int in_ECX;
  int iVar3;
  
  iVar1 = DAT_00c71678;
  iVar3 = 0x11;
  *(undefined1 *)(in_ECX + 0x5e8) = 0;
  if ((*(int *)(iVar1 + 0x269c8) == 2) || (*(int *)(iVar1 + 0x269c8) == 3)) {
    if ((param_2 != 4) && (param_2 != 5)) {
      if (param_1 < 5) {
        param_2 = (param_1 + -1) * 3 + param_2;
      }
      else if (param_1 == 5) {
        param_2 = param_2 + 0xd;
      }
      else if (param_1 == 6) {
        param_2 = param_2 + 0x10;
      }
      else {
        if (param_1 == 7) {
          iVar3 = 0x10;
        }
        param_2 = iVar3 + param_2;
      }
      goto LAB_0092342f;
    }
    param_2 = param_1 * 2 + 0xd + param_2;
  }
  else {
    if (param_1 == 0xd) {
      uVar2 = *(undefined1 *)(in_ECX + 0x5e8);
      if (param_2 == 1) {
        uVar2 = 1;
      }
      *(undefined1 *)(in_ECX + 0x5e8) = uVar2;
      *(undefined4 *)(in_ECX + 0x3a0) = 0x1b;
      return;
    }
    if ((param_2 != 4) && (param_2 != 5)) {
      if (param_1 < 10) {
        param_2 = ((param_1 + -1) / 2) * 3 + param_2;
      }
      else if (param_1 == 10) {
        param_2 = param_2 + 0xd;
      }
      else if (param_1 == 0xb) {
        param_2 = param_2 + 0xf;
      }
      else {
        if (param_1 == 0xc) {
          iVar3 = 0x12;
        }
        param_2 = iVar3 + param_2;
      }
      goto LAB_0092342f;
    }
    param_2 = param_2 + 0xf + ((param_1 + -1) / 2) * 2;
  }
  param_1 = param_1 + 1;
LAB_0092342f:
  *(int *)(in_ECX + 0x36c + param_1 * 4) = param_2;
  if (param_1 == 0xc) {
    *(undefined4 *)(in_ECX + 0x394) = *(undefined4 *)(in_ECX + 0x39c);
  }
  return;
}

