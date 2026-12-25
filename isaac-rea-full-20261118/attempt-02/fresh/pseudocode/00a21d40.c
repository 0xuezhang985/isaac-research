/* Static decompiler output; not original source. Address 0x00a21d40 */

void FUN_00a21d40(int param_1)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint *puVar5;
  int *piVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b1187e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00a112c0();
  FUN_00a112c0(1,"  Description: %s\n",*(undefined4 *)(param_1 + 4));
  FUN_00a112c0(1);
  FUN_00a112c0(1);
  FUN_00a112c0(1);
  FUN_00a112c0(1);
  piVar2 = (int *)FUN_00a0f4c0();
  local_8 = 0;
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    FUN_00a1e050();
    *piVar2 = (int)KAGE::Input::InputDeviceGamepad::vftable;
    piVar2[0xdc] = -1;
    uVar3 = 0;
    piVar2[0xdd] = 0;
    piVar2[0xde] = (int)"unknown";
    piVar2[0xdf] = 0;
    piVar2[0xe0] = 0;
    piVar2[0xe1] = 3;
    puVar5 = (uint *)(piVar2 + 0xe3);
    do {
      puVar5[-1] = uVar3;
      *puVar5 = uVar3;
      uVar3 = uVar3 + 1;
      puVar5 = puVar5 + 2;
    } while (uVar3 < 0x1d);
    memset(piVar2 + 0x11c,0,0x80);
  }
  local_8 = 0xffffffff;
  if (*(code **)(*piVar2 + 4) == FUN_00a22190) {
    cVar1 = FUN_00a22190();
  }
  else {
    cVar1 = (**(code **)(*piVar2 + 4))();
  }
  if (cVar1 == '\0') {
    (**(code **)*piVar2)();
    ExceptionList = local_10;
    return;
  }
  piVar6 = (int *)0x0;
  puVar4 = (undefined4 *)FUN_00a0f4c0(0x18);
  local_8 = 2;
  if (puVar4 != (undefined4 *)0x0) {
    FUN_0040cc10();
    *puVar4 = ReferenceCount<KAGE::Input::InputDeviceGamepad>::vftable;
    puVar4[5] = piVar2;
  }
  local_8 = 0xffffffff;
  if (((piVar6 != (int *)0x0) && (cVar1 = (**(code **)(*piVar6 + 0xc))(), cVar1 != '\0')) &&
     (DAT_00c7e814 != (code *)0x0)) {
    (*DAT_00c7e814)(&stack0xffffffd4);
  }
  FUN_00a20df0();
  FUN_00a6de60();
  ExceptionList = local_10;
  return;
}

