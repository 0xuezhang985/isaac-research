/* Static decompiler output; not original source. Address 0x008404a0 */

void FUN_008404a0(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 local_10 [4];
  float local_c;
  
  iVar2 = FUN_00aefca0();
  iVar1 = *(int *)(param_2 + 0x28);
  iVar3 = FUN_00aefca0();
  FUN_009efdb0(local_10,param_1,param_2,param_2 + 0x14,*(undefined4 *)(param_2 + 0x10),
               (iVar2 + iVar1) - iVar3);
  *(float *)(param_2 + 4) = local_c + *(float *)(param_2 + 4);
  return;
}

