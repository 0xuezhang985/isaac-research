/* Static decompiler output; not original source. Address 0x005ccd80 */

void FUN_005ccd80(void)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  uint uVar3;
  float fVar4;
  float fVar5;
  
  iVar2 = in_ECX[0xb];
  if (iVar2 == 0) {
    fVar4 = 1.0 - (float)in_ECX[0x104] / (float)in_ECX[0x105];
    fVar4 = fVar4 * fVar4;
    in_ECX[0x149] = (int)fVar4;
    in_ECX[0xd3] = 0;
    in_ECX[0xd4] = (int)((1.0 - fVar4) * -50.0);
  }
  else if (iVar2 == 1) {
    iVar2 = in_ECX[0x104];
    if (iVar2 == 0) {
      FUN_0041e420(in_ECX + 0x106,0x100,&DAT_00b62fe0,(double)(float)in_ECX[0xcd]);
      iVar2 = in_ECX[0x104];
    }
    iVar1 = DAT_00c71678;
    iVar2 = in_ECX[0x105] - iVar2;
    if (10 < iVar2) {
      iVar2 = 10;
    }
    in_ECX[0x149] = (int)((float)iVar2 / 10.0);
    fVar4 = (float)(*(int *)(iVar1 + 0x264f8) - in_ECX[0xca]) * 0.2;
    FUN_0041d520();
    if ((*(byte *)(in_ECX + 8) & 1) == 0) {
      fVar4 = fVar4 * 15.0;
    }
    else {
      fVar4 = fVar4 * -15.0;
    }
    in_ECX[0xd3] = (int)fVar4;
    in_ECX[0xd4] = 0;
  }
  else if (iVar2 == 2) {
    uVar3 = in_ECX[0x104];
    if (uVar3 == 0) {
      FUN_0041e420(in_ECX + 0x106,0x100,&DAT_00b1bb84,(int)(float)in_ECX[0xcd]);
      uVar3 = in_ECX[0x104];
    }
    iVar2 = 0x3f800000;
    if ((in_ECX[0x105] + -0xf <= (int)uVar3) && ((uVar3 & 1) != 0)) {
      iVar2 = 0;
    }
    in_ECX[0x146] = 0x3f800000;
    in_ECX[0x147] = 0x3f800000;
    in_ECX[0x148] = 0x3f800000;
    in_ECX[0x149] = iVar2;
    in_ECX[0x14a] = 0;
  }
  fVar4 = (float)in_ECX[0xdb] * (float)in_ECX[0xd8];
  in_ECX[0x104] = in_ECX[0x104] + 1;
  fVar5 = (float)in_ECX[0xdb] * (float)in_ECX[0xd9];
  in_ECX[0xdb] = in_ECX[0xda];
  in_ECX[0xd8] = (int)fVar4;
  in_ECX[0xd9] = (int)fVar5;
  in_ECX[0xcf] = (int)(fVar4 + (float)in_ECX[0xcf]);
  in_ECX[0xd0] = (int)(fVar5 + (float)in_ECX[0xd0]);
  if (in_ECX[0x105] < in_ECX[0x104]) {
    (**(code **)(*in_ECX + 0x28))();
  }
  return;
}

