/* Static decompiler output; not original source. Address 0x00838230 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00838230(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  uint *puVar4;
  int *piVar5;
  int iVar6;
  int local_2c [6];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b02580;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_2c[4] = param_4;
  piVar5 = (int *)(in_ECX + 0x114);
  local_2c[5] = param_5;
  iVar6 = 0;
  local_2c[0] = param_1;
  local_2c[1] = param_2;
  local_2c[3] = param_3;
  local_2c[2] = in_ECX;
  do {
    iVar3 = *piVar5;
    puVar4 = (uint *)(DAT_00c7de78 + 0x30);
    if (DAT_00c7de78 == 0) {
      puVar4 = &DAT_00c7f618;
    }
    if (iVar3 != 0) {
      uVar2 = *(uint *)(iVar3 + -4);
      uVar1 = *puVar4;
      *puVar4 = *puVar4 - uVar2;
      puVar4[1] = puVar4[1] - (uint)(uVar1 < uVar2);
      free((void *)(iVar3 + -4));
    }
    local_8 = 0xffffffff;
    iVar3 = local_2c[iVar6];
    *piVar5 = 0;
    if (iVar3 != 0) {
      iVar3 = FUN_00a2c370();
      *piVar5 = iVar3;
    }
    iVar6 = iVar6 + 1;
    piVar5 = piVar5 + 1;
  } while (iVar6 < 2);
  iVar6 = 0;
  piVar5 = (int *)(local_2c[2] + 0x11c);
  do {
    iVar3 = *piVar5;
    puVar4 = (uint *)(DAT_00c7de78 + 0x30);
    if (DAT_00c7de78 == 0) {
      puVar4 = &DAT_00c7f618;
    }
    if (iVar3 != 0) {
      uVar2 = *(uint *)(iVar3 + -4);
      uVar1 = *puVar4;
      *puVar4 = *puVar4 - uVar2;
      puVar4[1] = puVar4[1] - (uint)(uVar1 < uVar2);
      free((void *)(iVar3 + -4));
    }
    local_8 = 0xffffffff;
    iVar3 = local_2c[iVar6 + 3];
    *piVar5 = 0;
    if (iVar3 != 0) {
      iVar3 = FUN_00a2c370();
      *piVar5 = iVar3;
    }
    iVar6 = iVar6 + 1;
    piVar5 = piVar5 + 1;
  } while (iVar6 < 3);
  if (2 < *(uint *)(local_2c[2] + 0x80)) {
    iVar6 = FUN_0040b220(2);
    *(undefined1 *)(iVar6 + 0x74) = 0;
  }
  ExceptionList = local_10;
  return;
}

