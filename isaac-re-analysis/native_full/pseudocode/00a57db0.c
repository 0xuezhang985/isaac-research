/* Static decompiler output; not original source. Address 0x00a57db0 */

size_t FUN_00a57db0(void *param_1,size_t param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int *in_ECX;
  size_t _Size;
  uint uVar3;
  uint _Size_00;
  uint uVar4;
  
  _Size_00 = param_2 * param_3;
  if (_Size_00 == 0) {
    return 0;
  }
  iVar1 = in_ECX[6];
  param_2 = 0;
  if (iVar1 == 0) {
    param_3 = in_ECX[3];
    uVar3 = in_ECX[4] - in_ECX[3];
  }
  else {
    uVar3 = in_ECX[1];
    param_3 = iVar1;
  }
  uVar2 = in_ECX[7];
  if (uVar3 < in_ECX[7] + _Size_00) {
    _Size = uVar3 - uVar2;
    uVar4 = _Size_00;
    if (0 < (int)_Size) {
      memcpy(param_1,(void *)(uVar2 + param_3),_Size);
      param_1 = (void *)((int)param_1 + _Size);
      in_ECX[8] = in_ECX[8] + _Size;
      iVar1 = in_ECX[6];
      uVar4 = _Size_00 - _Size;
      param_2 = _Size;
    }
    if (iVar1 != 0) {
      return param_2;
    }
    in_ECX[4] = in_ECX[3];
    in_ECX[7] = 0;
    if ((uint)in_ECX[2] < uVar4) {
      iVar1 = (**(code **)(*in_ECX + 0x28))(param_1,1,uVar4);
      in_ECX[8] = in_ECX[8] + iVar1;
      return iVar1 + param_2;
    }
    FUN_00a57fc0();
    uVar3 = in_ECX[4] - in_ECX[3];
    _Size_00 = uVar3;
    if (uVar4 <= uVar3) {
      _Size_00 = uVar4;
    }
    if (in_ECX[6] != 0) {
      uVar3 = in_ECX[1];
    }
    uVar2 = in_ECX[7];
  }
  if (uVar3 <= uVar2) {
    return param_2;
  }
  memcpy(param_1,(void *)(uVar2 + param_3),_Size_00);
  in_ECX[7] = in_ECX[7] + _Size_00;
  in_ECX[8] = in_ECX[8] + _Size_00;
  return param_2 + _Size_00;
}

