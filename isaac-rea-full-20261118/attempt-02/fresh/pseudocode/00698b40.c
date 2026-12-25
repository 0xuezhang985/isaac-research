/* Static decompiler output; not original source. Address 0x00698b40 */

void FUN_00698b40(undefined4 *param_1)

{
  void *pvVar1;
  undefined4 uVar2;
  size_t sVar3;
  void *pvVar4;
  int *piVar5;
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  piVar5 = param_1 + 3;
  if (in_ECX + 3 != piVar5) {
    if (0xf < (uint)param_1[8]) {
      piVar5 = (int *)*piVar5;
    }
    FUN_0040ccd0(piVar5,param_1[7]);
  }
  in_ECX[9] = param_1[9];
  in_ECX[10] = param_1[10];
  *(undefined1 *)(in_ECX + 0xb) = *(undefined1 *)(param_1 + 0xb);
  in_ECX[0xc] = param_1[0xc];
  *(undefined1 *)(in_ECX + 0xd) = *(undefined1 *)(param_1 + 0xd);
  in_ECX[0xe] = param_1[0xe];
  in_ECX[0xf] = param_1[0xf];
  in_ECX[0x10] = param_1[0x10];
  in_ECX[0x11] = param_1[0x11];
  in_ECX[0x12] = param_1[0x12];
  in_ECX[0x13] = param_1[0x13];
  in_ECX[0x14] = param_1[0x14];
  in_ECX[0x15] = param_1[0x15];
  *(undefined1 *)(in_ECX + 0x16) = *(undefined1 *)(param_1 + 0x16);
  in_ECX[0x17] = param_1[0x17];
  in_ECX[0x18] = param_1[0x18];
  in_ECX[0x19] = param_1[0x19];
  if (in_ECX + 0x1a != param_1 + 0x1a) {
    FUN_006a0850(param_1[0x1a],param_1[0x1b],param_1);
  }
  piVar5 = param_1 + 0x1d;
  if (in_ECX + 0x1d != piVar5) {
    if (0xf < (uint)param_1[0x22]) {
      piVar5 = (int *)*piVar5;
    }
    FUN_0040ccd0(piVar5,param_1[0x21]);
  }
  if (in_ECX + 0x23 != param_1 + 0x23) {
    FUN_006a06b0(param_1[0x23],param_1[0x24],param_1);
  }
  piVar5 = in_ECX + 0x26;
  if (piVar5 != param_1 + 0x26) {
    pvVar1 = (void *)param_1[0x26];
    sVar3 = param_1[0x27] - (int)pvVar1;
    pvVar4 = (void *)*piVar5;
    if ((uint)(in_ECX[0x28] - (int)pvVar4 >> 2) < (uint)((int)sVar3 >> 2)) {
      FUN_006a0d30((int)sVar3 >> 2);
      pvVar4 = (void *)*piVar5;
    }
    memmove(pvVar4,pvVar1,sVar3);
    in_ECX[0x27] = sVar3 + (int)pvVar4;
  }
  piVar5 = in_ECX + 0x29;
  if (piVar5 != param_1 + 0x29) {
    pvVar1 = (void *)param_1[0x29];
    sVar3 = param_1[0x2a] - (int)pvVar1;
    pvVar4 = (void *)*piVar5;
    if ((uint)((in_ECX[0x2b] - (int)pvVar4) / 0xc) < (uint)((int)sVar3 / 0xc)) {
      FUN_006a0dc0((int)sVar3 / 0xc);
      pvVar4 = (void *)*piVar5;
    }
    memmove(pvVar4,pvVar1,sVar3);
    in_ECX[0x2a] = (int)pvVar4 + sVar3;
  }
  *(undefined1 *)(in_ECX + 0x2c) = *(undefined1 *)(param_1 + 0x2c);
  piVar5 = param_1 + 0x2d;
  if (in_ECX + 0x2d != piVar5) {
    if (0xf < (uint)param_1[0x32]) {
      piVar5 = (int *)*piVar5;
    }
    FUN_0040ccd0(piVar5,param_1[0x31]);
  }
  *(undefined1 *)(in_ECX + 0x33) = *(undefined1 *)(param_1 + 0x33);
  *(undefined1 *)((int)in_ECX + 0xcd) = *(undefined1 *)((int)param_1 + 0xcd);
  in_ECX[0x34] = param_1[0x34];
  uVar2 = param_1[0x37];
  in_ECX[0x36] = param_1[0x36];
  in_ECX[0x37] = uVar2;
  in_ECX[0x38] = param_1[0x38];
  in_ECX[0x39] = param_1[0x39];
  *(undefined1 *)(in_ECX + 0x3a) = *(undefined1 *)(param_1 + 0x3a);
  in_ECX[0x3b] = param_1[0x3b];
  in_ECX[0x3c] = param_1[0x3c];
  in_ECX[0x3d] = param_1[0x3d];
  piVar5 = param_1 + 0x3e;
  if (in_ECX + 0x3e != piVar5) {
    if (0xf < (uint)param_1[0x43]) {
      piVar5 = (int *)*piVar5;
    }
    FUN_0040ccd0(piVar5,param_1[0x42]);
  }
  piVar5 = param_1 + 0x44;
  if (in_ECX + 0x44 != piVar5) {
    if (0xf < (uint)param_1[0x49]) {
      piVar5 = (int *)*piVar5;
    }
    FUN_0040ccd0(piVar5,param_1[0x48]);
  }
  piVar5 = param_1 + 0x4a;
  if (in_ECX + 0x4a != piVar5) {
    if (0xf < (uint)param_1[0x4f]) {
      piVar5 = (int *)*piVar5;
    }
    FUN_0040ccd0(piVar5,param_1[0x4e]);
  }
  piVar5 = param_1 + 0x50;
  if (in_ECX + 0x50 != piVar5) {
    if (0xf < (uint)param_1[0x55]) {
      piVar5 = (int *)*piVar5;
    }
    FUN_0040ccd0(piVar5,param_1[0x54]);
  }
  in_ECX[0x56] = param_1[0x56];
  in_ECX[0x57] = param_1[0x57];
  in_ECX[0x58] = param_1[0x58];
  *(undefined1 *)(in_ECX + 0x59) = *(undefined1 *)(param_1 + 0x59);
  return;
}

