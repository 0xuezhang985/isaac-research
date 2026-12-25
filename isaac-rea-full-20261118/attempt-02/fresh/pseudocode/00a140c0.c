/* Static decompiler output; not original source. Address 0x00a140c0 */

undefined4 FUN_00a140c0(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 extraout_ECX;
  undefined1 local_24 [8];
  int local_1c;
  int local_18;
  uint local_14;
  
  uVar2 = FUN_00a159d0();
  local_14 = uVar2;
  _Find_lower_bound<>(local_24,&local_14);
  if (((*(char *)(local_1c + 0xd) == '\0') && (*(uint *)(local_1c + 0x10) <= uVar2)) &&
     (local_1c != DAT_00c379bc)) {
    piVar3 = (int *)FUN_00a14270(&local_14);
    iVar1 = *piVar3;
    if ((iVar1 != 0) && ((*(byte *)(iVar1 + 4) & 1) != 0)) {
      if (((DAT_00c379dc + DAT_00c379d8 & 3) == 0) && (DAT_00c379d4 <= DAT_00c379dc + 4U >> 2)) {
        FUN_0044be50(extraout_ECX);
      }
      DAT_00c379d8 = DAT_00c379d8 & DAT_00c379d4 * 4 - 1;
      uVar2 = DAT_00c379d8 + DAT_00c379dc;
      local_18 = (DAT_00c379d4 - 1 & uVar2 >> 2) * 4;
      if (*(int *)(local_18 + DAT_00c379d0) == 0) {
        uVar4 = FUN_00a0f4c0(0x10);
        *(undefined4 *)(local_18 + DAT_00c379d0) = uVar4;
      }
      *(int *)(*(int *)(local_18 + DAT_00c379d0) + (uVar2 & 3) * 4) = DAT_00c379b8;
      DAT_00c379dc = DAT_00c379dc + 1;
      DAT_00c379b8 = iVar1;
      return 1;
    }
  }
  return 0;
}

