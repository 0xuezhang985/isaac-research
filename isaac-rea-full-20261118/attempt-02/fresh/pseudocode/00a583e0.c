/* Static decompiler output; not original source. Address 0x00a583e0 */

uint FUN_00a583e0(void *param_1,int param_2,int param_3)

{
  int in_ECX;
  uint uVar1;
  uint _Size;
  
  if (*(int *)(in_ECX + -0x10) != 0) {
    FUN_00a112c0(0x10,"Attempting to write to a read-only buffer\n");
  }
  _Size = param_2 * param_3;
  if (_Size == 0) {
    return 0;
  }
  if (*(uint *)(in_ECX + -0x20) <= _Size && _Size - *(uint *)(in_ECX + -0x20) != 0) {
    (**(code **)(*(int *)(in_ECX + -0x28) + 0x20))();
    (**(code **)(*(int *)(in_ECX + -0x28) + 0x2c))(param_1,param_2,param_3);
    *(int *)(in_ECX + -0x24) = *(int *)(in_ECX + -0x24) + _Size;
    *(int *)(in_ECX + -8) = *(int *)(in_ECX + -8) + _Size;
    *(undefined4 *)(in_ECX + -4) = *(undefined4 *)(in_ECX + -8);
    return _Size;
  }
  uVar1 = *(int *)(in_ECX + -0x18) - *(int *)(in_ECX + -0x1c);
  if (uVar1 < *(int *)(in_ECX + -0xc) + _Size) {
    uVar1 = _Size + 0x1000 + uVar1;
    if (*(uint *)(in_ECX + -0x20) <= uVar1) {
      (**(code **)(*(int *)(in_ECX + -0x28) + 0x20))();
      uVar1 = _Size + 0x1000;
    }
    FUN_007dccd0(uVar1);
  }
  memcpy((void *)(*(int *)(in_ECX + -0xc) + *(int *)(in_ECX + -0x1c)),param_1,_Size);
  *(int *)(in_ECX + -8) = *(int *)(in_ECX + -8) + _Size;
  *(int *)(in_ECX + -0xc) = *(int *)(in_ECX + -0xc) + _Size;
  *(undefined4 *)(in_ECX + -0x24) =
       *(undefined4 *)
        (((-(uint)(*(uint *)(in_ECX + -0x24) < *(uint *)(in_ECX + -8)) & 0x1c) - 0x24) + in_ECX);
  return _Size;
}

