/* Static decompiler output; not original source. Address 0x0085aad0 */

void FUN_0085aad0(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_00a112c0(1,"Leaderboard::OnScoreUploaded() callback called\n");
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 8);
  }
  param_2[0xe8] = iVar2;
  *(bool *)(param_2 + 0xe7) = param_1 != 0;
  if (*param_2 == 0) {
    if (0 < param_2[0xd1]) {
      if ((param_2[2] == 0) || (uVar1 = 3, param_2[2] == 1)) {
        uVar1 = 1;
      }
      FUN_008583e0(uVar1,2);
      return;
    }
    param_2[0xe9] = -1;
    *(bool *)((int)param_2 + 0x39d) = param_1 != 0;
  }
  return;
}

