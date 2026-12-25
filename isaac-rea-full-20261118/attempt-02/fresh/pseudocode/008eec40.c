/* Static decompiler output; not original source. Address 0x008eec40 */

void FUN_008eec40(undefined4 *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b07457;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if (param_1 == (undefined4 *)0x0) {
    *(undefined4 *)(param_2 + 0x954) = 0;
    return;
  }
  ExceptionList = &local_10;
  *(undefined4 *)(param_2 + 0x958) = *param_1;
  DAT_00c5ab40 = 0;
  uVar3 = *(undefined4 *)(param_2 + 0x958);
  iVar2 = FUN_00a51d10(uVar3);
  if (iVar2 == 0) {
    FUN_00a112c0(4,"Attempting to upload score to leaderboard that hasn\'t been downloaded\n");
    *(undefined4 *)(param_2 + 0x954) = 2;
    ExceptionList = local_10;
    return;
  }
  iVar2 = FUN_00a0f4c0(0xb0,uVar1);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_00a51570(2,uVar3,0,0,0,0,&LAB_008eed40,param_2);
  }
  local_8 = 0xffffffff;
  FUN_00a52100(uVar3);
  *(undefined4 *)(param_2 + 0x954) = 2;
  ExceptionList = local_10;
  return;
}

