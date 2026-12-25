/* Static decompiler output; not original source. Address 0x00a521f0 */

void FUN_00a521f0(int param_1)

{
  int *piVar1;
  int *piVar2;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af12f0;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  (**(code **)(DAT_00c5ab34 + 0xc))(0xffffffff,DAT_00bf93b4 ^ (uint)&stack0xfffffff0);
  piVar2 = (int *)*DAT_00c5ab2c;
  do {
    piVar1 = piVar2;
    if (piVar1 == DAT_00c5ab2c) goto LAB_00a52273;
    piVar2 = (int *)*piVar1;
  } while (piVar1[2] != param_1);
  *(int **)piVar1[1] = (int *)*piVar1;
  *(int *)(*piVar1 + 4) = piVar1[1];
  DAT_00c5ab30 = DAT_00c5ab30 + -1;
  FUN_00aef15c(piVar1,0xc);
LAB_00a52273:
  if (param_1 != 0) {
    *(undefined ***)(param_1 + 0x78) =
         CCallResult<KAGE::System::LeaderboardTaskPlatformData,LeaderboardUGCSet_t>::vftable;
    FUN_00a52300();
    *(undefined ***)(param_1 + 0x58) =
         CCallResult<KAGE::System::LeaderboardTaskPlatformData,LeaderboardScoresDownloaded_t>::
         vftable;
    FUN_00a52300();
    *(undefined ***)(param_1 + 0x38) =
         CCallResult<KAGE::System::LeaderboardTaskPlatformData,LeaderboardScoreUploaded_t>::vftable;
    FUN_00a52300();
    *(undefined ***)(param_1 + 0x18) =
         CCallResult<KAGE::System::LeaderboardTaskPlatformData,LeaderboardFindResult_t>::vftable;
    FUN_00a52300();
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    FUN_00aef15c(param_1,0xb0);
  }
  local_14 = 0;
  (**(code **)(DAT_00c5ab34 + 0x10))();
  ExceptionList = local_1c;
  return;
}

