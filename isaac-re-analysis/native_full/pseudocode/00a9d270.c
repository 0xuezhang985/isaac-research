/* Static decompiler output; not original source. Address 0x00a9d270 */

void FUN_00a9d270(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  if (param_2 < 0) {
    iVar2 = *(int *)(iVar1 + 0x6c);
    if ((iVar2 == 0) || (2 < *(int *)(iVar1 + 0x68))) {
      (**(code **)(iVar1 + 8))(param_1);
      iVar2 = *(int *)(iVar1 + 0x6c);
    }
    *(int *)(iVar1 + 0x6c) = iVar2 + 1;
    return;
  }
  if (param_2 <= *(int *)(iVar1 + 0x68)) {
    (**(code **)(iVar1 + 8))(param_1);
  }
  return;
}

