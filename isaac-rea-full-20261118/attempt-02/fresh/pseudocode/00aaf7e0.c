/* Static decompiler output; not original source. Address 0x00aaf7e0 */

undefined4 FUN_00aaf7e0(void)

{
  code *pcVar1;
  void *pvVar2;
  undefined4 *_Memory;
  int in_ECX;
  undefined4 uVar3;
  
  if (in_ECX == 0) {
    return 0xfffffffe;
  }
  pcVar1 = *(code **)(in_ECX + 0x20);
  *(undefined4 *)(in_ECX + 0x18) = 0;
  if (pcVar1 == (code *)0x0) {
    *(undefined4 *)(in_ECX + 0x28) = 0;
    uVar3 = 0;
    *(code **)(in_ECX + 0x20) = FUN_00aadd90;
    pcVar1 = FUN_00aadd90;
  }
  else {
    uVar3 = *(undefined4 *)(in_ECX + 0x28);
  }
  if (*(int *)(in_ECX + 0x24) == 0) {
    *(code **)(in_ECX + 0x24) = FUN_00aaddb0;
  }
  if (pcVar1 == FUN_00aadd90) {
    pvVar2 = calloc(1,0x18);
  }
  else {
    pvVar2 = (void *)(*pcVar1)(uVar3);
  }
  *(void **)(in_ECX + 0x1c) = pvVar2;
  if (pvVar2 == (void *)0x0) {
    return 0xfffffffc;
  }
  *(undefined4 *)((int)pvVar2 + 0x14) = 0;
  pcVar1 = FUN_00aaddd0;
  *(undefined4 *)(*(int *)(in_ECX + 0x1c) + 0xc) = 0;
  *(undefined4 *)(*(int *)(in_ECX + 0x1c) + 0x10) = 0xf;
  if (*(int *)(*(int *)(in_ECX + 0x1c) + 0xc) != 0) {
    pcVar1 = (code *)0x0;
  }
  if (*(code **)(in_ECX + 0x20) == FUN_00aadd90) {
    _Memory = calloc(1,0x40);
  }
  else {
    _Memory = (undefined4 *)(**(code **)(in_ECX + 0x20))(*(undefined4 *)(in_ECX + 0x28));
  }
  if (_Memory != (undefined4 *)0x0) {
    if (*(code **)(in_ECX + 0x20) == FUN_00aadd90) {
      pvVar2 = calloc(8,0x5a0);
    }
    else {
      pvVar2 = (void *)(**(code **)(in_ECX + 0x20))(*(undefined4 *)(in_ECX + 0x28));
    }
    _Memory[9] = pvVar2;
    uVar3 = *(undefined4 *)(in_ECX + 0x28);
    if (pvVar2 == (void *)0x0) {
      pcVar1 = *(code **)(in_ECX + 0x24);
      if (pcVar1 == FUN_00aaddb0) {
        free(_Memory);
        goto LAB_00aaf953;
      }
    }
    else {
      if (*(code **)(in_ECX + 0x20) == FUN_00aadd90) {
        pvVar2 = calloc(1,0x8000);
      }
      else {
        pvVar2 = (void *)(**(code **)(in_ECX + 0x20))(uVar3);
      }
      _Memory[10] = pvVar2;
      if (pvVar2 != (void *)0x0) {
        *_Memory = 0;
        _Memory[0xb] = (int)pvVar2 + 0x8000;
        _Memory[0xe] = pcVar1;
        _Memory[7] = 0;
        _Memory[8] = 0;
        _Memory[0xd] = pvVar2;
        _Memory[0xc] = pvVar2;
        if (pcVar1 != (code *)0x0) {
          uVar3 = (*pcVar1)(0,0,0);
          _Memory[0xf] = uVar3;
          *(undefined4 *)(in_ECX + 0x30) = uVar3;
        }
        *(undefined4 **)(*(int *)(in_ECX + 0x1c) + 0x14) = _Memory;
        FUN_00aaf6b0();
        return 0;
      }
      if (*(code **)(in_ECX + 0x24) == FUN_00aaddb0) {
        free((void *)_Memory[9]);
      }
      else {
        (**(code **)(in_ECX + 0x24))(*(undefined4 *)(in_ECX + 0x28));
      }
      pcVar1 = *(code **)(in_ECX + 0x24);
      if (pcVar1 == FUN_00aaddb0) {
        free(_Memory);
        goto LAB_00aaf953;
      }
      uVar3 = *(undefined4 *)(in_ECX + 0x28);
    }
    (*pcVar1)(uVar3);
  }
LAB_00aaf953:
  *(undefined4 *)(*(int *)(in_ECX + 0x1c) + 0x14) = 0;
  FUN_00aaf700();
  return 0xfffffffc;
}

