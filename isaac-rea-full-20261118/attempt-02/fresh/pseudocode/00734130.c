/* Static decompiler output; not original source. Address 0x00734130 */

uint FUN_00734130(int param_1)

{
  int iVar1;
  uint in_EAX;
  int iVar2;
  int in_ECX;
  
  if (0 < param_1) {
    iVar1 = *(int *)(in_ECX + 0x794);
    iVar2 = *(int *)(in_ECX + 0x798) - iVar1;
    in_EAX = iVar2 >> 3;
    if (((param_1 < (int)in_EAX) && (*(char *)(iVar1 + 4 + param_1 * 8) != '\0')) &&
       (*(char *)(iVar1 + 5 + param_1 * 8) != '\0')) {
      *(undefined1 *)(iVar1 + 4 + param_1 * 8) = 0;
      *(int *)(in_ECX + 0x7a0) = *(int *)(in_ECX + 0x7a0) + -1;
      return CONCAT31((int3)(iVar2 >> 0xb),1);
    }
  }
  return in_EAX & 0xffffff00;
}

