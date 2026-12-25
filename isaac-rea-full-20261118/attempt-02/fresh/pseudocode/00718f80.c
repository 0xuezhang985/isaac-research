/* Static decompiler output; not original source. Address 0x00718f80 */

void FUN_00718f80(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  undefined4 uVar3;
  
  iVar2 = DAT_00c71678;
  iVar1 = *(int *)(in_ECX + 0xc);
  if ((iVar1 == 1) || (iVar1 == 4)) {
    *(undefined4 *)(in_ECX + 0x3c) = 3;
    uVar3 = *(undefined4 *)(in_ECX + 0x3c);
    if (*(int *)(*(int *)(iVar2 + 0x18300) + 8) == 0x10) {
      uVar3 = 4;
    }
    if (*(int *)(in_ECX + 4) == 0x18) {
      uVar3 = 4;
    }
    *(undefined4 *)(in_ECX + 0x3c) = uVar3;
  }
  else {
    if (iVar1 == 2) {
      *(undefined4 *)(in_ECX + 0x3c) = 0;
      return;
    }
    if (iVar1 == 3) {
      *(undefined4 *)(in_ECX + 0x3c) = 3;
      return;
    }
  }
  return;
}

