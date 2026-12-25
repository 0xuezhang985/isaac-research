/* Static decompiler output; not original source. Address 0x009437e0 */

void FUN_009437e0(undefined4 param_1)

{
  int in_ECX;
  
  if ((*(int *)(DAT_00c7169c + 0x2a380) == 1) || (*(int *)(DAT_00c7169c + 0x2a380) != 2)) {
    FUN_009439d0(param_1);
    *(undefined1 *)(in_ECX + 0x8c) = 0;
  }
  else {
    FUN_009446e0();
    if ((char)param_1 != '\0') {
      *(undefined1 *)(in_ECX + 0x8c) = 0;
      return;
    }
  }
  return;
}

