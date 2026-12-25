/* Static decompiler output; not original source. Address 0x005cbbd0 */

undefined4 * FUN_005cbbd0(int *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *in_ECX;
  int iVar6;
  int *local_28;
  int *local_24;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af5f2d;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar6 = 0;
  *in_ECX = 0;
  in_ECX[1] = 0;
  param_1 = (int *)*param_1;
  piVar1 = (int *)*param_1;
  local_8 = 0;
  if (piVar1 == param_1) {
    local_14 = local_24;
  }
  else {
    local_8 = 1;
    local_14 = (int *)FUN_00a0f4c0(0x10,uVar3);
    iVar2 = piVar1[3];
    iVar6 = 1;
    local_14[2] = piVar1[2];
    local_14[3] = iVar2;
    local_28 = local_14;
    for (piVar1 = (int *)*piVar1; piVar1 != param_1; piVar1 = (int *)*piVar1) {
      piVar4 = (int *)FUN_00a0f4c0(0x10,uVar3);
      iVar6 = iVar6 + 1;
      iVar2 = piVar1[3];
      piVar4[2] = piVar1[2];
      piVar4[3] = iVar2;
      *local_28 = (int)piVar4;
      piVar4[1] = (int)local_28;
      local_28 = piVar4;
    }
  }
  local_8 = CONCAT31(local_8._1_3_,2);
  puVar5 = (undefined4 *)FUN_00a0f4c0(0x10,uVar3);
  if (iVar6 == 0) {
    *puVar5 = puVar5;
    puVar5[1] = puVar5;
  }
  else {
    *puVar5 = local_14;
    puVar5[1] = local_28;
    local_14[1] = (int)puVar5;
    *local_28 = (int)puVar5;
  }
  *in_ECX = puVar5;
  in_ECX[1] = iVar6;
  ExceptionList = local_10;
  return in_ECX;
}

