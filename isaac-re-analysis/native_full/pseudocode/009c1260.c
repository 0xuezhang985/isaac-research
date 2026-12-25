/* Static decompiler output; not original source. Address 0x009c1260 */

void FUN_009c1260(int param_1)

{
  int in_ECX;
  
  if (param_1 == 1) {
    FUN_009c12d0();
  }
  else {
    if (param_1 == 2) {
      (*(code *)**(undefined4 **)(in_ECX + 200))(&DAT_00c7b640);
      (*(code *)**(undefined4 **)(in_ECX + 0xf0))(&DAT_00c3793c);
      *(undefined4 *)(in_ECX + 4) = 2;
      return;
    }
    if (param_1 == 3) {
      FUN_009c14c0();
      *(undefined4 *)(in_ECX + 4) = 3;
      return;
    }
  }
  *(int *)(in_ECX + 4) = param_1;
  return;
}

