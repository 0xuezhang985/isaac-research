/* Static decompiler output; not original source. Address 0x00aed9b0 */

void FUN_00aed9b0(undefined4 param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar1 = param_2;
  if ((*(int *)(param_2 + 0x10) == 0) && (*(ushort *)(param_2 + 10) < *(ushort *)(param_2 + 0xc))) {
    FUN_00aeb3f0(param_2 - 1 & 0xffc00000,param_2,&param_2);
    uVar2 = param_2;
    if (*(uint *)(uVar1 + 0x18) < 0x80000000) {
      uVar2 = *(uint *)(uVar1 + 0x18);
    }
    uVar3 = (uint)*(ushort *)(uVar1 + 0xc) - (uint)*(ushort *)(uVar1 + 10);
    if (uVar2 < 0x1000) {
      uVar4 = (uint)(0x1000 / (ulonglong)uVar2);
      if (uVar4 == 0) {
        uVar4 = 1;
      }
    }
    else {
      uVar4 = 1;
    }
    if (uVar3 <= uVar4) {
      uVar4 = uVar3;
    }
    FUN_00aeda50(uVar1,uVar2,uVar4,param_3 + 0x1e8);
    *(short *)(uVar1 + 10) = *(short *)(uVar1 + 10) + (short)uVar4;
    if ((*(byte *)(uVar1 + 8) & 4) == 0) {
      *(byte *)(uVar1 + 0xf) = *(byte *)(uVar1 + 0xf) & 0xfe;
    }
  }
  return;
}

