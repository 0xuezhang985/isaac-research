/* Static decompiler output; not original source. Address 0x009ebc30 */

int * FUN_009ebc30(int *param_1,int param_2)

{
  void **ppvVar1;
  uint uVar2;
  int iVar3;
  undefined4 in_ECX;
  undefined4 extraout_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b0fc6d;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_8 = 0;
  ppvVar1 = &local_10;
  local_10 = ExceptionList;
  for (; ExceptionList = ppvVar1, param_2 != 0; param_2 = param_2 + -1) {
    *param_1 = 0;
    param_1[1] = 0;
    iVar3 = FUN_00a0f4c0(0x14,uVar2);
    *(int *)iVar3 = iVar3;
    *(int *)(iVar3 + 4) = iVar3;
    *(int *)(iVar3 + 8) = iVar3;
    *(undefined2 *)(iVar3 + 0xc) = 0x101;
    *param_1 = iVar3;
    param_1 = param_1 + 2;
    ppvVar1 = ExceptionList;
    in_ECX = extraout_ECX;
  }
  FUN_009ebbf0(in_ECX);
  ExceptionList = local_10;
  return param_1;
}

