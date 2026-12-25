/* Static decompiler output; not original source. Address 0x008dc0d0 */

bool FUN_008dc0d0(undefined4 param_1,int *param_2,int *param_3,undefined **param_4,int *param_5,
                 int *param_6)

{
  char cVar1;
  int iVar2;
  int iVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b06135;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 1;
  if (param_2 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (**(code **)(*param_2 + 0x30))("current_stage",DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  }
  if (param_5 == (int *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = (**(code **)(*param_5 + 0x30))("current_stage");
  }
  local_8 = CONCAT31(local_8._1_3_,2);
  if (param_3 != (int *)0x0) {
    cVar1 = (**(code **)(*param_3 + 0xc))();
    if ((cVar1 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
      (*DAT_00c7f60c)(&param_2);
    }
  }
  param_4 = KAGE::Network::Multiplayer::ConstLobby::vftable;
  local_8 = 3;
  if (param_6 != (int *)0x0) {
    cVar1 = (**(code **)(*param_6 + 0xc))();
    if ((cVar1 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
      (*DAT_00c7f60c)(&param_5);
    }
  }
  ExceptionList = local_10;
  return iVar2 < iVar3;
}

