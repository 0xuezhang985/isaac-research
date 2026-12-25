/* Static decompiler output; not original source. Address 0x00a2c570 */

void FUN_00a2c570(ushort *param_1,int param_2,int *param_3)

{
  ushort uVar1;
  void *_Dst;
  uint uVar2;
  size_t _Size;
  uint uVar3;
  
  if (param_1 + param_2 <= param_1) {
    return;
  }
  uVar3 = (uint)*param_1;
  if (uVar3 - 0xd800 < 0x400) {
    if (param_1 + param_2 <= param_1 + 1) {
      return;
    }
    uVar1 = param_1[1];
    if ((ushort)(uVar1 + 0x2400) < 0x400) {
      uVar3 = uVar3 * 0x400 + -0x35fdc00 + (uint)uVar1;
    }
  }
  if (uVar3 < 0x80) {
    param_2 = 1;
    _Size = 1;
  }
  else if (uVar3 < 0x800) {
    param_2 = 2;
    _Size = 2;
  }
  else if ((uVar3 < 0x10000) || (0x10ffff < uVar3)) {
    _Size = 3;
    param_2 = 3;
  }
  else {
    param_2 = 4;
    _Size = 4;
  }
  _Dst = (void *)param_3[1];
  uVar3 = (int)_Dst - *param_3;
  uVar2 = uVar3 + _Size;
  if (uVar2 < uVar3) {
    param_3[1] = *param_3 + uVar2;
  }
  else if (uVar3 < uVar2) {
    if ((uint)(param_3[2] - *param_3) < uVar2) {
      FUN_007dedb0(uVar2,_Size);
    }
    else {
      memset(_Dst,0,_Size);
      param_3[1] = (int)_Dst + _Size;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x00a2c680. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&PTR_LAB_00a2c6cc)[param_2 + -1])();
  return;
}

