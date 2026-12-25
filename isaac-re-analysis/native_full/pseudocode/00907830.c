/* Static decompiler output; not original source. Address 0x00907830 */

void FUN_00907830(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int *in_ECX;
  int *piVar4;
  undefined4 uVar5;
  int **ppiVar6;
  int *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b08b55;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  piVar4 = (int *)*in_ECX;
  if (piVar4 != (int *)in_ECX[1]) {
    do {
      cVar1 = (**(code **)(*(int *)(*piVar4 + 0x370) + 0x14))(uVar2);
      if (cVar1 == '\0') {
        FUN_009091a0(*piVar4 + 0x370);
        piVar4 = (int *)*in_ECX;
      }
      else {
        piVar4 = piVar4 + 1;
      }
    } while (piVar4 != (int *)in_ECX[1]);
  }
  local_18 = (int *)0x0;
  local_14 = (int *)0x0;
  ppiVar6 = (int **)&DAT_00c79a74;
  local_8 = 0;
  uVar5 = 0x9078b7;
  FUN_00a288a0(&DAT_00c79a74);
  local_8 = 1;
  if (local_18 == (int *)0x0) {
    iVar3 = 0;
  }
  else {
    ppiVar6 = (int **)0x9078d1;
    iVar3 = (**(code **)(*local_18 + 0x3c))();
  }
  local_8 = 2;
  if (local_14 != (int *)0x0) {
    ppiVar6 = (int **)0x9078f3;
    cVar1 = (**(code **)(*local_14 + 0xc))();
    if ((cVar1 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
      ppiVar6 = &local_18;
      uVar5 = 0x907906;
      (*DAT_00c7f60c)(ppiVar6);
    }
  }
  local_8 = 0xffffffff;
  if (iVar3 == 1) {
    FUN_00907460(DAT_00c7169c + 0x4b0d8,uVar5,ppiVar6);
    ExceptionList = local_10;
    return;
  }
  FUN_00907230(DAT_00c7169c + 0x4b0d8,uVar5,ppiVar6);
  ExceptionList = local_10;
  return;
}

