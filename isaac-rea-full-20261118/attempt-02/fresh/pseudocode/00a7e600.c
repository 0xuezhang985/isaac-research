/* Static decompiler output; not original source. Address 0x00a7e600 */

void FUN_00a7e600(uint param_1)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  byte *pbVar5;
  byte bVar6;
  undefined4 extraout_ECX;
  undefined1 local_24 [8];
  int local_1c;
  int local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar2 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b1463d;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  uVar1 = *(uint *)(param_1 + 8);
  param_1 = uVar1;
  _Find_lower_bound<>(local_24,&param_1);
  if (((*(char *)(local_1c + 0xd) == '\0') && (*(uint *)(local_1c + 0x10) <= uVar1)) &&
     (local_1c != DAT_00c5ac10)) {
    FUN_00a23df0(local_1c + 0x14);
  }
  else {
    FUN_00a23d40(extraout_ECX);
  }
  local_8 = 0;
  if (local_18 != 0) {
    pbVar5 = (byte *)FUN_00a23bb0(uVar4);
    if (*(int *)(iVar2 + 0xc) == 0) {
      bVar6 = *pbVar5 & 0xfb;
    }
    else {
      bVar6 = *pbVar5 | 4;
    }
    *pbVar5 = bVar6;
  }
  local_8 = 1;
  if (local_14 != (int *)0x0) {
    cVar3 = (**(code **)(*local_14 + 0xc))();
    if ((cVar3 != '\0') && (DAT_00c7f608 != (code *)0x0)) {
      (*DAT_00c7f608)(&local_18);
    }
  }
  ExceptionList = local_10;
  return;
}

