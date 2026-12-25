/* Static decompiler output; not original source. Address 0x0074a1b0 */

void FUN_0074a1b0(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 extraout_ECX;
  uint uVar5;
  
  if (param_1 < -0x13) {
    param_1 = -0x14;
  }
  iVar2 = 0xa8;
  if (param_1 < 0xa8) {
    iVar2 = param_1;
  }
  if (param_2 < 1) {
    param_2 = 0;
  }
  iVar3 = 7;
  if (param_2 < 7) {
    iVar3 = param_2;
  }
  iVar2 = FUN_00740bc0(iVar2,0xffffffff);
  uVar1 = *(undefined4 *)(iVar2 + 0x1c + iVar3 * 4);
  iVar2 = FUN_00740bc0(uVar1,0xffffffff);
  if (*(int *)(iVar2 + 0x10) != 0) {
    uVar5 = iVar3 + 2U & 0x80000003;
    if ((int)uVar5 < 0) {
      uVar5 = (uVar5 - 1 | 0xfffffffc) + 1;
    }
    FUN_0073da40(uVar1,uVar5,extraout_ECX);
    iVar3 = FUN_007f20e0(*(byte *)(*(int *)(iVar2 + 0x10) + 0x47) + 2,
                         *(undefined4 *)(*(int *)(iVar2 + 0x10) + 0x48));
    piVar4 = (int *)(iVar3 * 0x20 + *(int *)(iVar2 + 0x68));
    if (*piVar4 == 0) {
      *piVar4 = 0x10;
      piVar4[1] = 8;
      return;
    }
    if ((*piVar4 == 0x10) && (piVar4[1] == 7)) {
      piVar4[1] = 8;
    }
  }
  return;
}

