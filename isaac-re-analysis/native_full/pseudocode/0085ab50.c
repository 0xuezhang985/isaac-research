/* Static decompiler output; not original source. Address 0x0085ab50 */

void FUN_0085ab50(int param_1,int param_2)

{
  undefined4 uVar1;
  
  FUN_00a112c0(1,"Leaderboard::OnTimeUploaded() callback called\n");
  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 8);
  }
  *(undefined4 *)(param_2 + 0x3a4) = uVar1;
  *(bool *)(param_2 + 0x39d) = param_1 != 0;
  return;
}

