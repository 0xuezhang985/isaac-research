/* Static decompiler output; not original source. Address 0x0091fe20 */

void FUN_0091fe20(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if (iVar1 != 0) {
    FUN_00a55d60();
    FUN_0069dac0();
    *(undefined ***)(iVar1 + 0x1c) = KAGE::System::UserProfileBase::vftable;
    if (*(int *)(in_ECX + 4) != 0) {
      FUN_00aef15c(*(int *)(in_ECX + 4),0x48);
    }
  }
  return;
}

