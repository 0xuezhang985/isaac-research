/* Static decompiler output; not original source. Address 0x00a06330 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00a06330(int *param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 local_48 [16];
  undefined1 local_38 [44];
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  piVar5 = (int *)FUN_009f3d00(local_48);
  iVar7 = *piVar5;
  iVar2 = piVar5[1];
  iVar3 = piVar5[2];
  iVar4 = piVar5[3];
  param_1[0x10a] = iVar7;
  param_1[0x10b] = iVar2;
  param_1[0x10c] = iVar3;
  param_1[0x10d] = iVar4;
  pcVar1 = *(code **)(*param_1 + 0x3c);
  uVar6 = FUN_009f3f60(local_38);
  (*pcVar1)(uVar6,0xffffffff,0xff,0,1);
  pcVar1 = *(code **)(*param_1 + 0x40);
  FUN_009f3c80();
  (*pcVar1)(iVar7);
  return;
}

