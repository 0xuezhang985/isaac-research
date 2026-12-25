/* Static decompiler output; not original source. Address 0x00693f00 */

undefined4 * FUN_00693f00(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *in_ECX;
  int iVar4;
  int *local_28;
  int *local_24;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af990d;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar4 = 0;
  *in_ECX = 0;
  in_ECX[1] = 0;
  local_8 = 0;
  if (param_1 == param_2) {
    local_14 = local_24;
  }
  else {
    local_8 = 1;
    local_14 = (int *)FUN_00a0f4c0(0x20,uVar1);
    FUN_0040cf50(param_1);
    iVar4 = 1;
    local_28 = local_14;
    while (param_1 = param_1 + 0x18, param_1 != param_2) {
      piVar2 = (int *)FUN_00a0f4c0(0x20,uVar1);
      FUN_0040cf50(param_1);
      iVar4 = iVar4 + 1;
      *local_28 = (int)piVar2;
      piVar2[1] = (int)local_28;
      local_28 = piVar2;
    }
  }
  local_8 = CONCAT31(local_8._1_3_,2);
  puVar3 = (undefined4 *)FUN_00a0f4c0(0x20,uVar1);
  if (iVar4 == 0) {
    *puVar3 = puVar3;
    puVar3[1] = puVar3;
  }
  else {
    *puVar3 = local_14;
    puVar3[1] = local_28;
    local_14[1] = (int)puVar3;
    *local_28 = (int)puVar3;
  }
  *in_ECX = puVar3;
  in_ECX[1] = iVar4;
  ExceptionList = local_10;
  return in_ECX;
}

