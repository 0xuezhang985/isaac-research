/* Static decompiler output; not original source. Address 0x008ef400 */

void FUN_008ef400(undefined4 param_1,int *param_2)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = *(char *)((int)param_2 + 0xd);
  while (cVar1 == '\0') {
    FUN_008ef400(param_1,param_2[2]);
    piVar2 = (int *)*param_2;
    param_2[6] = (int)KAGE::System::UserProfileBase::vftable;
    FUN_00aef15c(param_2,0x28);
    param_2 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0xd);
  }
  return;
}

