/* Static decompiler output; not original source. Address 0x00a230b0 */

int FUN_00a230b0(uint param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined1 local_1c [8];
  int local_14;
  undefined4 local_10;
  uint local_c;
  undefined1 local_5;
  
  local_c = 0;
  local_10 = 0;
  local_5 = 0;
  (**(code **)(PTR_vftable_00c37964 + 0x10))(param_1,&local_c,&local_10,&local_5);
  uVar1 = local_c;
  param_1 = local_c;
  _Find_lower_bound<>(local_1c,&param_1);
  if (((*(char *)(local_14 + 0xd) == '\0') && (*(uint *)(local_14 + 0x10) <= uVar1)) &&
     (local_14 != DAT_00c3796c)) {
    iVar2 = (**(code **)(**(int **)(local_14 + 0x14) + 4))(param_2,local_10);
    if (iVar2 == 0) {
      FUN_00a23200(uVar1);
    }
    return iVar2;
  }
  FUN_00a112c0(0x10,"Invalid heap identifier specified");
  return 0;
}

