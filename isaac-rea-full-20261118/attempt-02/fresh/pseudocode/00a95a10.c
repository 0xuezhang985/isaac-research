/* Static decompiler output; not original source. Address 0x00a95a10 */

undefined4 FUN_00a95a10(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  
  if (((in_ECX != 0) && (iVar2 = *(int *)(in_ECX + 0x1c), iVar2 != 0)) &&
     ((iVar1 = *(int *)(iVar2 + 4), iVar1 == 0x2a || ((iVar1 == 0x71 || (iVar1 == 0x29a)))))) {
    if (*(int *)(iVar2 + 8) != 0) {
      (**(code **)(in_ECX + 0x24))(*(undefined4 *)(in_ECX + 0x28),*(int *)(iVar2 + 8));
      iVar2 = *(int *)(in_ECX + 0x1c);
    }
    if (*(int *)(iVar2 + 0x3c) != 0) {
      (**(code **)(in_ECX + 0x24))(*(undefined4 *)(in_ECX + 0x28),*(int *)(iVar2 + 0x3c));
      iVar2 = *(int *)(in_ECX + 0x1c);
    }
    if (*(int *)(iVar2 + 0x38) != 0) {
      (**(code **)(in_ECX + 0x24))(*(undefined4 *)(in_ECX + 0x28),*(int *)(iVar2 + 0x38));
      iVar2 = *(int *)(in_ECX + 0x1c);
    }
    if (*(int *)(iVar2 + 0x30) != 0) {
      (**(code **)(in_ECX + 0x24))(*(undefined4 *)(in_ECX + 0x28),*(int *)(iVar2 + 0x30));
      iVar2 = *(int *)(in_ECX + 0x1c);
    }
    (**(code **)(in_ECX + 0x24))(*(undefined4 *)(in_ECX + 0x28),iVar2);
    *(undefined4 *)(in_ECX + 0x1c) = 0;
    uVar3 = 0;
    if (iVar1 == 0x71) {
      uVar3 = 0xfffffffd;
    }
    return uVar3;
  }
  return 0xfffffffe;
}

