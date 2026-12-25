/* Static decompiler output; not original source. Address 0x00431200 */

void FUN_00431200(undefined4 param_1,int *param_2)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = *(char *)((int)param_2 + 0xd);
  while (cVar1 == '\0') {
    FUN_00431200(param_1,param_2[2]);
    piVar2 = (int *)*param_2;
    FUN_0040d040();
    FUN_0040d040();
    FUN_00aef15c(param_2,0x40);
    param_2 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0xd);
  }
  return;
}

