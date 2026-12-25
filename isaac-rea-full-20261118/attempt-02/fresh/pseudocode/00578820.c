/* Static decompiler output; not original source. Address 0x00578820 */

int * FUN_00578820(int **param_1,undefined4 param_2,int param_3,undefined4 param_4,
                  undefined4 param_5)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  int *piVar5;
  int *local_1c;
  int *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af51f5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar1 = FUN_006eef60(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  piVar2 = (int *)FUN_00428b20(9,4,param_1,&DAT_00c7b640,in_ECX,0,uVar1);
  piVar5 = piVar2 + 0xef;
  piVar2[0x104] = -0x3f400000;
  piVar2[0x105] = 0;
  piVar2[0x108] = 0x3f800000;
  piVar2[0x10e] = 0;
  piVar2[0x10f] = 0x100;
  if (piVar2[0xef] != 0) {
    local_1c = piVar5;
    FUN_004cf210(&local_1c);
  }
  *piVar5 = in_ECX;
  if (in_ECX != 0) {
    FUN_004cdcf0(piVar5);
  }
  (**(code **)(*piVar2 + 0xc))();
  uVar1 = FUN_006eef60();
  FUN_00428b20(1000,0x85,param_1,&DAT_00c7b640,0,0,uVar1);
  param_1 = (int **)0x99;
  FUN_00956780();
  FUN_0092dc30(param_1,0x3f800000,2,0,0x3f800000,0);
  local_18 = piVar2;
  FUN_004cdcf0(&local_18);
  local_8 = 0;
  iVar3 = FUN_006be840();
  local_14 = 0;
  if (iVar3 != 0) {
    local_14 = iVar3;
    FUN_004cdcf0(&local_14);
  }
  local_8 = CONCAT31(local_8._1_3_,1);
  iVar3 = FUN_0060af00(0,0);
  param_3 = iVar3;
  if (*(int *)(iVar3 + 0x3bc) != 0) {
    param_1 = (int **)(iVar3 + 0x3bc);
    FUN_004cf210(&param_1);
  }
  *(undefined4 *)(iVar3 + 0x3bc) = piVar2;
  FUN_004cdcf0((undefined4 *)(iVar3 + 0x3bc));
  iVar4 = FUN_006be840();
  piVar5 = (int *)(iVar3 + 0x3c4);
  if (*(int *)(iVar3 + 0x3c4) != 0) {
    param_1 = (int **)piVar5;
    FUN_004cf210(&param_1);
  }
  *piVar5 = iVar4;
  if (iVar4 != 0) {
    FUN_004cdcf0(piVar5);
  }
  *(undefined4 *)(param_3 + 0x474) = param_4;
  *(undefined4 *)(param_3 + 0x478) = param_5;
  if (local_14 != 0) {
    param_1 = (int **)&local_14;
    FUN_004cf210(&param_1);
    local_14 = 0;
  }
  if (local_18 != (int *)0x0) {
    param_1 = &local_18;
    FUN_004cf210(&param_1);
  }
  ExceptionList = local_10;
  return piVar2;
}

