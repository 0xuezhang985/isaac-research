/* Static decompiler output; not original source. Address 0x00630450 */

void FUN_00630450(undefined4 *param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 uVar2;
  
  *param_1 = *(undefined4 *)(in_ECX + 0x3ec);
  param_1[0xb] = *(undefined4 *)(in_ECX + 0x3dc);
  param_1[1] = *(undefined4 *)(in_ECX + 0x2c);
  param_1[2] = *(undefined4 *)(in_ECX + 0x30);
  param_1[3] = *(undefined4 *)(in_ECX + 0xd7c);
  param_1[4] = *(undefined4 *)(in_ECX + 0xd80);
  param_1[5] = *(undefined4 *)(in_ECX + 0xd84);
  param_1[6] = *(undefined4 *)(in_ECX + 0xd88);
  param_1[7] = *(undefined4 *)(in_ECX + 0xd8c);
  param_1[8] = *(undefined4 *)(in_ECX + 0xd98);
  param_1[9] = *(undefined4 *)(in_ECX + 0xd9c);
  param_1[10] = *(undefined4 *)(in_ECX + 0x380);
  *(undefined1 *)(param_1 + 0xc) = *(undefined1 *)(in_ECX + 0xd76);
  *(undefined1 *)((int)param_1 + 0x31) = *(undefined1 *)(in_ECX + 0xd77);
  iVar1 = *(int *)(in_ECX + 0x2c);
  if ((iVar1 == 0xce) || (iVar1 == 0xed)) {
    param_1[7] = *(undefined4 *)(in_ECX + 0xd70);
    iVar1 = *(int *)(in_ECX + 0x2c);
  }
  if (iVar1 == 0xf1) {
    if (*(int *)(in_ECX + 0xdc0) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined4 *)(*(int *)(in_ECX + 0xdc0) + 0x380);
    }
    param_1[10] = uVar2;
    iVar1 = *(int *)(in_ECX + 0x2c);
  }
  if (iVar1 == 0xec) {
    param_1[10] = *(undefined4 *)(in_ECX + 0xd6c);
    iVar1 = *(int *)(in_ECX + 0x2c);
  }
  if (iVar1 == 0xe7) {
    iVar1 = __RTDynamicCast(*(undefined4 *)(in_ECX + 0xee0),0,
                            &IsaacRepentancePlus::Entity_Familiar::ExtraData::RTTI_Type_Descriptor,
                            &IsaacRepentancePlus::AbyssLocustData::RTTI_Type_Descriptor,0);
    param_1[7] = (uint)*(byte *)(iVar1 + 0x50);
  }
  return;
}

