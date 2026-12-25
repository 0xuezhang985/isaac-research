/* Static decompiler output; not original source. Address 0x009c39e0 */

undefined4 FUN_009c39e0(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0ed37;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar4 = FUN_00a0f4c0(0x148,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  iVar3 = (int)param_1;
  local_8 = 0;
  if (iVar4 == 0) {
    param_1 = (undefined4 *)0x0;
  }
  else {
    param_1 = (undefined4 *)FUN_009c01d0(param_1);
  }
  local_8 = 0xffffffff;
  (**(code **)(in_ECX[2] + 0xc))(0xffffffff);
  piVar1 = (int *)*in_ECX;
  if (piVar1 != (int *)*piVar1) {
    piVar5 = piVar1;
    do {
      piVar2 = (int *)piVar5[1];
      if (*(uint *)(iVar3 + 0x14) <= *(uint *)(piVar2[2] + 0x38)) goto LAB_009c3a7f;
      piVar5 = piVar2;
    } while (piVar2 != (int *)*piVar1);
  }
  piVar5 = (int *)*piVar1;
LAB_009c3a7f:
  FUN_009c3e60(piVar5,&param_1);
  (**(code **)(in_ECX[2] + 0x10))();
  ExceptionList = local_10;
  return *param_1;
}

