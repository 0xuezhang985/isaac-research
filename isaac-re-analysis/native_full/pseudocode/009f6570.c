/* Static decompiler output; not original source. Address 0x009f6570 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int * FUN_009f6570(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined1 auStack_44 [4];
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 local_38 [44];
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_44;
  iVar1 = *(int *)(in_ECX + 4);
  local_40 = DAT_00c7b640;
  local_3c = DAT_00c7b644;
  if (iVar1 != 0) {
    local_40 = *(undefined4 *)(iVar1 + 0x33c);
    local_3c = *(undefined4 *)(iVar1 + 0x340);
  }
  piVar3 = (int *)FUN_009f5f40(param_1,local_3c,param_2);
  pcVar2 = *(code **)(*piVar3 + 0x3c);
  uVar4 = FUN_009f3f60(local_38);
  (*pcVar2)(uVar4,0xffffffff,0xff,0,1);
  return piVar3;
}

