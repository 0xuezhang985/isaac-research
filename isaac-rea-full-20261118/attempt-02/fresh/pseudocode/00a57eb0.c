/* Static decompiler output; not original source. Address 0x00a57eb0 */

uint FUN_00a57eb0(void *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int *in_ECX;
  uint _Size;
  
  if (in_ECX[6] != 0) {
    FUN_00a112c0(0x10,"Attempting to write to a read-only buffer\n");
  }
  _Size = param_2 * param_3;
  if (_Size == 0) {
    return 0;
  }
  uVar1 = in_ECX[2];
  if (uVar1 <= _Size && _Size - uVar1 != 0) {
    (**(code **)(*in_ECX + 0x20))();
    (**(code **)(*in_ECX + 0x2c))(param_1,param_2,param_3);
    in_ECX[1] = in_ECX[1] + _Size;
    in_ECX[8] = in_ECX[8] + _Size;
    in_ECX[9] = in_ECX[8];
    return _Size;
  }
  if ((uint)(in_ECX[4] - in_ECX[3]) < in_ECX[7] + _Size) {
    uVar2 = _Size + 0x1000 + (in_ECX[4] - in_ECX[3]);
    if (uVar1 <= uVar2) {
      (**(code **)(*in_ECX + 0x20))();
      uVar2 = _Size + 0x1000;
    }
    FUN_007dccd0(uVar2);
  }
  memcpy((void *)(in_ECX[7] + in_ECX[3]),param_1,_Size);
  in_ECX[8] = in_ECX[8] + _Size;
  in_ECX[7] = in_ECX[7] + _Size;
  in_ECX[1] = *(int *)((-(uint)((uint)in_ECX[1] < (uint)in_ECX[8]) & 0x1c) + 4 + (int)in_ECX);
  return _Size;
}

