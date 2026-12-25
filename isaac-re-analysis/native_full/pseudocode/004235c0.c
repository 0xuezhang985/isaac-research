/* Static decompiler output; not original source. Address 0x004235c0 */

void FUN_004235c0(undefined4 param_1,int *param_2)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = *(char *)((int)param_2 + 0xd);
  while (cVar1 == '\0') {
    FUN_004235c0(param_1,param_2[2]);
    piVar2 = (int *)*param_2;
    FUN_0040d040();
    FUN_00aef15c(param_2,0x2c);
    param_2 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0xd);
  }
  return;
}

