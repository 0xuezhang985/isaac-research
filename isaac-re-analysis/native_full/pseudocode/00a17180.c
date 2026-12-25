/* Static decompiler output; not original source. Address 0x00a17180 */

int FUN_00a17180(char *param_1)

{
  char *pcVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  pcVar1 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b10fc0;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (param_1 != (char *)0x0) {
    pcVar5 = param_1;
    do {
      cVar2 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar2 != '\0');
    if (((2 < (uint)((int)pcVar5 - (int)(param_1 + 1))) && (param_1[1] == ':')) &&
       ((param_1[2] == '\\' || (param_1[2] == '/')))) {
      iVar4 = FUN_00a5a7a0(0,0,uVar3);
      cVar2 = FUN_00a524b0();
      if ((cVar2 == '\0') && (iVar4 != 0)) {
        local_8 = 0;
        FUN_00a648b0(0,0);
        iVar4 = 0;
      }
      ExceptionList = local_10;
      return iVar4;
    }
  }
  param_1 = (char *)((uint)param_1 & 0xffffff);
  iVar4 = FUN_00a16c60(pcVar1,(int)&param_1 + 3);
  if (iVar4 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  if (param_1._3_1_ != '\0') {
    iVar4 = FUN_00a5a7a0(0,0,uVar3);
    ExceptionList = local_10;
    return iVar4;
  }
  iVar4 = FUN_00a5a7a0(0,0,uVar3);
  FUN_00a68790(iVar4);
  if (iVar4 != 0) {
    local_8 = 1;
    FUN_00a648b0(0,0);
    local_8 = 0xffffffff;
  }
  iVar4 = FUN_00a5a7a0(0,0,uVar3);
  ExceptionList = local_10;
  return iVar4;
}

