/* Static decompiler output; not original source. Address 0x009ff0c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_009ff0c0(int *param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int in_ECX;
  int iVar7;
  int iVar8;
  undefined1 *local_5c;
  undefined1 local_50 [4];
  int local_4c;
  undefined1 local_38 [44];
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)local_50;
  local_4c = *param_1;
  if (*(int *)(in_ECX + 0x30) == 0xb) {
    local_5c = (undefined1 *)0x40e00000;
    (**(code **)(local_4c + 0x40))();
    return;
  }
  local_5c = local_38;
  uVar5 = FUN_009f3db0();
  local_5c = (undefined1 *)0x1;
  iVar8 = -1;
  (**(code **)(local_4c + 0x3c))(uVar5,0xffffffff,0xff,0);
  piVar6 = (int *)FUN_009f3d00(&local_5c);
  iVar7 = *piVar6;
  iVar2 = piVar6[1];
  iVar3 = piVar6[2];
  iVar4 = piVar6[3];
  param_1[0x104] = iVar7;
  param_1[0x105] = iVar2;
  param_1[0x106] = iVar3;
  param_1[0x107] = iVar4;
  pcVar1 = *(code **)(*param_1 + 0x40);
  FUN_009f3c80();
  (*pcVar1)(iVar7);
  if ((*(uint *)(iVar8 + 0x34) >> 7 & 1) == 0) {
    iVar7 = 0x40400000;
  }
  else {
    iVar7 = 0x3f000000;
  }
  param_1[0xdf] = iVar7;
  return;
}

