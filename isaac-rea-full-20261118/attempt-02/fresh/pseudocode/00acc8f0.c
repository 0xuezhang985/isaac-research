/* Static decompiler output; not original source. Address 0x00acc8f0 */

undefined4 FUN_00acc8f0(int param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  uint uVar2;
  uint uVar3;
  double dVar4;
  
  if (*(int *)(param_1 + 0x1a8) == 0) {
    FUN_00a6c200();
    uVar2 = *(uint *)(param_1 + 0x1a8);
    uVar3 = 0;
    if (uVar2 != 0) {
      do {
        dVar4 = (double)((float)((double)(int)uVar3 + (double)(&DAT_00bacb00)[-((int)uVar3 >> 0x1f)]
                                ) /
                        (float)((double)(int)(uVar2 - 1) +
                               (double)(&DAT_00bacb00)[-((int)(uVar2 - 1) >> 0x1f)]));
        libm_sse2_pow_precise();
        fminf((float)dVar4 * 65535.0 + 0.5,0x477fff00);
        uVar1 = FUN_00af0800();
        *(undefined2 *)(*(int *)(param_1 + 0x19c) + uVar3 * 2) = uVar1;
        *(undefined2 *)(*(int *)(param_1 + 0x1a0) + uVar3 * 2) = uVar1;
        *(undefined2 *)(*(int *)(param_1 + 0x1a4) + uVar3 * 2) = uVar1;
        uVar3 = uVar3 + 1;
        uVar2 = *(uint *)(param_1 + 0x1a8);
      } while (uVar3 < uVar2);
    }
  }
  FUN_00a6c200();
  memcpy((void *)*param_2,*(void **)(param_1 + 0x19c),param_2[3] * 2);
  memcpy((void *)param_2[1],*(void **)(param_1 + 0x1a0),param_2[3] * 2);
  memcpy((void *)param_2[2],*(void **)(param_1 + 0x1a4),param_2[3] * 2);
  return 1;
}

