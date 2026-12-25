/* Static decompiler output; not original source. Address 0x00a536c0 */

void FUN_00a536c0(undefined4 param_1,int *param_2)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = *(char *)((int)param_2 + 0xd);
  while (cVar1 == '\0') {
    FUN_00a536c0(param_1,param_2[2]);
    piVar2 = (int *)*param_2;
    param_2[6] = 0;
    param_2[7] = 0;
    FUN_00aef15c(param_2,0x20);
    param_2 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0xd);
  }
  return;
}

