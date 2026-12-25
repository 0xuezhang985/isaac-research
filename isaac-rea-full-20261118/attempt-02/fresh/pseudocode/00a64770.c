/* Static decompiler output; not original source. Address 0x00a64770 */

void FUN_00a64770(int param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  int iVar2;
  
  iVar2 = (**(code **)(**(int **)(param_1 + 0x5c) + 0x1c))(param_2,1,param_3);
  if (iVar2 == param_3) {
    return;
  }
  FUN_00a64610();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

