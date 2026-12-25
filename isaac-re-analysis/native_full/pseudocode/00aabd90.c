/* Static decompiler output; not original source. Address 0x00aabd90 */

void FUN_00aabd90(int *param_1,char param_2)

{
  code *pcVar1;
  uint uVar2;
  undefined4 *puVar3;
  int in_ECX;
  int iVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af0cf0;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  pcVar1 = *(code **)(in_ECX + 0x10);
  if (pcVar1 != (code *)0x0) {
    iVar4 = 0;
    if ((param_2 == '\0') && (*param_1 == 1)) {
      _param_2 = 1;
      iVar4 = FUN_00a648b0(param_1[5],0,uVar2);
      puVar3 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00c5c3a4);
      (**(code **)(*(int *)*puVar3 + 0x6c))(param_1[2],param_1[3],iVar4,param_1[5],0,0);
    }
    else {
      _param_2 = 0;
    }
    (*pcVar1)(iVar4,param_1[5],_param_2,*(undefined4 *)(in_ECX + 0x14));
    if (iVar4 != 0) {
      local_8 = 0;
      FUN_00a648b0(0,0,uVar2);
    }
  }
  ExceptionList = local_10;
  return;
}

