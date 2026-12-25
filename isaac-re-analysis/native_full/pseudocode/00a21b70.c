/* Static decompiler output; not original source. Address 0x00a21b70 */

void FUN_00a21b70(void)

{
  uint *puVar1;
  void *pvVar2;
  uint uVar3;
  int in_ECX;
  undefined4 extraout_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b03640;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *(uint *)(in_ECX + 4) = *(uint *)(in_ECX + 4) & 0xfffffffd;
  (**(code **)(*(int *)(in_ECX + 0x4c) + 0xc))(uVar3);
  if ((*(byte *)(in_ECX + 4) & 1) != 0) {
    (**(code **)(*(int *)(in_ECX + 0x14) + 0xc))(0xffffffff);
    FUN_00a21800(extraout_ECX);
    *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(in_ECX + 8);
    (**(code **)(*(int *)(in_ECX + 0x14) + 0x10))();
    pvVar2 = *(void **)(in_ECX + 0x20);
    if (pvVar2 != (void *)0x0) {
      puVar1 = (uint *)((int)pvVar2 + -4);
      local_8 = 0;
      _eh_vector_destructor_iterator_(pvVar2,8,*puVar1,FUN_004242b0);
      FUN_00aef15c(puVar1,*puVar1 * 8 + 4);
      local_8 = 0xffffffff;
      *(undefined4 *)(in_ECX + 0x20) = 0;
    }
    FUN_00a1a500();
    *(undefined4 *)*(undefined4 *)(in_ECX + 0x2c) = *(undefined4 *)(in_ECX + 0x2c);
    *(int *)(*(int *)(in_ECX + 0x2c) + 4) = *(int *)(in_ECX + 0x2c);
    *(undefined4 *)(in_ECX + 0x30) = 0;
    FUN_00a1a500();
    *(undefined4 *)*(undefined4 *)(in_ECX + 0x34) = *(undefined4 *)(in_ECX + 0x34);
    *(int *)(*(int *)(in_ECX + 0x34) + 4) = *(int *)(in_ECX + 0x34);
    *(undefined4 *)(in_ECX + 0x38) = 0;
    FUN_00a1a500();
    *(undefined4 *)*(undefined4 *)(in_ECX + 0x3c) = *(undefined4 *)(in_ECX + 0x3c);
    *(int *)(*(int *)(in_ECX + 0x3c) + 4) = *(int *)(in_ECX + 0x3c);
    *(undefined4 *)(in_ECX + 0x40) = 0;
    FUN_00a1a500();
    *(undefined4 *)*(undefined4 *)(in_ECX + 0x44) = *(undefined4 *)(in_ECX + 0x44);
    *(int *)(*(int *)(in_ECX + 0x44) + 4) = *(int *)(in_ECX + 0x44);
    *(undefined4 *)(in_ECX + 0x48) = 0;
    (**(code **)(*(int *)(in_ECX + 0x14) + 8))();
    *(uint *)(in_ECX + 4) = *(uint *)(in_ECX + 4) & 0xfffffffe;
  }
  ExceptionList = local_10;
  return;
}

