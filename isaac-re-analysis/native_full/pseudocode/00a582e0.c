/* Static decompiler output; not original source. Address 0x00a582e0 */

size_t FUN_00a582e0(void *param_1,size_t param_2,int param_3)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  size_t _Size;
  uint uVar3;
  uint _Size_00;
  uint uVar4;
  
  _Size_00 = param_2 * param_3;
  if (_Size_00 == 0) {
    return 0;
  }
  iVar1 = *(int *)(in_ECX + -0x10);
  param_2 = 0;
  if (iVar1 == 0) {
    uVar3 = *(int *)(in_ECX + -0x18) - *(int *)(in_ECX + -0x1c);
    iVar1 = *(int *)(in_ECX + -0x1c);
  }
  else {
    uVar3 = *(uint *)(in_ECX + -0x24);
  }
  uVar2 = *(uint *)(in_ECX + -0xc);
  if (uVar3 < uVar2 + _Size_00) {
    _Size = uVar3 - uVar2;
    uVar4 = _Size_00;
    if (0 < (int)_Size) {
      memcpy(param_1,(void *)(iVar1 + uVar2),_Size);
      *(int *)(in_ECX + -8) = *(int *)(in_ECX + -8) + _Size;
      param_1 = (void *)((int)param_1 + _Size);
      uVar4 = _Size_00 - _Size;
      param_2 = _Size;
    }
    if (*(int *)(in_ECX + -0x10) != 0) {
      return param_2;
    }
    *(undefined4 *)(in_ECX + -0x18) = *(undefined4 *)(in_ECX + -0x1c);
    *(undefined4 *)(in_ECX + -0xc) = 0;
    if (*(uint *)(in_ECX + -0x20) < uVar4) {
      iVar1 = (**(code **)(*(int *)(in_ECX + -0x28) + 0x28))(param_1,1,uVar4);
      *(int *)(in_ECX + -8) = *(int *)(in_ECX + -8) + iVar1;
      return iVar1 + param_2;
    }
    FUN_00a57fc0();
    uVar3 = *(int *)(in_ECX + -0x18) - *(int *)(in_ECX + -0x1c);
    _Size_00 = uVar3;
    if (uVar4 <= uVar3) {
      _Size_00 = uVar4;
    }
    if (*(int *)(in_ECX + -0x10) != 0) {
      uVar3 = *(uint *)(in_ECX + -0x24);
    }
    uVar2 = *(uint *)(in_ECX + -0xc);
  }
  if (uVar3 <= uVar2) {
    return param_2;
  }
  memcpy(param_1,(void *)(iVar1 + uVar2),_Size_00);
  *(int *)(in_ECX + -0xc) = *(int *)(in_ECX + -0xc) + _Size_00;
  *(int *)(in_ECX + -8) = *(int *)(in_ECX + -8) + _Size_00;
  return param_2 + _Size_00;
}

