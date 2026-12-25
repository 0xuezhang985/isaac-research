/* Static decompiler output; not original source. Address 0x00a23160 */

void FUN_00a23160(uint param_1,undefined4 param_2)

{
  uint uVar1;
  undefined1 local_1c [8];
  int local_14;
  undefined4 local_10;
  uint local_c;
  uint local_8;
  
  local_8 = 0;
  local_10 = 0;
  local_c = local_c & 0xffffff00;
  (**(code **)(PTR_vftable_00c37964 + 0x10))(param_1,&local_8,&local_10,&local_c);
  uVar1 = local_8;
  param_1 = local_8;
  _Find_lower_bound<>(local_1c,&param_1);
  if ((*(char *)(local_14 + 0xd) != '\0') || (uVar1 < *(uint *)(local_14 + 0x10))) {
    local_14 = DAT_00c3796c;
  }
  if (local_14 != DAT_00c3796c) {
    (**(code **)(**(int **)(local_14 + 0x14) + 8))(param_2,local_c);
    return;
  }
  FUN_00a112c0(0x10,"Invalid heap identifier specified");
  return;
}

