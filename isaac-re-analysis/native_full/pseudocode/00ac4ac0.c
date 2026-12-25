/* Static decompiler output; not original source. Address 0x00ac4ac0 */

void FUN_00ac4ac0(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *in_ECX;
  int iVar3;
  
  if (in_ECX[0x30] != 8) {
    *(undefined4 *)(*in_ECX + 0x14) = 0x10;
    *(int *)(*in_ECX + 0x18) = in_ECX[0x30];
    (**(code **)*in_ECX)();
  }
  puVar1 = (undefined4 *)(**(code **)in_ECX[1])();
  in_ECX[0x6e] = (int)puVar1;
  *puVar1 = FUN_00ac4980;
  puVar1[4] = FUN_00ac4aa0;
  puVar1[9] = 0;
  puVar1[0xb] = 0;
  if (((in_ECX[0x19] != 3) || (in_ECX[0xb] == 0x10)) || (*(char *)(in_ECX[100] + 9) != '\0')) {
    *(undefined4 *)(*in_ECX + 0x14) = 0x30;
    (**(code **)*in_ECX)();
  }
  uVar2 = (**(code **)in_ECX[1])();
  puVar1[7] = uVar2;
  iVar3 = 0;
  do {
    uVar2 = (**(code **)(in_ECX[1] + 4))();
    *(undefined4 *)(iVar3 + puVar1[7]) = uVar2;
    iVar3 = iVar3 + 4;
  } while (iVar3 < 0x80);
  *(undefined1 *)(puVar1 + 8) = 1;
  if (*(char *)((int)in_ECX + 0x5a) == '\0') {
    uVar2 = 0;
    goto LAB_00ac4be6;
  }
  iVar3 = in_ECX[0x15];
  if (iVar3 < 8) {
    *(undefined4 *)(*in_ECX + 0x14) = 0x3a;
    *(undefined4 *)(*in_ECX + 0x18) = 8;
LAB_00ac4bc4:
    (**(code **)*in_ECX)();
  }
  else if (0x100 < iVar3) {
    *(undefined4 *)(*in_ECX + 0x14) = 0x3b;
    *(undefined4 *)(*in_ECX + 0x18) = 0x100;
    goto LAB_00ac4bc4;
  }
  uVar2 = (**(code **)(in_ECX[1] + 8))();
  puVar1[6] = iVar3;
LAB_00ac4be6:
  puVar1[5] = uVar2;
  if (in_ECX[0x13] != 0) {
    in_ECX[0x13] = 2;
    uVar2 = (**(code **)(in_ECX[1] + 4))();
    puVar1[9] = uVar2;
    FUN_00ac48b0();
    return;
  }
  return;
}

