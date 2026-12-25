/* Static decompiler output; not original source. Address 0x00a6fd70 */

void FUN_00a6fd70(int param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 local_18 [4];
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af5df0;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar1 = *(int *)(param_1 + 4);
  *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(param_1 + 0x14);
  FUN_00a70a10(local_18,iVar1);
  local_8 = 0;
  if (local_14 != (int *)0x0) {
    cVar2 = (**(code **)(*local_14 + 0xc))(uVar3);
    if ((cVar2 != '\0') && (DAT_00c7f608 != (code *)0x0)) {
      (*DAT_00c7f608)(local_18);
    }
  }
  local_20 = DAT_00c5abfc;
  local_24 = 1;
  local_1c = *(undefined4 *)(iVar1 + 0x14);
  uVar4 = _EOS_Platform_GetPresenceInterface_4(DAT_00c5ac04,&local_24,iVar1,FUN_00a6fe30);
  _EOS_Presence_QueryPresence_16(uVar4);
  ExceptionList = local_10;
  return;
}

