/* Static decompiler output; not original source. Address 0x00614500 */

void FUN_00614500(int param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  int in_ECX;
  char *pcVar5;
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
  if (iVar1 == 0xce) {
    ExceptionList = &local_10;
    FUN_0040b220(0);
    piVar4 = (int *)FUN_00408590(local_1c);
    local_8 = 0;
    pcVar5 = "Shoot2";
    if (*(uint *)(*piVar4 + 0x10) < 0x81) {
      pcVar5 = "Shoot";
    }
    FUN_0040a5d0(pcVar5,0);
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
    FUN_0040a5d0("Shoot",0);
    ExceptionList = local_10;
    return;
  }
  if (iVar1 == 0xee) {
    return;
  }
  ExceptionList = &local_10;
  *(undefined1 *)(in_ECX + 0x148) = 0;
  if (iVar1 == 0x4c) {
    pcVar5 = "Shoot";
  }
  else if ((iVar1 == 6) || (iVar1 == 0x35)) {
    switch(param_1) {
    case 0:
      pcVar5 = "FloatShootSide2";
      break;
    case 1:
      goto switchD_00614663_caseD_1;
    case 2:
      goto switchD_00614663_caseD_2;
    case 3:
      goto switchD_00614663_caseD_3;
    default:
      goto switchD_00614663_default;
    }
  }
  else {
    if (iVar1 == 0x58) {
      cVar2 = FUN_0040a5d0("Level3Shoot",1);
      if (cVar2 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x8c) = 1;
      }
      if (param_1 != 0) {
        ExceptionList = local_10;
        return;
      }
      *(undefined1 *)(in_ECX + 0x148) = 1;
      ExceptionList = local_10;
      return;
    }
    switch(param_1) {
    case 0:
      *(undefined1 *)(in_ECX + 0x148) = 1;
    case 2:
switchD_00614663_caseD_2:
      pcVar5 = "FloatShootSide";
      break;
    case 1:
switchD_00614663_caseD_1:
      pcVar5 = "FloatShootUp";
      break;
    case 3:
switchD_00614663_caseD_3:
      pcVar5 = "FloatShootDown";
      break;
    default:
      goto switchD_00614663_default;
    }
  }
  FUN_0040a380(pcVar5,0);
switchD_00614663_default:
  ExceptionList = local_10;
  return;
}

