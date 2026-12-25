/* Static decompiler output; not original source. Address 0x0092a520 */

void FUN_0092a520(uint param_1)

{
  uint uVar1;
  undefined1 *in_ECX;
  
  if (in_ECX[1] == '\0') {
    if (param_1 < 0x10) {
      uVar1 = param_1 - 7;
      if (6 < uVar1) {
        if (param_1 == 0xe) {
          uVar1 = 6;
        }
        else {
          uVar1 = param_1;
          if (6 < (int)param_1) {
            return;
          }
        }
      }
      in_ECX[uVar1 + 0xe00] = 1;
      *in_ECX = 1;
      FUN_00a112c0(1,"MiniBoss %d added to SaveState\n",uVar1);
      if ((((in_ECX[0xe00] != '\0') && (in_ECX[0xe01] != '\0')) && (in_ECX[0xe02] != '\0')) &&
         (((in_ECX[0xe03] != '\0' && (in_ECX[0xe04] != '\0')) &&
          ((in_ECX[0xe05] != '\0' && (in_ECX[0xe06] != '\0')))))) {
        FUN_00929a20(0x16);
        return;
      }
    }
    else {
      FUN_00a112c0(1,"[warn] AddMiniBoss: invalid miniboss id %d\n",param_1);
    }
  }
  return;
}

