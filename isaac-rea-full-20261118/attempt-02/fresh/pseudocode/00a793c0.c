/* Static decompiler output; not original source. Address 0x00a793c0 */

void FUN_00a793c0(int *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af1360;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar1 = *param_2;
  *(int *)param_2[1] = iVar1;
  *(int *)(*param_2 + 4) = param_2[1];
  *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + -1;
  local_8 = 0;
  if ((int *)param_2[3] != (int *)0x0) {
    cVar2 = (**(code **)(*(int *)param_2[3] + 0xc))(uVar3);
    if ((cVar2 != '\0') && (DAT_00c7f070 != (code *)0x0)) {
      (*DAT_00c7f070)(param_2 + 2);
    }
  }
  FUN_00aef15c(param_2,0x10);
  *param_1 = iVar1;
  ExceptionList = local_10;
  return;
}

