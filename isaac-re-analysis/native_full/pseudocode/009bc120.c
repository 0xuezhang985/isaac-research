/* Static decompiler output; not original source. Address 0x009bc120 */

void FUN_009bc120(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  int iVar3;
  uint uVar4;
  bool bVar5;
  float local_10;
  float local_c;
  
  if (*(int *)(param_1 + 0x2c) != 0) {
    bVar5 = true;
    if ((*(int *)(param_1 + 0x1aec) == 0x3b) && (*(int *)(param_1 + 0x3bc) != 0)) {
      bVar5 = *(int *)(*(int *)(param_1 + 0x3bc) + 0x28) != 1;
    }
    uVar4 = 1;
    iVar3 = *in_ECX;
    if (1 < (uint)(in_ECX[1] - iVar3 >> 2)) {
      do {
        iVar1 = *(int *)(iVar3 + uVar4 * 4);
        if ((iVar1 == param_1) && (FUN_009ba000(iVar1,iVar3), bVar5)) {
          uVar2 = FUN_006eef60();
          local_10 = *(float *)(param_1 + 0x33c) + 0.0;
          local_c = *(float *)(param_1 + 0x340) - 10.0;
          FUN_006fe410(1000,0xf,&local_10,&DAT_00c7b640,0,0,uVar2,0);
        }
        uVar4 = uVar4 + 1;
        iVar3 = *in_ECX;
      } while (uVar4 < (uint)(in_ECX[1] - iVar3 >> 2));
    }
    return;
  }
  in_ECX[0x1f] = param_1;
  FUN_00929b40(10,1);
  FUN_007e1d50(0x5d,*(undefined4 *)(DAT_00c7169c + 0x2a354));
  if (8 < (*(int *)(DAT_00c7169c + 0x2a2dc) - *(int *)(DAT_00c7169c + 0x2a2d8)) / 0x60) {
    *(undefined4 *)(DAT_00c7169c + 0x2a2cc) = 8;
  }
  FUN_006f9770(1);
  return;
}

