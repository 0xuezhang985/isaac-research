/* Static decompiler output; not original source. Address 0x0091fb10 */

void FUN_0091fb10(undefined4 param_1,int *param_2)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = *(char *)((int)param_2 + 0xd);
  while (cVar1 == '\0') {
    FUN_0091fb10(param_1,param_2[2]);
    piVar2 = (int *)*param_2;
    FUN_00a55d60();
    FUN_0069dac0();
    param_2[7] = (int)KAGE::System::UserProfileBase::vftable;
    FUN_00aef15c(param_2,0x48);
    param_2 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0xd);
  }
  return;
}

