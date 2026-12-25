/* Static decompiler output; not original source. Address 0x00a21980 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_00a21980(void)

{
  code *pcVar1;
  uint uVar2;
  char cVar3;
  uint *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *in_ECX;
  int *piVar7;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b11833;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if ((*(byte *)(in_ECX + 1) & 1) == 0) {
    (**(code **)(in_ECX[5] + 4))();
    uVar2 = DAT_00c799f4;
    puVar4 = (uint *)FUN_00a0f4e0();
    local_8 = 0;
    if (puVar4 == (uint *)0x0) {
      puVar4 = (uint *)0x0;
    }
    else {
      *puVar4 = uVar2;
      puVar4 = puVar4 + 1;
      _eh_vector_constructor_iterator_
                (puVar4,8,uVar2,(_func_void_void_ptr *)&LAB_0040c5b0,FUN_004242b0);
    }
    in_ECX[1] = in_ECX[1] | 1;
    in_ECX[8] = (int)puVar4;
  }
  local_8 = 0xffffffff;
  piVar5 = (int *)FUN_00a0f4c0();
  local_8 = 1;
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    FUN_00a1e050();
    *piVar5 = (int)KAGE::Input::InputDeviceKeyboard::vftable;
    piVar5[3] = 0;
  }
  local_8 = 0xffffffff;
  if (*(code **)(*piVar5 + 4) == FUN_00a6c3e0) {
    FUN_00a6c3e0();
  }
  else {
    (**(code **)(*piVar5 + 4))();
  }
  pcVar1 = *(code **)(*in_ECX + 0x6c);
  piVar7 = (int *)0x0;
  puVar6 = (undefined4 *)FUN_00a0f4c0(0x18);
  local_8 = 2;
  if (puVar6 != (undefined4 *)0x0) {
    FUN_0040cc10();
    *puVar6 = ReferenceCount<KAGE::Input::InputDeviceKeyboard>::vftable;
    puVar6[5] = piVar5;
  }
  local_8 = 0xffffffff;
  if (((piVar7 != (int *)0x0) && (cVar3 = (**(code **)(*piVar7 + 0xc))(), cVar3 != '\0')) &&
     (DAT_00c7e814 != (code *)0x0)) {
    (*DAT_00c7e814)(&stack0xffffffcc);
  }
  (*pcVar1)();
  DAT_00c75da8 = FUN_00a21d40;
  DAT_00c78d8c = 0;
  DAT_00c78d7c = FUN_00a21f40;
  DAT_00c78d88 = 0;
  FUN_00a6cf80();
  if ((*(byte *)(in_ECX + 1) & 2) == 0) {
    (**(code **)(in_ECX[0x13] + 8))(FUN_00a220c0,2,0x1000);
    in_ECX[1] = in_ECX[1] | 2;
  }
  ExceptionList = local_10;
  return 1;
}

