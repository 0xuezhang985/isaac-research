/* Static decompiler output; not original source. Address 0x00a28360 */

void FUN_00a28360(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  char cVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *in_ECX;
  undefined1 local_1c [4];
  int *local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b11c48;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *in_ECX = KAGE::Network::Multiplayer::ConstLobby::vftable;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  puVar4 = (undefined4 *)FUN_00a28840(&param_1);
  uVar1 = puVar4[1];
  puVar4[1] = in_ECX[2];
  in_ECX[2] = uVar1;
  uVar1 = *puVar4;
  *puVar4 = in_ECX[1];
  in_ECX[1] = uVar1;
  local_8 = CONCAT31(local_8._1_3_,2);
  if (local_18 != (int *)0x0) {
    cVar2 = (**(code **)(*local_18 + 0xc))(uVar3);
    if ((cVar2 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
      (*DAT_00c7f60c)(local_1c);
    }
  }
  local_8 = 3;
  if (param_2 != (int *)0x0) {
    cVar2 = (**(code **)(*param_2 + 0xc))();
    if ((cVar2 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
      (*DAT_00c7f60c)(&param_1);
    }
  }
  ExceptionList = local_10;
  return;
}

