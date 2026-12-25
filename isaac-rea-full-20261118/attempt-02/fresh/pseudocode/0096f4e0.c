/* Static decompiler output; not original source. Address 0x0096f4e0 */

void FUN_0096f4e0(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 uVar3;
  
  *(undefined4 *)(in_ECX + 0x4b0) = *(undefined4 *)(in_ECX + 0x4ac);
  *(undefined4 *)(in_ECX + 0x484) = *(undefined4 *)(in_ECX + 0x480);
  *(undefined4 *)(in_ECX + 0x49c) = *(undefined4 *)(in_ECX + 0x498);
  *(undefined4 *)(in_ECX + 0x490) = *(undefined4 *)(in_ECX + 0x48c);
  iVar1 = *(int *)(in_ECX + 0x30);
  if (((iVar1 == 1) || (iVar1 == 2)) || (iVar1 == 3)) {
    uVar3 = 0x42700000;
    uVar2 = 1;
    *(undefined4 *)(in_ECX + 0x184) = 0;
  }
  else {
    uVar3 = 0x42f00000;
    uVar2 = 0;
  }
  *(undefined4 *)(in_ECX + 0x4b0) = *(undefined4 *)(in_ECX + 0x4ac);
  *(undefined4 *)(in_ECX + 0x484) = *(undefined4 *)(in_ECX + 0x480);
  *(undefined4 *)(in_ECX + 0x49c) = *(undefined4 *)(in_ECX + 0x498);
  *(undefined4 *)(in_ECX + 0x490) = *(undefined4 *)(in_ECX + 0x48c);
  *(undefined4 *)(in_ECX + 0x47c) = 0x32;
  *(undefined4 *)(in_ECX + 0x4a4) = uVar2;
  *(undefined4 *)(in_ECX + 0x478) = uVar3;
  if (*(int *)(in_ECX + 0x4d4) == 1) {
    *(undefined4 *)(in_ECX + 0x478) = 0x43c80000;
  }
  return;
}

