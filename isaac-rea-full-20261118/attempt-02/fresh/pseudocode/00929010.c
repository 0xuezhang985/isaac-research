/* Static decompiler output; not original source. Address 0x00929010 */

void FUN_00929010(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int in_ECX;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  piVar4 = (int *)(param_1 + 8);
  if ((int *)(in_ECX + 8) != piVar4) {
    if (0xf < *(uint *)(param_1 + 0x1c)) {
      piVar4 = (int *)*piVar4;
    }
    FUN_0040ccd0(piVar4,*(undefined4 *)(param_1 + 0x18));
  }
  piVar4 = (int *)(param_1 + 0x20);
  if ((int *)(in_ECX + 0x20) != piVar4) {
    if (0xf < *(uint *)(param_1 + 0x34)) {
      piVar4 = (int *)*piVar4;
    }
    FUN_0040ccd0(piVar4,*(undefined4 *)(param_1 + 0x30));
  }
  puVar6 = (undefined4 *)(param_1 + 0x38);
  puVar7 = (undefined4 *)(in_ECX + 0x38);
  for (iVar5 = 0xa0; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  *(undefined2 *)puVar7 = *(undefined2 *)puVar6;
  puVar6 = (undefined4 *)(param_1 + 700);
  puVar7 = (undefined4 *)(in_ECX + 700);
  for (iVar5 = 0x20b; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  puVar6 = (undefined4 *)(param_1 + 0xae8);
  puVar7 = (undefined4 *)(in_ECX + 0xae8);
  for (iVar5 = 0xb7; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  *(undefined1 *)puVar7 = *(undefined1 *)puVar6;
  uVar1 = *(undefined4 *)(param_1 + 0xdcc);
  uVar2 = *(undefined4 *)(param_1 + 0xdd0);
  uVar3 = *(undefined4 *)(param_1 + 0xdd4);
  *(undefined4 *)(in_ECX + 0xdc8) = *(undefined4 *)(param_1 + 0xdc8);
  *(undefined4 *)(in_ECX + 0xdcc) = uVar1;
  *(undefined4 *)(in_ECX + 0xdd0) = uVar2;
  *(undefined4 *)(in_ECX + 0xdd4) = uVar3;
  uVar1 = *(undefined4 *)(param_1 + 0xddc);
  uVar2 = *(undefined4 *)(param_1 + 0xde0);
  uVar3 = *(undefined4 *)(param_1 + 0xde4);
  *(undefined4 *)(in_ECX + 0xdd8) = *(undefined4 *)(param_1 + 0xdd8);
  *(undefined4 *)(in_ECX + 0xddc) = uVar1;
  *(undefined4 *)(in_ECX + 0xde0) = uVar2;
  *(undefined4 *)(in_ECX + 0xde4) = uVar3;
  uVar1 = *(undefined4 *)(param_1 + 0xdec);
  uVar2 = *(undefined4 *)(param_1 + 0xdf0);
  uVar3 = *(undefined4 *)(param_1 + 0xdf4);
  *(undefined4 *)(in_ECX + 0xde8) = *(undefined4 *)(param_1 + 0xde8);
  *(undefined4 *)(in_ECX + 0xdec) = uVar1;
  *(undefined4 *)(in_ECX + 0xdf0) = uVar2;
  *(undefined4 *)(in_ECX + 0xdf4) = uVar3;
  *(undefined8 *)(in_ECX + 0xdf8) = *(undefined8 *)(param_1 + 0xdf8);
  *(undefined4 *)(in_ECX + 0xe00) = *(undefined4 *)(param_1 + 0xe00);
  *(undefined2 *)(in_ECX + 0xe04) = *(undefined2 *)(param_1 + 0xe04);
  *(undefined1 *)(in_ECX + 0xe06) = *(undefined1 *)(param_1 + 0xe06);
  puVar6 = (undefined4 *)(param_1 + 0xe07);
  puVar7 = (undefined4 *)(in_ECX + 0xe07);
  for (iVar5 = 0x1a; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  uVar1 = *(undefined4 *)(param_1 + 0xe73);
  uVar2 = *(undefined4 *)(param_1 + 0xe77);
  uVar3 = *(undefined4 *)(param_1 + 0xe7b);
  *(undefined4 *)(in_ECX + 0xe6f) = *(undefined4 *)(param_1 + 0xe6f);
  *(undefined4 *)(in_ECX + 0xe73) = uVar1;
  *(undefined4 *)(in_ECX + 0xe77) = uVar2;
  *(undefined4 *)(in_ECX + 0xe7b) = uVar3;
  uVar1 = *(undefined4 *)(param_1 + 0xe83);
  uVar2 = *(undefined4 *)(param_1 + 0xe87);
  uVar3 = *(undefined4 *)(param_1 + 0xe8b);
  *(undefined4 *)(in_ECX + 0xe7f) = *(undefined4 *)(param_1 + 0xe7f);
  *(undefined4 *)(in_ECX + 0xe83) = uVar1;
  *(undefined4 *)(in_ECX + 0xe87) = uVar2;
  *(undefined4 *)(in_ECX + 0xe8b) = uVar3;
  *(undefined8 *)(in_ECX + 0xe8f) = *(undefined8 *)(param_1 + 0xe8f);
  *(undefined4 *)(in_ECX + 0xe97) = *(undefined4 *)(param_1 + 0xe97);
  *(undefined2 *)(in_ECX + 0xe9b) = *(undefined2 *)(param_1 + 0xe9b);
  puVar6 = (undefined4 *)(param_1 + 0xea0);
  puVar7 = (undefined4 *)(in_ECX + 0xea0);
  for (iVar5 = 0x1b; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  uVar1 = *(undefined4 *)(param_1 + 0xf0c);
  *(undefined4 *)(in_ECX + 0xf10) = *(undefined4 *)(param_1 + 0xf10);
  *(undefined4 *)(in_ECX + 0xf0c) = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0xf18);
  uVar2 = *(undefined4 *)(param_1 + 0xf1c);
  uVar3 = *(undefined4 *)(param_1 + 0xf20);
  *(undefined4 *)(in_ECX + 0xf14) = *(undefined4 *)(param_1 + 0xf14);
  *(undefined4 *)(in_ECX + 0xf18) = uVar1;
  *(undefined4 *)(in_ECX + 0xf1c) = uVar2;
  *(undefined4 *)(in_ECX + 0xf20) = uVar3;
  uVar1 = *(undefined4 *)(param_1 + 0xf28);
  uVar2 = *(undefined4 *)(param_1 + 0xf2c);
  uVar3 = *(undefined4 *)(param_1 + 0xf30);
  *(undefined4 *)(in_ECX + 0xf24) = *(undefined4 *)(param_1 + 0xf24);
  *(undefined4 *)(in_ECX + 0xf28) = uVar1;
  *(undefined4 *)(in_ECX + 0xf2c) = uVar2;
  *(undefined4 *)(in_ECX + 0xf30) = uVar3;
  uVar1 = *(undefined4 *)(param_1 + 0xf38);
  uVar2 = *(undefined4 *)(param_1 + 0xf3c);
  uVar3 = *(undefined4 *)(param_1 + 0xf40);
  *(undefined4 *)(in_ECX + 0xf34) = *(undefined4 *)(param_1 + 0xf34);
  *(undefined4 *)(in_ECX + 0xf38) = uVar1;
  *(undefined4 *)(in_ECX + 0xf3c) = uVar2;
  *(undefined4 *)(in_ECX + 0xf40) = uVar3;
  uVar1 = *(undefined4 *)(param_1 + 0xf48);
  uVar2 = *(undefined4 *)(param_1 + 0xf4c);
  uVar3 = *(undefined4 *)(param_1 + 0xf50);
  *(undefined4 *)(in_ECX + 0xf44) = *(undefined4 *)(param_1 + 0xf44);
  *(undefined4 *)(in_ECX + 0xf48) = uVar1;
  *(undefined4 *)(in_ECX + 0xf4c) = uVar2;
  *(undefined4 *)(in_ECX + 0xf50) = uVar3;
  uVar1 = *(undefined4 *)(param_1 + 0xf58);
  uVar2 = *(undefined4 *)(param_1 + 0xf5c);
  uVar3 = *(undefined4 *)(param_1 + 0xf60);
  *(undefined4 *)(in_ECX + 0xf54) = *(undefined4 *)(param_1 + 0xf54);
  *(undefined4 *)(in_ECX + 0xf58) = uVar1;
  *(undefined4 *)(in_ECX + 0xf5c) = uVar2;
  *(undefined4 *)(in_ECX + 0xf60) = uVar3;
  FUN_0092cb30(param_1 + 0xf64);
  FUN_0092cb30(param_1 + 0xf6c);
  FUN_0092cb30(param_1 + 0xf74);
  FUN_0092cb30(param_1 + 0xf7c);
  *(undefined4 *)(in_ECX + 0xf84) = *(undefined4 *)(param_1 + 0xf84);
  *(undefined4 *)(in_ECX + 0xf88) = *(undefined4 *)(param_1 + 0xf88);
  *(undefined1 *)(in_ECX + 0xf8c) = *(undefined1 *)(param_1 + 0xf8c);
  *(undefined4 *)(in_ECX + 4) = 0;
  return;
}

