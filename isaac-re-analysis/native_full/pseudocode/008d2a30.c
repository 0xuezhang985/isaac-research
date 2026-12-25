/* Static decompiler output; not original source. Address 0x008d2a30 */

void FUN_008d2a30(void)

{
  int iVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b05cd0;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(in_ECX + 0x18);
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  FUN_0040c7f0(0);
  iVar1 = *(int *)(in_ECX + 0x1e8);
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0x120);
    FUN_00415800(iVar1 + 0x120,*(undefined4 *)(iVar2 + 4));
    *(int *)(iVar2 + 4) = iVar2;
    *(int *)iVar2 = iVar2;
    *(int *)(iVar2 + 8) = iVar2;
    *(undefined4 *)(iVar1 + 0x124) = 0;
  }
  local_8 = 0;
  if (*(int **)(in_ECX + 0x644) != (int *)0x0) {
    cVar3 = (**(code **)(**(int **)(in_ECX + 0x644) + 0xc))(uVar4);
    if ((cVar3 != '\0') && (DAT_00c7163c != (code *)0x0)) {
      (*DAT_00c7163c)(in_ECX + 0x640);
    }
  }
  local_8 = 1;
  FUN_00407f10();
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  local_8 = 2;
  FUN_00407f10();
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  local_8 = 3;
  FUN_00407f10();
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  local_8 = 4;
  FUN_00407f10();
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  FUN_009efa10();
  local_8 = 5;
  FUN_00407f10();
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  local_8 = 6;
  if (*(int **)(in_ECX + 0x54) != (int *)0x0) {
    cVar3 = (**(code **)(**(int **)(in_ECX + 0x54) + 0xc))();
    if ((cVar3 != '\0') && (DAT_00c7163c != (code *)0x0)) {
      (*DAT_00c7163c)(in_ECX + 0x50);
    }
  }
  local_8 = 7;
  if (*(int **)(in_ECX + 0x40) != (int *)0x0) {
    cVar3 = (**(code **)(**(int **)(in_ECX + 0x40) + 0xc))();
    if ((cVar3 != '\0') && (DAT_00c7163c != (code *)0x0)) {
      (*DAT_00c7163c)(in_ECX + 0x3c);
    }
  }
  FID_conflict__Tidy();
  ExceptionList = local_10;
  return;
}

