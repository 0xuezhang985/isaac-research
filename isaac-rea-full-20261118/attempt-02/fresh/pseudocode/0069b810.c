/* Static decompiler output; not original source. Address 0x0069b810 */

void FUN_0069b810(undefined4 *param_1)

{
  void *_Src;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  size_t _Size;
  int *piVar4;
  undefined4 *in_ECX;
  void *_Dst;
  
  *in_ECX = *param_1;
  piVar4 = param_1 + 1;
  if (in_ECX + 1 != piVar4) {
    if (0xf < (uint)param_1[6]) {
      piVar4 = (int *)*piVar4;
    }
    FUN_0040ccd0(piVar4,param_1[5]);
  }
  piVar4 = param_1 + 7;
  if (in_ECX + 7 != piVar4) {
    if (0xf < (uint)param_1[0xc]) {
      piVar4 = (int *)*piVar4;
    }
    FUN_0040ccd0(piVar4,param_1[0xb]);
  }
  piVar4 = param_1 + 0xd;
  if (in_ECX + 0xd != piVar4) {
    if (0xf < (uint)param_1[0x12]) {
      piVar4 = (int *)*piVar4;
    }
    FUN_0040ccd0(piVar4,param_1[0x11]);
  }
  piVar4 = param_1 + 0x13;
  if (in_ECX + 0x13 != piVar4) {
    if (0xf < (uint)param_1[0x18]) {
      piVar4 = (int *)*piVar4;
    }
    FUN_0040ccd0(piVar4,param_1[0x17]);
  }
  piVar4 = param_1 + 0x19;
  if (in_ECX + 0x19 != piVar4) {
    if (0xf < (uint)param_1[0x1e]) {
      piVar4 = (int *)*piVar4;
    }
    FUN_0040ccd0(piVar4,param_1[0x1d]);
  }
  piVar4 = param_1 + 0x1f;
  if (in_ECX + 0x1f != piVar4) {
    if (0xf < (uint)param_1[0x24]) {
      piVar4 = (int *)*piVar4;
    }
    FUN_0040ccd0(piVar4,param_1[0x23]);
  }
  piVar4 = param_1 + 0x25;
  if (in_ECX + 0x25 != piVar4) {
    if (0xf < (uint)param_1[0x2a]) {
      piVar4 = (int *)*piVar4;
    }
    FUN_0040ccd0(piVar4,param_1[0x29]);
  }
  in_ECX[0x2b] = param_1[0x2b];
  in_ECX[0x2c] = param_1[0x2c];
  in_ECX[0x2d] = param_1[0x2d];
  in_ECX[0x2e] = param_1[0x2e];
  in_ECX[0x2f] = param_1[0x2f];
  in_ECX[0x30] = param_1[0x30];
  in_ECX[0x31] = param_1[0x31];
  in_ECX[0x32] = param_1[0x32];
  in_ECX[0x33] = param_1[0x33];
  piVar4 = in_ECX + 0x35;
  *(undefined1 *)(in_ECX + 0x34) = *(undefined1 *)(param_1 + 0x34);
  if (piVar4 != param_1 + 0x35) {
    _Src = (void *)param_1[0x35];
    _Size = param_1[0x36] - (int)_Src;
    _Dst = (void *)*piVar4;
    if ((uint)(in_ECX[0x37] - (int)_Dst >> 2) < (uint)((int)_Size >> 2)) {
      FUN_006a0d30((int)_Size >> 2);
      _Dst = (void *)*piVar4;
    }
    memmove(_Dst,_Src,_Size);
    in_ECX[0x36] = (int)_Dst + _Size;
  }
  in_ECX[0x38] = param_1[0x38];
  in_ECX[0x39] = param_1[0x39];
  in_ECX[0x3a] = param_1[0x3a];
  in_ECX[0x3b] = param_1[0x3b];
  in_ECX[0x3c] = param_1[0x3c];
  piVar4 = param_1 + 0x3d;
  if (in_ECX + 0x3d != piVar4) {
    if (0xf < (uint)param_1[0x42]) {
      piVar4 = (int *)*piVar4;
    }
    FUN_0040ccd0(piVar4,param_1[0x41]);
  }
  piVar4 = param_1 + 0x43;
  if (in_ECX + 0x43 != piVar4) {
    if (0xf < (uint)param_1[0x48]) {
      piVar4 = (int *)*piVar4;
    }
    FUN_0040ccd0(piVar4,param_1[0x47]);
  }
  in_ECX[0x49] = param_1[0x49];
  *(undefined1 *)(in_ECX + 0x4a) = *(undefined1 *)(param_1 + 0x4a);
  in_ECX[0x4b] = param_1[0x4b];
  uVar1 = param_1[0x4d];
  uVar2 = param_1[0x4e];
  uVar3 = param_1[0x4f];
  in_ECX[0x4c] = param_1[0x4c];
  in_ECX[0x4d] = uVar1;
  in_ECX[0x4e] = uVar2;
  in_ECX[0x4f] = uVar3;
  *(undefined8 *)(in_ECX + 0x50) = *(undefined8 *)(param_1 + 0x50);
  return;
}

