/* Static decompiler output; not original source. Address 0x00901190 */

int FUN_00901190(uint param_1)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int *in_ECX;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  undefined4 local_28;
  int local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0825d;
  local_1c = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  _Find_lower_bound<>(&local_38,&param_1);
  uVar2 = param_1;
  if (((*(char *)(local_30 + 0xd) == '\0') && (*(uint *)(local_30 + 0x10) <= param_1)) &&
     (local_24 = *in_ECX, local_30 != local_24)) {
    _Find_lower_bound<>(&local_38,&param_1);
    if ((*(char *)(local_30 + 0xd) != '\0') || (uVar2 < *(uint *)(local_30 + 0x10))) {
      if (in_ECX[1] == 0x71c71c7) {
        FUN_004170d0(uVar3);
        pcVar1 = (code *)swi(3);
        iVar5 = (*pcVar1)();
        return iVar5;
      }
      local_14 = 0;
      local_28 = 0;
      piVar4 = (int *)FUN_00a0f4c0(0x24);
      piVar4[4] = param_1;
      piVar4[5] = 0;
      piVar4[6] = 0;
      piVar4[7] = 0;
      piVar4[8] = 0;
      piVar4[6] = 0x7fff0000;
      piVar4[7] = 0x7fff7fff;
      piVar4[8] = 0x3c7fff;
      *piVar4 = local_24;
      piVar4[1] = local_24;
      piVar4[2] = local_24;
      *(undefined2 *)(piVar4 + 3) = 0;
      local_30 = FUN_00415bd0(local_38,local_34,piVar4);
    }
    local_30 = local_30 + 0x14;
  }
  else {
    local_30 = 0;
  }
  ExceptionList = local_1c;
  return local_30;
}

