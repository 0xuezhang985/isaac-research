/* Static decompiler output; not original source. Address 0x00430750 */

void FUN_00430750(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined1 *in_ECX;
  
  *(undefined4 *)(in_ECX + 0xc) = param_2;
  *in_ECX = 1;
  if (*(int *)(in_ECX + 4) != param_1) {
    *(int *)(in_ECX + 4) = param_1;
    *(undefined4 *)(in_ECX + 8) = 0;
    if (param_1 != 0x15) {
      puVar1 = (undefined4 *)(in_ECX + param_1 * 0x18 + 0x23c);
      if (0xf < (uint)puVar1[5]) {
        puVar1 = (undefined4 *)*puVar1;
      }
      FUN_0040a380(puVar1,0);
      if (in_ECX[0x231] != '\0') {
        FUN_00409030();
        FUN_00409030();
      }
    }
  }
  return;
}

