/* Static decompiler output; not original source. Address 0x009f41c0 */

undefined4 * FUN_009f41c0(undefined4 *param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 != 0) &&
     ((*(int *)(iVar1 + 0x28) == 1 ||
      ((*(int *)(iVar1 + 0x28) == 3 && (*(int *)(iVar1 + 0x410) != 0)))))) {
    FUN_00781b90(param_1,*(undefined4 *)(in_ECX + 0x30));
    return param_1;
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 1;
  param_1[6] = 0;
  *(undefined2 *)(param_1 + 7) = 0;
  *(undefined1 *)((int)param_1 + 0x1e) = 0;
  *(undefined2 *)(param_1 + 8) = 0;
  return param_1;
}

