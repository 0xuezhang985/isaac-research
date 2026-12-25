/* Static decompiler output; not original source. Address 0x00a55110 */

void FUN_00a55110(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined1 local_18 [4];
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b1271d;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  uVar3 = FUN_00a282c0(param_2);
  local_8 = 0;
  piVar4 = (int *)*DAT_00c79b60;
  if (piVar4 != DAT_00c79b60) {
    do {
      (*(code *)piVar4[2])(uVar3,piVar4[3],uVar2);
      piVar4 = (int *)*piVar4;
    } while (piVar4 != DAT_00c79b60);
  }
  local_8 = 1;
  if (local_14 != (int *)0x0) {
    cVar1 = (**(code **)(*local_14 + 0xc))();
    if ((cVar1 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
      (*DAT_00c7f60c)(local_18);
    }
  }
  ExceptionList = local_10;
  return;
}

