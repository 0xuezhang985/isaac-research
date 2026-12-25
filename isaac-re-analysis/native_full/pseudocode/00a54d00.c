/* Static decompiler output; not original source. Address 0x00a54d00 */

void FUN_00a54d00(int *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int in_ECX;
  int iVar6;
  undefined4 *puVar7;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b12670;
  local_10 = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  piVar1 = (int *)(in_ECX + 0x134);
  local_14 = 0;
  iVar6 = *param_1;
  iVar4 = param_1[1] - iVar6 >> 0x1f;
  if ((param_1[1] - iVar6) / 0xc + iVar4 != iVar4) {
    local_18 = 0;
    do {
      puVar3 = *(undefined4 **)(in_ECX + 0x138);
      if (puVar3 == *(undefined4 **)(in_ECX + 0x13c)) {
        FUN_00a556c0(puVar3,local_18 + iVar6);
      }
      else {
        *puVar3 = KAGE::Network::Multiplayer::ConstLobby::vftable;
        puVar3[1] = 0;
        puVar3[2] = 0;
        local_8 = 0;
        FUN_00a288a0(local_18 + iVar6 + 4);
        local_8 = 0xffffffff;
        *(int *)(in_ECX + 0x138) = *(int *)(in_ECX + 0x138) + 0xc;
      }
      local_14 = local_14 + 1;
      local_18 = local_18 + 0xc;
      iVar6 = *param_1;
    } while (local_14 < (uint)((param_1[1] - iVar6) / 0xc));
  }
  piVar2 = (int *)(in_ECX + 0x130);
  *piVar2 = *piVar2 + -1;
  if ((*piVar2 == 0) && (*(code **)(in_ECX + 0x128) != (code *)0x0)) {
    (**(code **)(in_ECX + 0x128))(piVar1,*(undefined4 *)(in_ECX + 300),uVar5);
    puVar3 = *(undefined4 **)(in_ECX + 0x138);
    puVar7 = (undefined4 *)*piVar1;
    if (puVar7 != puVar3) {
      do {
        (**(code **)*puVar7)(0);
        puVar7 = puVar7 + 3;
      } while (puVar7 != puVar3);
      puVar7 = (undefined4 *)*piVar1;
    }
    *(undefined4 **)(in_ECX + 0x138) = puVar7;
    *(undefined4 *)(in_ECX + 0x128) = 0;
    *(undefined4 *)(in_ECX + 300) = 0;
  }
  ExceptionList = local_10;
  return;
}

