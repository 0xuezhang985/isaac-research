/* Static decompiler output; not original source. Address 0x00a2c250 */

uint FUN_00a2c250(undefined4 param_1,void *param_2,int param_3,int param_4)

{
  void *pvVar1;
  uint uVar2;
  int in_ECX;
  uint _Size;
  void *pvVar3;
  uint _Size_00;
  void *local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b122ad;
  local_10 = ExceptionList;
  if (in_ECX == 0) {
    return 0;
  }
  local_1c = (void *)0x0;
  local_18 = 0;
  local_14 = 0;
  local_8 = 0;
  ExceptionList = &local_10;
  FUN_00a2c6e0(param_1,&local_1c,param_4,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  if (param_4 == 0) {
    _Size_00 = 1;
  }
  else if (param_4 == 1) {
    _Size_00 = 2;
  }
  else {
    FUN_00a112c0(0x10,"Unknown encoding specified\n");
    _Size_00 = 0;
  }
  pvVar1 = local_1c;
  uVar2 = (param_3 + -1) * _Size_00;
  _Size = local_18 - (int)local_1c;
  if (uVar2 < (uint)(local_18 - (int)local_1c)) {
    _Size = uVar2;
  }
  if (_Size != 0) {
    memcpy(param_2,local_1c,_Size);
  }
  memset((void *)((int)param_2 + _Size),0,_Size_00);
  if (pvVar1 != (void *)0x0) {
    uVar2 = local_14 - (int)pvVar1;
    pvVar3 = pvVar1;
    if (0xfff < uVar2) {
      pvVar3 = *(void **)((int)pvVar1 + -4);
      uVar2 = uVar2 + 0x23;
      if (0x1f < (uint)((int)pvVar1 + (-4 - (int)pvVar3))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pvVar3,uVar2);
  }
  ExceptionList = local_10;
  return _Size / _Size_00;
}

