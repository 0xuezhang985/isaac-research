/* Static decompiler output; not original source. Address 0x00682280 */

void FUN_00682280(void)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  uint uVar4;
  
  puVar1 = &DAT_00c79118 + in_ECX * 0x50;
  if (((DAT_00c7976c + DAT_00c79770 & 3) == 0) && (DAT_00c79768 <= DAT_00c79770 + 4U >> 2)) {
    FUN_0044be50(DAT_00c79768);
  }
  DAT_00c7976c = DAT_00c7976c & DAT_00c79768 * 4 - 1;
  uVar4 = DAT_00c7976c + DAT_00c79770;
  iVar2 = (DAT_00c79768 - 1 & uVar4 >> 2) * 4;
  if (*(int *)(iVar2 + DAT_00c79764) == 0) {
    uVar3 = FUN_00a0f4c0(0x10);
    *(undefined4 *)(iVar2 + DAT_00c79764) = uVar3;
  }
  *(undefined **)(*(int *)(iVar2 + DAT_00c79764) + (uVar4 & 3) * 4) = puVar1;
  DAT_00c79770 = DAT_00c79770 + 1;
  if ((puVar1 != (undefined *)0x0) && (((&DAT_00c7911c)[in_ECX * 0x50] & 1) != 0)) {
    DAT_00c379b8 = puVar1;
  }
  return;
}

