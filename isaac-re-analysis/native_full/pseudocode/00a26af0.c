/* Static decompiler output; not original source. Address 0x00a26af0 */

char * FUN_00a26af0(int param_1,int param_2,undefined4 param_3,undefined1 *param_4)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  undefined1 local_20 [8];
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar2 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b11b20;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  FUN_004288a0(local_20,&param_2);
  if ((*(char *)(local_18 + 0xd) != '\0') || (iVar2 < *(int *)(local_18 + 0x10))) {
    local_18 = *(int *)(in_ECX + 4);
  }
  if (local_18 != *(int *)(in_ECX + 4)) {
    local_14 = *(int *)(local_18 + 0x14);
    if ((-1 < local_14) && (local_14 <= *(int *)(in_ECX + 8))) {
      iVar4 = FUN_00a62e10(uVar3);
      param_2 = iVar4;
      FUN_00a27980(&param_1,&param_2);
      iVar2 = param_1;
      if (param_1 == *(int *)(in_ECX + 0xc)) {
        if (iVar4 != 0) {
          local_8 = 2;
          FUN_00a648b0(0,0);
        }
        *param_4 = 1;
        ExceptionList = local_10;
        return "StringTable::InvalidCategory";
      }
      iVar5 = FUN_00a62e10(uVar3);
      param_2 = iVar5;
      FUN_00a27980(&param_1,&param_2);
      if (param_1 == *(int *)(iVar2 + 0x14)) {
        if (iVar4 != 0) {
          local_8 = 4;
          FUN_00a648b0(0,0);
        }
        if (iVar5 != 0) {
          local_8 = 5;
          FUN_00a648b0(0,0);
        }
        *param_4 = 1;
        ExceptionList = local_10;
        return "StringTable::InvalidKey";
      }
      pcVar1 = *(char **)(*(int *)(param_1 + 0x14) + local_14 * 4);
      if (pcVar1 == (char *)0x0) {
        if (iVar4 != 0) {
          local_8 = 6;
          FUN_00a648b0(0,0);
        }
        if (iVar5 != 0) {
          local_8 = 7;
          FUN_00a648b0(0,0);
        }
        *param_4 = 1;
        ExceptionList = local_10;
        return "StringTable::UntranslatedString";
      }
      if (iVar4 != 0) {
        local_8 = 8;
        FUN_00a648b0(0,0);
      }
      if (iVar5 != 0) {
        local_8 = 9;
        FUN_00a648b0(0,0);
      }
      *param_4 = 0;
      ExceptionList = local_10;
      return pcVar1;
    }
  }
  *param_4 = 1;
  ExceptionList = local_10;
  return "StringTable::InvalidLanguage";
}

