/* Static decompiler output; not original source. Address 0x007df5b0 */

void FUN_007df5b0(void)

{
  int *in_ECX;
  int iVar1;
  int iVar2;
  
  if ((int *)*in_ECX != (int *)0x0) {
    (**(code **)(*(int *)*in_ECX + 0x2c))(1);
    *(undefined2 *)((int)in_ECX + 9) = 1;
  }
  iVar1 = (int)in_ECX + 0x3e;
  iVar2 = 6;
  do {
    if (*(int **)(iVar1 + -10) != (int *)0x0) {
      (**(code **)(**(int **)(iVar1 + -10) + 0x2c))(1);
      *(undefined2 *)(iVar1 + -1) = 1;
    }
    iVar1 = iVar1 + 0x34;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *(char *)(in_ECX + 0x60) = (char)in_ECX[10];
  return;
}

