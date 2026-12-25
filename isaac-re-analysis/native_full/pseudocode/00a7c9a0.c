/* Static decompiler output; not original source. Address 0x00a7c9a0 */

void FUN_00a7c9a0(void)

{
  int iVar1;
  char cVar2;
  int *in_ECX;
  undefined1 local_1c [8];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b01e90;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  (**(code **)(in_ECX[0x28] + 0xc))(0xffffffff,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  cVar2 = (**(code **)(*in_ECX + 0x18))();
  while (cVar2 != '\0') {
    (**(code **)(*in_ECX + 0x14))(local_1c);
    iVar1 = local_14;
    if (local_14 != 0) {
      if (*(int *)(local_14 + 4) != 0) {
        local_8 = 0;
        FUN_00a648b0(0,0);
        local_8 = 0xffffffff;
        *(undefined4 *)(iVar1 + 4) = 0;
      }
      if (*(undefined4 **)(iVar1 + 0xc) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)(iVar1 + 0xc))(1);
        *(undefined4 *)(iVar1 + 0xc) = 0;
      }
      FUN_00aef15c(iVar1,0x10);
    }
    cVar2 = (**(code **)(*in_ECX + 0x18))();
  }
  if (in_ECX[0x26] != 0) {
    local_8 = 1;
    FUN_00a648b0(0,0);
    local_8 = 0xffffffff;
    in_ECX[0x26] = 0;
  }
  (**(code **)(in_ECX[0x28] + 0x10))();
  FUN_00aa03e0();
  ExceptionList = local_10;
  return;
}

