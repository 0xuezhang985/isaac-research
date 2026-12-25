/* Static decompiler output; not original source. Address 0x00a20390 */

undefined4 FUN_00a20390(undefined4 param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  int extraout_ECX;
  int extraout_ECX_00;
  int iVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b1154d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  piVar1 = (int *)(in_ECX + 0x14);
  if (piVar1 == (int *)0x0) {
    FUN_00a112c0(0x10,"Invalid mutex object specified");
    iVar3 = extraout_ECX;
  }
  else {
    (**(code **)(*piVar1 + 0xc))(0xffffffff,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
    iVar3 = extraout_ECX_00;
  }
  local_8 = 0;
  piVar2 = *(int **)(in_ECX + 8);
  do {
    if (piVar2 == *(int **)(in_ECX + 0xc)) {
      FUN_00902cb0(iVar3);
      local_8 = 2;
LAB_00a2040e:
      (**(code **)(*piVar1 + 0x10))();
      ExceptionList = local_10;
      return param_1;
    }
    iVar3 = *piVar2;
    if (*(int *)(iVar3 + 0xc) == param_2) {
      FUN_00902d60(piVar2);
      local_8 = 1;
      goto LAB_00a2040e;
    }
    piVar2 = piVar2 + 2;
  } while( true );
}

