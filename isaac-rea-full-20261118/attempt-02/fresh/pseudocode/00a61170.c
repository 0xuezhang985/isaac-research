/* Static decompiler output; not original source. Address 0x00a61170 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a61170(int param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 in_ECX;
  int *piVar3;
  undefined1 local_18 [4];
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af12f0;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (param_1 == 0) {
    FUN_00a703f0(local_18,DAT_00c5ac00,in_ECX);
    local_8 = param_1;
    if (((local_14 != (int *)0x0) && (cVar1 = (**(code **)(*local_14 + 0xc))(), cVar1 != '\0')) &&
       (DAT_00c7f608 != (code *)0x0)) {
      (*DAT_00c7f608)(local_18);
    }
  }
  local_8 = 0xffffffff;
  _DAT_00c5abc4 = _DAT_00c5abc4 & 0xfffffffd;
  if (DAT_00c5abd0 != (code *)0x0) {
    (*DAT_00c5abd0)(param_1,DAT_00c5abd4,uVar2);
    DAT_00c5abd0 = (code *)0x0;
    DAT_00c5abd4 = 0;
  }
  if ((param_1 == 0) && (piVar3 = (int *)*DAT_00c5abc8, piVar3 != DAT_00c5abc8)) {
    do {
      (*(code *)piVar3[2])(1,piVar3[3]);
      piVar3 = (int *)*piVar3;
    } while (piVar3 != DAT_00c5abc8);
  }
  ExceptionList = local_10;
  return;
}

