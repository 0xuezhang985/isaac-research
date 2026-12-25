/* Static decompiler output; not original source. Address 0x00a14050 */

uint FUN_00a14050(void)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  undefined1 local_14 [8];
  int local_c;
  uint local_8;
  
  uVar1 = FUN_00a159d0();
  local_8 = uVar1;
  uVar2 = _Find_lower_bound<>(local_14,&local_8);
  if (((*(char *)(local_c + 0xd) == '\0') && (*(uint *)(local_c + 0x10) <= uVar1)) &&
     (local_c != DAT_00c379bc)) {
    puVar3 = (uint *)FUN_00a14270(&local_8);
    uVar2 = *puVar3;
    if ((uVar2 != 0) && ((*(byte *)(uVar2 + 4) & 1) != 0)) {
      DAT_00c379b8 = uVar2;
      return CONCAT31((int3)(uVar2 >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}

