/* Static decompiler output; not original source. Address 0x00908ce0 */

void FUN_00908ce0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 auStack_30 [4];
  int *local_2c;
  undefined8 local_28;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b08d6d;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  FUN_00908830(param_1,param_2,param_3,DAT_00bf93b4 ^ (uint)&stack0xfffffff0);
  if (param_1 == 0) {
    FUN_0091e730();
    FUN_00a0f550(0xff000000);
    iVar1 = DAT_00c71678;
    uVar3 = *(undefined4 *)(DAT_00c71678 + 0x265b0);
    *(undefined4 *)(DAT_00c71678 + 0x265b8) = 0x3da3d70a;
    *(undefined4 *)(iVar1 + 0x265bc) = 3;
    *(undefined4 *)(iVar1 + 0x265a4) = local_50;
    *(undefined4 *)(iVar1 + 0x265a8) = local_4c;
    *(undefined4 *)(iVar1 + 0x265ac) = local_48;
    *(undefined4 *)(iVar1 + 0x265b0) = uVar3;
    *(undefined4 *)(iVar1 + 0x265b4) = 0;
    *(float *)(iVar1 + 0x265b0) = *(float *)(iVar1 + 0x265b0) + 0.08;
    ExceptionList = local_1c;
    return;
  }
  local_28 = 0;
  FUN_00a282c0(&local_28);
  local_14 = 0;
  FUN_00a288a0(auStack_30);
  local_14 = 1;
  if (local_2c != (int *)0x0) {
    cVar2 = (**(code **)(*local_2c + 0xc))();
    if ((cVar2 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
      (*DAT_00c7f60c)(auStack_30);
    }
  }
  local_14 = 0xffffffff;
  uVar3 = FUN_009586f0(DAT_00c7169c + 0x4a920,"#LOBBY_JOIN_FAILED");
  FUN_0090ea90(param_1,uVar3);
  ExceptionList = local_1c;
  return;
}

