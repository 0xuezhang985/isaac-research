/* Static decompiler output; not original source. Address 0x00414250 */

undefined4 * FUN_00414250(undefined4 *param_1)

{
  int in_ECX;
  uint uVar1;
  int local_20;
  int iStack_1c;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af11fe;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  *param_1 = 0;
  param_1[4] = 0;
  param_1[5] = 0xf;
  *(undefined1 *)param_1 = 0;
  if ((((byte)*(uint *)(in_ECX + 0x54) & 0x22) == 2) ||
     (uVar1 = **(uint **)(in_ECX + 0x38), uVar1 == 0)) {
    if (((*(uint *)(in_ECX + 0x54) & 4) == 0) && (**(int **)(in_ECX + 0x34) != 0)) {
      local_20 = **(int **)(in_ECX + 0x24);
      iStack_1c = (**(int **)(in_ECX + 0x44) - local_20) + **(int **)(in_ECX + 0x34);
    }
    else {
      iStack_1c = 0;
      local_20 = 0;
    }
  }
  else {
    if (uVar1 < *(uint *)(in_ECX + 0x50)) {
      uVar1 = *(uint *)(in_ECX + 0x50);
    }
    local_20 = **(int **)(in_ECX + 0x28);
    iStack_1c = uVar1 - local_20;
  }
  if (local_20 != 0) {
    FUN_0040ccd0(local_20,iStack_1c);
  }
  ExceptionList = local_10;
  return param_1;
}

