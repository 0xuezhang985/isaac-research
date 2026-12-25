/* Static decompiler output; not original source. Address 0x00925ce0 */

void FUN_00925ce0(uint param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  byte bVar4;
  float fVar5;
  float fVar6;
  
  *(byte *)(in_ECX + 0x67) = (byte)param_1;
  bVar4 = (byte)param_1;
  if ((byte)param_1 != 0) {
    iVar1 = FUN_00a1a2e0();
    if (iVar1 == 0) {
      _wassert(L"monitor != NULL",
               L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\monitor.c"
               ,0x1c1);
    }
    if (DAT_00c73680 == 0) {
      FUN_00a69f60(0x10001,0);
      uVar2 = 0;
    }
    else {
      iVar3 = (*DAT_00c736fc)(iVar1,iVar1 + 0x98U);
      uVar2 = -(uint)(iVar3 != 0) & iVar1 + 0x98U;
    }
    iVar1 = *(int *)(uVar2 + 0x14);
    fVar5 = (float)iVar1 / 60.0;
    FUN_00925f30();
    fVar6 = 1.0 - fVar5;
    if (fVar5 <= 1.0 - fVar5) {
      fVar6 = fVar5;
    }
    if (0.04 < fVar6) {
      FUN_00a112c0(1,"Display Hz: %d, Target: 60.. disabling vsync for this session.\n",iVar1);
      param_1 = param_1 & 0xffffff00;
      bVar4 = 0;
    }
  }
  if (bVar4 != ((byte)(DAT_00c798e4 >> 9) & 1)) {
    if (bVar4 == 0) {
      DAT_00c798e4 = DAT_00c798e4 & 0xfffffdff;
    }
    else {
      DAT_00c798e4 = DAT_00c798e4 | 0x200;
    }
    FUN_00a1a470(param_1);
  }
  return;
}

