/* Static decompiler output; not original source. Address 0x00a79280 */

void FUN_00a79280(int *param_1)

{
  short sVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;
  int *piVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  piVar4 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af12f0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if ((*param_1 != 0) && (iVar2 = param_1[1], iVar2 != 0)) {
    (**(code **)(*(int *)(iVar2 + 8) + 0xc))(0xffffffff,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
    sVar1 = *(short *)(iVar2 + 4);
    (**(code **)(*(int *)(iVar2 + 8) + 0x10))();
    if (sVar1 == 1) {
      pcVar3 = *(code **)(*piVar4 + 0x10);
      if (pcVar3 != (code *)0x0) {
        FUN_008ef1d0(piVar4);
        (*pcVar3)();
      }
      piVar5 = (int *)(DAT_00c79a58 + 0x24);
      if (piVar5 == (int *)0x0) {
        FUN_00a112c0(0x10,"Invalid mutex object specified");
      }
      else {
        (**(code **)(*piVar5 + 0xc))(0xffffffff);
      }
      param_1 = (int *)*piVar4;
      FUN_00a794a0(&param_1);
      local_8 = 0;
      (**(code **)(*piVar5 + 0x10))();
    }
  }
  ExceptionList = local_10;
  return;
}

