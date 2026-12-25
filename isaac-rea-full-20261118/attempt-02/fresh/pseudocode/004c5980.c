/* Static decompiler output; not original source. Address 0x004c5980 */

void FUN_004c5980(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 in_ECX;
  undefined4 in_EDX;
  
  uVar1 = FUN_006eef60();
  iVar2 = FUN_00428b20(1000,2,in_EDX,param_2,0,in_ECX,uVar1);
  *(undefined4 *)(iVar2 + 0x34c) = *param_1;
  *(undefined4 *)(iVar2 + 0x350) = param_1[1];
  return;
}

