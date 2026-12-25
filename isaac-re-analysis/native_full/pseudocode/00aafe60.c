/* Static decompiler output; not original source. Address 0x00aafe60 */

void FUN_00aafe60(undefined4 param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (*(code **)(in_ECX + 0x50) == (code *)0x0) {
    FUN_00a64610();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  (**(code **)(in_ECX + 0x50))();
  if ((*(byte *)(in_ECX + 0x114) & 0x20) == 0) {
    if ((*(uint *)(in_ECX + 100) & 0x800) == 0) goto LAB_00aafe9d;
  }
  else if ((*(uint *)(in_ECX + 100) & 0x300) != 0x300) {
LAB_00aafe9d:
    uVar2 = FUN_00a90f30(param_1);
    *(undefined4 *)(in_ECX + 0x108) = uVar2;
    return;
  }
  return;
}

