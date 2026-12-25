/* Static decompiler output; not original source. Address 0x00ac77c0 */

void FUN_00ac77c0(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  int local_c;
  int local_8;
  
  iVar1 = *(int *)(in_ECX + 0x1b4);
  uVar2 = (*(code *)**(undefined4 **)(in_ECX + 4))();
  *(undefined4 *)(iVar1 + 0x10) = uVar2;
  uVar2 = (*(code *)**(undefined4 **)(in_ECX + 4))();
  *(undefined4 *)(iVar1 + 0x14) = uVar2;
  uVar2 = (*(code *)**(undefined4 **)(in_ECX + 4))();
  *(undefined4 *)(iVar1 + 0x18) = uVar2;
  uVar2 = (*(code *)**(undefined4 **)(in_ECX + 4))();
  *(undefined4 *)(iVar1 + 0x1c) = uVar2;
  local_c = 0x2c8d00;
  puVar4 = &LAB_005b6900;
  local_8 = -0xe25100;
  iVar3 = 0;
  iVar5 = -0xb2f480;
  do {
    iVar6 = iVar5 + 0x166e9;
    *(int *)(iVar3 + *(int *)(iVar1 + 0x10)) = iVar5 >> 0x10;
    *(int *)(iVar3 + *(int *)(iVar1 + 0x14)) = local_8 >> 0x10;
    *(undefined1 **)(iVar3 + *(int *)(iVar1 + 0x18)) = puVar4;
    puVar4 = puVar4 + -0xb6d2;
    *(int *)(iVar3 + *(int *)(iVar1 + 0x1c)) = local_c;
    local_c = local_c + -0x581a;
    iVar3 = iVar3 + 4;
    iVar5 = iVar6;
    local_8 = local_8 + 0x1c5a2;
  } while (iVar6 < 0xb28d98);
  return;
}

