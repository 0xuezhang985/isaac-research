/* Static decompiler output; not original source. Address 0x00a1fa20 */

undefined4 FUN_00a1fa20(void)

{
  uint uVar1;
  uint *puVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b11462;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if ((*(byte *)(in_ECX + 4) & 1) == 0) {
    (**(code **)(*(int *)(in_ECX + 0x14) + 4))(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
    uVar1 = DAT_00c799f4;
    puVar2 = (uint *)FUN_00a0f4e0();
    local_8 = 0;
    if (puVar2 == (uint *)0x0) {
      puVar2 = (uint *)0x0;
    }
    else {
      *puVar2 = uVar1;
      puVar2 = puVar2 + 1;
      _eh_vector_constructor_iterator_
                (puVar2,8,uVar1,(_func_void_void_ptr *)&LAB_0040c5b0,FUN_004242b0);
    }
    *(uint *)(in_ECX + 4) = *(uint *)(in_ECX + 4) | 1;
    *(uint **)(in_ECX + 0x20) = puVar2;
  }
  ExceptionList = local_10;
  return 1;
}

