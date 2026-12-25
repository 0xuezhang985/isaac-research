/* Static decompiler output; not original source. Address 0x00613df0 */

void FUN_00613df0(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  int in_ECX;
  undefined1 *puVar5;
  char *pcVar6;
  undefined1 local_1c [4];
  int *local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af69ad;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  iVar1 = *(int *)(in_ECX + 0x2c);
  if (iVar1 == 0x58) {
    return;
  }
  if (iVar1 == 0xce) {
    ExceptionList = &local_10;
    FUN_0040b220(0);
    piVar4 = (int *)FUN_00408590(local_1c);
    local_8 = 0;
    puVar5 = &DAT_00b1d428;
    if (*(uint *)(*piVar4 + 0x10) < 0x81) {
      puVar5 = &DAT_00b1bc54;
    }
    FUN_0040a5d0(puVar5,0);
    local_8 = 1;
    if (local_18 == (int *)0x0) {
      ExceptionList = local_10;
      return;
    }
    cVar2 = (**(code **)(*local_18 + 0xc))(uVar3);
    if (cVar2 == '\0') {
      ExceptionList = local_10;
      return;
    }
    if (DAT_00c7163c == (code *)0x0) {
      ExceptionList = local_10;
      return;
    }
    (*DAT_00c7163c)(local_1c);
    ExceptionList = local_10;
    return;
  }
  if (iVar1 == 0xed) {
    ExceptionList = &local_10;
    FUN_0040a5d0(&DAT_00b1bc54,0);
    ExceptionList = local_10;
    return;
  }
  if (iVar1 == 0xee) {
    return;
  }
  ExceptionList = &local_10;
  *(undefined1 *)(in_ECX + 0x148) = 0;
  if (iVar1 == 0x4c) {
    pcVar6 = "Float";
  }
  else if ((iVar1 == 6) || (iVar1 == 0x35)) {
    switch(param_1) {
    case 0:
      pcVar6 = "FloatSide2";
      break;
    case 1:
switchD_00613f56_caseD_1:
      pcVar6 = "FloatUp";
      break;
    case 2:
      goto switchD_00613f56_caseD_2;
    case 3:
switchD_00613f56_caseD_3:
      pcVar6 = "FloatDown";
      break;
    default:
      goto switchD_00613f25_default;
    }
  }
  else if ((iVar1 == 0x6d) && (*(int *)(*(int *)(in_ECX + 0x410) + 0x162c) != -1)) {
    switch(param_1) {
    case 0:
      *(undefined1 *)(in_ECX + 0x148) = 1;
    case 2:
      pcVar6 = "StoppedSide";
      break;
    case 1:
      pcVar6 = "StoppedUp";
      break;
    case 3:
      pcVar6 = "StoppedDown";
      break;
    default:
      goto switchD_00613f25_default;
    }
  }
  else {
    switch(param_1) {
    case 0:
      *(undefined1 *)(in_ECX + 0x148) = 1;
      break;
    case 1:
      goto switchD_00613f56_caseD_1;
    case 2:
      break;
    case 3:
      goto switchD_00613f56_caseD_3;
    default:
      goto switchD_00613f25_default;
    }
switchD_00613f56_caseD_2:
    pcVar6 = "FloatSide";
  }
  FUN_0040a380(pcVar6,0);
switchD_00613f25_default:
  ExceptionList = local_10;
  return;
}

