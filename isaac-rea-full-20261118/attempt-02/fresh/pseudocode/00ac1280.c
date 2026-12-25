/* Static decompiler output; not original source. Address 0x00ac1280 */

void FUN_00ac1280(void)

{
  int iVar1;
  undefined4 *puVar2;
  code *pcVar3;
  undefined4 uVar4;
  int *in_ECX;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  int local_c;
  int local_8;
  
  if (in_ECX[0x30] != 8) {
    *(undefined4 *)(*in_ECX + 0x14) = 0x10;
    *(int *)(*in_ECX + 0x18) = in_ECX[0x30];
    (**(code **)*in_ECX)();
  }
  puVar2 = (undefined4 *)(**(code **)in_ECX[1])();
  in_ECX[0x6c] = (int)puVar2;
  *puVar2 = FUN_00abfc30;
  *(undefined1 *)(puVar2 + 4) = 0;
  puVar2[0xc] = in_ECX[0x19] * in_ECX[0x17];
  if (in_ECX[0x45] == 2) {
    puVar2[1] = FUN_00abfc50;
    puVar2[5] = &LAB_00ac0720;
    if (in_ECX[0xb] == 0x10) {
      pcVar3 = FUN_00ac1240;
      if (in_ECX[0x13] != 0) {
        pcVar3 = FUN_00ac1260;
      }
      puVar2[5] = pcVar3;
    }
    uVar4 = (**(code **)(in_ECX[1] + 4))();
  }
  else {
    puVar2[1] = FUN_00abfd10;
    puVar2[5] = FUN_00abfd50;
    if (in_ECX[0xb] == 0x10) {
      pcVar3 = FUN_00ac1200;
      if (in_ECX[0x13] != 0) {
        pcVar3 = FUN_00ac1220;
      }
      puVar2[5] = pcVar3;
    }
    uVar4 = 0;
  }
  puVar2[10] = uVar4;
  iVar1 = in_ECX[0x6c];
  uVar4 = (**(code **)in_ECX[1])();
  *(undefined4 *)(iVar1 + 0x18) = uVar4;
  uVar4 = (**(code **)in_ECX[1])();
  *(undefined4 *)(iVar1 + 0x1c) = uVar4;
  uVar4 = (**(code **)in_ECX[1])();
  *(undefined4 *)(iVar1 + 0x20) = uVar4;
  uVar4 = (**(code **)in_ECX[1])();
  *(undefined4 *)(iVar1 + 0x24) = uVar4;
  local_c = 0x2c8d00;
  puVar6 = &LAB_005b6900;
  local_8 = -0xe25100;
  iVar5 = 0;
  iVar7 = -0xb2f480;
  do {
    iVar8 = iVar7 + 0x166e9;
    *(int *)(iVar5 + *(int *)(iVar1 + 0x18)) = iVar7 >> 0x10;
    *(int *)(iVar5 + *(int *)(iVar1 + 0x1c)) = local_8 >> 0x10;
    *(undefined1 **)(iVar5 + *(int *)(iVar1 + 0x20)) = puVar6;
    puVar6 = puVar6 + -0xb6d2;
    *(int *)(iVar5 + *(int *)(iVar1 + 0x24)) = local_c;
    local_c = local_c + -0x581a;
    iVar5 = iVar5 + 4;
    iVar7 = iVar8;
    local_8 = local_8 + 0x1c5a2;
  } while (iVar8 < 0xb28d98);
  return;
}

