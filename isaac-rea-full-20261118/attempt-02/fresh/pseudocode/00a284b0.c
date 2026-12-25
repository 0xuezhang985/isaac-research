/* Static decompiler output; not original source. Address 0x00a284b0 */

uint FUN_00a284b0(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint in_EAX;
  uint uVar4;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 4);
  if (piVar1 != (int *)0x0) {
    iVar2 = piVar1[5];
    iVar3 = piVar1[4];
    uVar4 = (**(code **)(*piVar1 + 0x1c))();
    return (uint)(uVar4 <= (uint)(iVar2 - iVar3 >> 3));
  }
  return in_EAX & 0xffffff00;
}

