/* Static decompiler output; not original source. Address 0x009c5920 */

void FUN_009c5920(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar2 = param_3;
    do {
      *puVar2 = KAGE::System::UserProfileBase::vftable;
      puVar1 = puVar2 + 2;
      puVar2[1] = *(undefined4 *)((param_1 - (int)param_3) + -4 + (int)puVar1);
      *puVar2 = KAGE::System::UserProfile::vftable;
      puVar2 = puVar1;
    } while ((param_1 - (int)param_3) + (int)puVar1 != param_2);
    return;
  }
  return;
}

