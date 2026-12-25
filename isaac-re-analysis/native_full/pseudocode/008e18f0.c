/* Static decompiler output; not original source. Address 0x008e18f0 */

undefined1 FUN_008e18f0(undefined4 param_1,int param_2,int *param_3)

{
  char cVar1;
  uint uVar2;
  int in_ECX;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined1 uVar6;
  int iVar7;
  int local_28;
  int iStack_24;
  int iStack_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af1690;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar4 = 0;
  uVar2 = *(int *)(in_ECX + 0x354) - *(int *)(in_ECX + 0x350) >> 5;
  if (uVar2 != 0) {
    piVar3 = (int *)(*(int *)(in_ECX + 0x350) + 0xc);
    do {
      iVar7 = *piVar3;
      if (iVar7 == 0) {
        iStack_14 = 0;
        iVar7 = iStack_14;
        iStack_14 = 0;
      }
      else {
        iStack_14 = *(int *)(iVar7 + 8);
        iVar7 = *(int *)(iVar7 + 0xc);
      }
      if (param_2 == 0) {
        iStack_24 = 0;
        local_28 = 0;
      }
      else {
        local_28 = *(int *)(param_2 + 8);
        iStack_24 = *(int *)(param_2 + 0xc);
      }
      if ((iStack_14 == local_28) && (iVar7 == iStack_24)) goto LAB_008e1a58;
      uVar4 = uVar4 + 1;
      piVar3 = piVar3 + 8;
    } while (uVar4 < uVar2);
  }
  uVar4 = 0;
  uVar2 = (*(int *)(in_ECX + 0x360) - *(int *)(in_ECX + 0x35c)) / 0x18;
  if (uVar2 != 0) {
    piVar3 = (int *)(*(int *)(in_ECX + 0x35c) + 4);
    do {
      iVar7 = *piVar3;
      if (iVar7 == 0) {
        local_28 = 0;
        iStack_24 = 0;
        iVar5 = iStack_24;
        iVar7 = local_28;
      }
      else {
        iVar5 = *(int *)(iVar7 + 0xc);
        iVar7 = *(int *)(iVar7 + 8);
      }
      if (param_2 == 0) {
        iStack_24 = 0;
        local_28 = 0;
      }
      else {
        local_28 = *(int *)(param_2 + 8);
        iStack_24 = *(int *)(param_2 + 0xc);
      }
      if ((iVar7 == local_28) && (iVar5 == iStack_24)) goto LAB_008e1a58;
      uVar4 = uVar4 + 1;
      piVar3 = piVar3 + 6;
    } while (uVar4 < uVar2);
  }
  uVar6 = 0;
LAB_008e1a10:
  param_1 = KAGE::Network::Multiplayer::ConstLobby::vftable;
  local_8 = 0;
  if (param_3 != (int *)0x0) {
    cVar1 = (**(code **)(*param_3 + 0xc))(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
    if ((cVar1 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
      (*DAT_00c7f60c)(&param_2);
    }
  }
  ExceptionList = local_10;
  return uVar6;
LAB_008e1a58:
  uVar6 = 1;
  goto LAB_008e1a10;
}

