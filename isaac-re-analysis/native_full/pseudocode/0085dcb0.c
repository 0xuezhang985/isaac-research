/* Static decompiler output; not original source. Address 0x0085dcb0 */

void FUN_0085dcb0(undefined4 *param_1)

{
  char cVar1;
  int in_ECX;
  
  if (0xf < (uint)param_1[5]) {
    param_1 = (undefined4 *)*param_1;
  }
  cVar1 = FUN_0040a5d0(param_1,1);
  if ((cVar1 != '\0') && (*(int *)(in_ECX + 0x7c) != 0)) {
    FUN_00408e00();
    if (*(int *)(in_ECX + 0x7c) != 0) {
      *(undefined1 *)(in_ECX + 0x8c) = 0;
    }
  }
  return;
}

