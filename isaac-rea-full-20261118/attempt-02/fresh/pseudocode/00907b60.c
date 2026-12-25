/* Static decompiler output; not original source. Address 0x00907b60 */

int FUN_00907b60(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b06cad;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_18 = 0;
  local_14 = (int *)0x0;
  local_8 = 0;
  FUN_00a288a0(&DAT_00c79a74);
  if (local_18 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(local_18 + 0x14) - *(int *)(local_18 + 0x10) >> 3;
  }
  local_8 = 1;
  if (local_14 != (int *)0x0) {
    cVar1 = (**(code **)(*local_14 + 0xc))(uVar2);
    if ((cVar1 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
      (*DAT_00c7f60c)(&local_18);
    }
  }
  ExceptionList = local_10;
  return iVar3;
}

