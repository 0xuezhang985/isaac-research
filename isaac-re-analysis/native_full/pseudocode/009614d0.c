/* Static decompiler output; not original source. Address 0x009614d0 */

void FUN_009614d0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  float fVar4;
  
  in_ECX[0xd3] = *(int *)(param_1 + 0x34c);
  in_ECX[0xd4] = *(int *)(param_1 + 0x350);
  (**(code **)(*in_ECX + 0x3c))(param_1 + 0x1b8,0xffffffff,0xff,0,1);
  iVar1 = *(int *)(param_1 + 0x414);
  iVar2 = *(int *)(param_1 + 0x418);
  iVar3 = *(int *)(param_1 + 0x41c);
  in_ECX[0x104] = *(int *)(param_1 + 0x410);
  in_ECX[0x105] = iVar1;
  in_ECX[0x106] = iVar2;
  in_ECX[0x107] = iVar3;
  (**(code **)(*in_ECX + 0x40))(*(undefined4 *)(param_1 + 0x388));
  fVar4 = *(float *)(param_1 + 0x43c);
  if (360.0 < ABS(fVar4)) {
    FUN_00499d20();
  }
  if (fVar4 <= 180.0) {
    if (fVar4 < -180.0) {
      fVar4 = fVar4 + 360.0;
    }
  }
  else {
    fVar4 = fVar4 - 360.0;
  }
  in_ECX[0x10f] = (int)fVar4;
  in_ECX[0x39] = *(int *)(param_1 + 0xe4);
  in_ECX[0x3a] = *(int *)(param_1 + 0xe8);
  *(undefined1 *)((int)in_ECX + 0x4e6) = *(undefined1 *)(param_1 + 0x4e6);
  *(undefined1 *)((int)in_ECX + 0x4e5) = *(undefined1 *)(param_1 + 0x4e5);
  return;
}

