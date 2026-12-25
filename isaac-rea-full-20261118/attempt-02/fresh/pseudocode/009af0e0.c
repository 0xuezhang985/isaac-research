/* Static decompiler output; not original source. Address 0x009af0e0 */

undefined4 * FUN_009af0e0(undefined4 *param_1)

{
  int *piVar1;
  int in_ECX;
  int *piVar2;
  int local_18 [2];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b0e2be;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  local_8 = 0;
  piVar2 = *(int **)(in_ECX + 0x37c);
  local_18[1] = 1;
  if (piVar2 != *(int **)(in_ECX + 0x380)) {
    do {
      local_18[0] = *(int *)(in_ECX + 0x364) + *piVar2 * 0x48;
      piVar1 = (int *)param_1[1];
      if (piVar1 == (int *)param_1[2]) {
        FUN_00428590(piVar1,local_18);
      }
      else {
        *piVar1 = local_18[0];
        param_1[1] = param_1[1] + 4;
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != *(int **)(in_ECX + 0x380));
  }
  piVar2 = *(int **)(in_ECX + 0x370);
  if (piVar2 != *(int **)(in_ECX + 0x374)) {
    do {
      local_18[0] = *(int *)(in_ECX + 0x364) + *piVar2 * 0x48;
      piVar1 = (int *)param_1[1];
      if (piVar1 == (int *)param_1[2]) {
        FUN_00428590(piVar1,local_18);
      }
      else {
        *piVar1 = local_18[0];
        param_1[1] = param_1[1] + 4;
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != *(int **)(in_ECX + 0x374));
  }
  ExceptionList = local_10;
  return param_1;
}

