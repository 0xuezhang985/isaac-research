/* Static decompiler output; not original source. Address 0x0098afa0 */

void FUN_0098afa0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  float in_XMM3_Da;
  
  iVar4 = DAT_00c72a20;
  uVar1 = param_1[1];
  uVar2 = param_1[2];
  uVar3 = param_1[3];
  *(undefined4 *)(DAT_00c72a20 + 0xf7d8) = *param_1;
  *(undefined4 *)(iVar4 + 0xf7dc) = uVar1;
  *(undefined4 *)(iVar4 + 0xf7e0) = uVar2;
  *(undefined4 *)(iVar4 + 0xf7e4) = uVar3;
  *(undefined8 *)(iVar4 + 0xf7e8) = *(undefined8 *)(param_1 + 4);
  *(float *)(iVar4 + 0xf7f4) =
       ABS(*(float *)(iVar4 + 0xf7dc) - *(float *)(iVar4 + 0xf7c4)) * in_XMM3_Da;
  *(float *)(iVar4 + 0xf7f8) =
       ABS(*(float *)(iVar4 + 0xf7e0) - *(float *)(iVar4 + 0xf7c8)) * in_XMM3_Da;
  *(float *)(iVar4 + 0xf7f0) =
       ABS(*(float *)(iVar4 + 0xf7d8) - *(float *)(iVar4 + 0xf7c0)) * in_XMM3_Da;
  *(float *)(iVar4 + 0xf7fc) =
       ABS(*(float *)(iVar4 + 0xf7e4) - *(float *)(iVar4 + 0xf7cc)) * in_XMM3_Da;
  *(float *)(iVar4 + 0xf800) =
       ABS(*(float *)(iVar4 + 0xf7e8) - *(float *)(iVar4 + 0xf7d0)) * in_XMM3_Da;
  *(float *)(iVar4 + 0xf804) =
       ABS(*(float *)(iVar4 + 0xf7ec) - *(float *)(iVar4 + 0xf7d4)) * in_XMM3_Da;
  *(undefined1 *)(iVar4 + 0xf7bc) = 1;
  return;
}

