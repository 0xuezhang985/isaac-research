/* Static decompiler output; not original source. Address 0x007059f0 */

void FUN_007059f0(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  
  if (param_2 < 1) {
    param_2 = 0;
  }
  iVar4 = 0x3f;
  if (param_2 < 0x3f) {
    iVar4 = param_2;
  }
  *(undefined4 *)(in_ECX + 0x2653c) = param_1;
  *(undefined4 *)(in_ECX + 0x26538) = param_1;
  FUN_00956780();
  FUN_0092dc30(0x21,0x40400000,2,0,0x3f000000,0);
  if (((iVar4 != 0) && (iVar5 = *(int *)(in_ECX + 0x18300), *(int *)(iVar5 + 0x1d18) != 0x12)) &&
     (*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 8) != 0x10)) {
    if (iVar4 == 0x3f) {
      uVar3 = FUN_006eef60();
      iVar4 = *(int *)(&DAT_00b67fb0 + (uVar3 & 0xf) * 4);
      iVar5 = *(int *)(in_ECX + 0x18300);
    }
    uVar3 = 0;
    if (*(int *)(iVar5 + 0x1264) != 0) {
      do {
        piVar1 = *(int **)(*(int *)(iVar5 + 0x125c) + uVar3 * 4);
        if ((piVar1[0x5b] & 0x40U) != 0) {
          (**(code **)(*piVar1 + 0x28))();
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)(iVar5 + 0x1264));
      iVar5 = *(int *)(in_ECX + 0x18300);
    }
    iVar2 = DAT_00c71678;
    if ((iVar4 < 0) || (0x3e < iVar4)) {
      iVar4 = 1;
    }
    *(int *)(iVar5 + 0x1d18) = iVar4;
    *(undefined4 *)(iVar5 + 0x6ae0) = 0x42500000;
    *(undefined4 *)(iVar5 + 0x6ae4) = 0x42500000;
    iVar4 = *(int *)(*(int *)(iVar2 + 0x18300) + 0x10);
    *(float *)(iVar5 + 0x6ae8) =
         (float)(*(int *)(*(int *)(iVar2 + 0x18300) + 0xc) + -2) * 26.0 + 52.0;
    *(float *)(iVar5 + 0x6aec) = (float)(iVar4 + -2) * 26.0 + 52.0;
    FUN_0093da00();
  }
  return;
}

