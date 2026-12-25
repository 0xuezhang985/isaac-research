/* Static decompiler output; not original source. Address 0x005ad1c0 */

void FUN_005ad1c0(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int *local_8;
  
  iVar2 = *(int *)(in_ECX + 0x3c0);
  if (((iVar2 == 0) || (*(int *)(iVar2 + 0x28) != 0x387)) || (*(int *)(iVar2 + 0x2c) != 10)) {
    piVar1 = (int *)(in_ECX + 0x3c4);
    *(undefined4 *)(in_ECX + 0x334) = DAT_00c7b640;
    *(undefined4 *)(in_ECX + 0x338) = DAT_00c7b644;
    if (*piVar1 != 0) {
      local_8 = piVar1;
      FUN_004cf210(&local_8);
    }
    *piVar1 = 0;
    *(undefined4 *)(in_ECX + 0xb64) = 4;
    FUN_0092e230(0x1f7);
  }
  return;
}

