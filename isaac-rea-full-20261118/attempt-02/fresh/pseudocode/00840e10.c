/* Static decompiler output; not original source. Address 0x00840e10 */

void FUN_00840e10(float param_1,undefined4 param_2)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  int in_ECX;
  undefined4 extraout_ECX;
  undefined4 in_XMM1_Da;
  undefined1 local_9c [136];
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  pfVar1 = (float *)(in_ECX + 0xc);
  *pfVar1 = param_1;
  *(undefined4 *)(in_ECX + 0x10) = param_2;
  *(undefined4 *)(in_ECX + 0x14) = in_XMM1_Da;
  if (*(char *)(in_ECX + 8) != '\0') {
    *(undefined4 *)(in_ECX + 0xbc) = in_XMM1_Da;
    *(undefined4 *)(in_ECX + 0xc0) = in_XMM1_Da;
    FUN_0040a0d0(pfVar1,&DAT_00c7b640,&DAT_00c7b640);
    if (*(int *)(in_ECX + 0x54) != 0) {
      pfVar5 = (float *)FUN_0040ac70(0);
      if (pfVar5 != (float *)0x0) {
        fVar2 = *(float *)(in_ECX + 0x14);
        iVar3 = *(int *)(*(int *)(in_ECX + 0x18) + 0x10);
        iVar4 = *(int *)(*(int *)(in_ECX + 0x18) + 0x14);
        local_c = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * pfVar5[4] *
                  fVar2;
        local_8 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) * pfVar5[5] *
                  fVar2;
        local_14 = ((*pfVar5 + *pfVar1) - local_c * 0.5) + *(float *)(DAT_00c71678 + 0x2650c);
        local_10 = ((*(float *)(in_ECX + 0x10) + pfVar5[1]) - fVar2 * 9.0) +
                   *(float *)(DAT_00c71678 + 0x26510);
        FUN_00a0f550(0xffffffff);
        FUN_00a10e70(&local_14,&local_c,extraout_ECX);
        (**(code **)(**(int **)(in_ECX + 0x18) + 0x1c))(local_9c,&DAT_00c37944);
      }
    }
  }
  return;
}

