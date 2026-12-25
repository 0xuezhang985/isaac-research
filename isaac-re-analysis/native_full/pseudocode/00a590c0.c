/* Static decompiler output; not original source. Address 0x00a590c0 */

undefined4 FUN_00a590c0(undefined4 param_1)

{
  uint uVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  undefined1 local_28 [4];
  int *local_24;
  undefined4 local_20;
  undefined1 local_1c;
  undefined1 local_18 [4];
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b12c56;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = 0;
  FUN_009145f0(in_ECX);
  local_8 = 1;
  local_20 = *(undefined4 *)(in_ECX + 0x34);
  local_1c = 1;
  piVar3 = (int *)FUN_00a595c0(local_18,&local_20);
  if (*piVar3 != *(int *)(in_ECX + 0x38)) {
    piVar3 = (int *)FUN_00a595a0(&local_20);
    uVar1 = *(uint *)(*piVar3 + 0xc);
    if ((uVar1 != 0) && (uVar1 == *(byte *)(*(int *)(**(int **)(*piVar3 + 8) + 0x14) + 7))) {
      *(int *)(in_ECX + 0x34) = *(int *)(in_ECX + 0x34) + 1;
      iVar4 = FUN_00a595a0(&local_20);
      if (*(char *)(iVar4 + 0x10) != '\0') {
        FUN_00a59640(&local_20);
        FUN_00a590c0(param_1);
        local_8 = 2;
        goto LAB_00a591b8;
      }
      uVar5 = FUN_00a595a0(&local_20);
      FUN_00a59850(uVar5);
      FUN_00a59640(&local_20);
    }
  }
  FUN_008ef1d0(local_28);
  local_8 = 3;
LAB_00a591b8:
  local_14 = 1;
  if (local_24 != (int *)0x0) {
    cVar2 = (**(code **)(*local_24 + 0xc))();
    if ((cVar2 != '\0') && (DAT_00c7f070 != (code *)0x0)) {
      (*DAT_00c7f070)(local_28);
    }
  }
  ExceptionList = local_10;
  return param_1;
}

