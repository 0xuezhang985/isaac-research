/* Static decompiler output; not original source. Address 0x007d9b70 */

void FUN_007d9b70(void)

{
  int in_ECX;
  int iVar1;
  int extraout_ECX;
  uint uVar2;
  int iVar3;
  undefined1 local_18 [8];
  int local_10;
  int local_c;
  int local_8;
  
  iVar3 = DAT_00c7169c;
  local_8 = 0x100100;
  local_c = in_ECX;
  _Find_lower_bound<>(local_18,&local_8);
  if (((*(char *)(local_10 + 0xd) == '\0') && (*(uint *)(local_10 + 0x10) < 0x100101)) &&
     (local_10 != *(int *)(iVar3 + 0x2a670))) {
    local_10 = local_10 + 0x18;
  }
  else {
    local_10 = FUN_00694fb0(1,0,0);
  }
  FUN_0040bd50(local_10 + 0x74,0);
  iVar3 = *(int *)(in_ECX + 0x13c0);
  iVar1 = 0x3c;
  if ((iVar3 == 4) || (iVar3 == 0x19)) {
    iVar1 = 0x3e;
  }
  else if (((iVar3 == 0xe) || (iVar3 == 0x21)) ||
          ((iVar3 == 0xf || (((iVar3 == 0x22 || (iVar3 == 0x10)) || (iVar3 == 0x23)))))) {
    iVar1 = 0x3f;
  }
  else if (((iVar3 == 7) || (iVar3 == 0x1c)) || ((iVar3 == 0xd || (iVar3 == 0x20)))) {
    iVar1 = 0x3d;
  }
  uVar2 = 0;
  local_8 = DAT_00c7169c;
  if (*(int *)(in_ECX + 200) != 0) {
    iVar3 = iVar1 * 0x38;
    do {
      FUN_0040bf30(uVar2,*(int *)(local_8 + 0x2a684) + 0x1c + iVar3);
      uVar2 = uVar2 + 1;
      iVar1 = extraout_ECX;
    } while (uVar2 < *(uint *)(local_c + 200));
  }
  FUN_0040c000(iVar1);
  return;
}

