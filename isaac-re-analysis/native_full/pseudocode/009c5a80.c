/* Static decompiler output; not original source. Address 0x009c5a80 */

void FUN_009c5a80(int param_1,int param_2,undefined4 *param_3)

{
  if (param_1 != param_2) {
    param_1 = param_1 - (int)param_3;
    do {
      *param_3 = KAGE::System::UserProfileBase::vftable;
      param_3[1] = *(undefined4 *)(param_1 + 4 + (int)param_3);
      *param_3 = KAGE::System::UserProfile::vftable;
      param_3 = param_3 + 2;
    } while (param_1 + (int)param_3 != param_2);
    return;
  }
  return;
}

