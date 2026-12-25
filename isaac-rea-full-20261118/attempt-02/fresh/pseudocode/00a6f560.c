/* Static decompiler output; not original source. Address 0x00a6f560 */

undefined8 FUN_00a6f560(uint param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  int in_ECX;
  undefined4 local_1c;
  undefined4 uStack_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b133a0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  piVar1 = (int *)(in_ECX + 0x10);
  if (piVar1 == (int *)0x0) {
    FUN_00a112c0(0x10,"Invalid mutex object specified");
  }
  else {
    (**(code **)(*piVar1 + 0xc))(0xffffffff,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  }
  puVar2 = (undefined4 *)**(undefined4 **)(in_ECX + 0x1c);
  do {
    if (puVar2 == *(undefined4 **)(in_ECX + 0x1c)) {
      uStack_18 = 0;
      local_1c = 0;
LAB_00a6f5df:
      local_8 = 1;
      (**(code **)(*piVar1 + 0x10))();
      ExceptionList = local_10;
      return CONCAT44(uStack_18,local_1c);
    }
    uVar3 = *(uint *)puVar2[2];
    if ((uVar3 <= param_1) && (param_1 < ((uint *)puVar2[2])[2] + uVar3)) {
      local_1c = *(undefined4 *)(param_1 - 0x20);
      uStack_18 = *(undefined4 *)(param_1 - 0x1c);
      goto LAB_00a6f5df;
    }
    puVar2 = (undefined4 *)*puVar2;
  } while( true );
}

