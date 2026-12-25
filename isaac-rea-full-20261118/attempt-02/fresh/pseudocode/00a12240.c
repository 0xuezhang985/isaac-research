/* Static decompiler output; not original source. Address 0x00a12240 */

void FUN_00a12240(undefined4 *param_1)

{
  short sVar1;
  int iVar2;
  
  iVar2 = param_1[1];
  if (iVar2 != 0) {
    (**(code **)(*(int *)(iVar2 + 8) + 0xc))(0xffffffff);
    sVar1 = *(short *)(iVar2 + 4);
    (**(code **)(*(int *)(iVar2 + 8) + 0x10))();
    if (sVar1 == 1) {
      FUN_00a121b0(*param_1);
    }
  }
  return;
}

