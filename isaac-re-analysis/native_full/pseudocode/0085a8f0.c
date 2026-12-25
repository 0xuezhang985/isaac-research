/* Static decompiler output; not original source. Address 0x0085a8f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0085a8f0(int *param_1,int *param_2)

{
  int iVar1;
  int local_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  undefined2 local_40;
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  FUN_00a112c0(1,"Leaderboard::OnScoreLeaderboardFound() callback called\n");
  iVar1 = param_2[2];
  if ((iVar1 == 0) || (iVar1 == 1)) {
    param_2[0x8e] = *param_1;
  }
  else {
    param_2[0x90] = *param_1;
  }
  if (*param_2 == 0) {
    if ((char)param_2[0xe7] == '\0') {
      local_50 = param_2[0xc3];
      iStack_4c = param_2[0xc4];
      iStack_48 = param_2[0xc5];
      iStack_44 = param_2[0xc6];
      local_40 = (undefined2)param_2[199];
      DAT_00c5ab40 = 0x48;
      FUN_00a51aa0(*param_1,param_2[0xd0],&local_50,FUN_0085aad0,param_2);
      return;
    }
  }
  else if (*param_2 == 1) {
    FUN_00858610(iVar1,param_2[3]);
  }
  return;
}

