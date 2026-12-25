/* Static decompiler output; not original source. Address 0x00837660 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00837660(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  uint *puVar4;
  int *piVar5;
  int iVar6;
  int local_20;
  undefined1 *local_1c;
  undefined1 *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b02490;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  piVar5 = (int *)(in_ECX + 0x128);
  iVar6 = 0;
  local_20 = param_1;
  local_1c = &DAT_00b1a4ec;
  local_18 = &DAT_00b1a4ec;
  do {
    iVar3 = *piVar5;
    if (DAT_00c7de78 == 0) {
      puVar4 = &DAT_00c7f618;
    }
    else {
      puVar4 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if (iVar3 != 0) {
      uVar2 = *(uint *)(iVar3 + -4);
      uVar1 = *puVar4;
      *puVar4 = *puVar4 - uVar2;
      puVar4[1] = puVar4[1] - (uint)(uVar1 < uVar2);
      free((void *)(iVar3 + -4));
    }
    local_8 = 0xffffffff;
    iVar3 = (&local_20)[iVar6];
    *piVar5 = 0;
    if (iVar3 != 0) {
      iVar3 = FUN_00a2c370();
      *piVar5 = iVar3;
    }
    iVar6 = iVar6 + 1;
    piVar5 = piVar5 + 1;
  } while (iVar6 < 3);
  iVar6 = FUN_0040b220(2);
  *(undefined1 *)(iVar6 + 0x74) = 0;
  ExceptionList = local_10;
  return;
}

