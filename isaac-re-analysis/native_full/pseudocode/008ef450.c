/* Static decompiler output; not original source. Address 0x008ef450 */

void FUN_008ef450(undefined1 *param_1,undefined1 *param_2,undefined4 *param_3)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  
  if (param_1 != param_2) {
    puVar2 = param_3;
    puVar3 = param_1 + 8;
    do {
      *puVar2 = KAGE::System::UserProfileBase::vftable;
      puVar2[1] = *(undefined4 *)(puVar3 + -4);
      *puVar2 = KAGE::System::UserProfile::vftable;
      (puVar3 + 0x14)[(int)param_3 + (-0x14 - (int)param_1)] = *puVar3;
      puVar2[3] = *(undefined4 *)(puVar3 + 4);
      puVar2[4] = *(undefined4 *)(puVar3 + 8);
      puVar1 = puVar3 + 0xc;
      puVar2 = puVar2 + 5;
      puVar3 = puVar3 + 0x14;
    } while (puVar1 != param_2);
  }
  return;
}

