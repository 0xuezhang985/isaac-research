/* Static decompiler output; not original source. Address 0x008d2450 */

void FUN_008d2450(void)

{
  int in_ECX;
  undefined4 extraout_ECX;
  int iVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 local_c;
  
  if (*(int *)(in_ECX + 4) != 0) {
    local_34 = DAT_00c78dc4 * 0.5;
    local_c = 0;
    local_30 = DAT_00c78edc * 0.5;
    local_2c = local_34;
    local_28 = local_30;
    if (*(int *)(in_ECX + 4) == 2) {
      local_1c = 0x3f48c8c9;
      uStack_18 = 0x3f37b7b8;
      uStack_14 = 0x3f23a3a4;
      uStack_10 = 0x3eaaaaab;
      FUN_00424d70(&local_34,&local_1c,0x43b40000,*(undefined4 *)(in_ECX + 0x848));
      if (-1 < *(int *)(in_ECX + 0x834)) {
        fVar3 = *(float *)(in_ECX + 0x838);
        fVar4 = (float)*(int *)(in_ECX + 0x834) * fVar3;
        FUN_00a0f610(0x6599ff99);
        FUN_00424d70(&local_34,extraout_ECX,fVar3 + fVar4,*(undefined4 *)(in_ECX + 0x848));
      }
      uVar2 = 0;
      iVar1 = *(int *)(*(int *)(in_ECX + 0x7cc) + *(int *)(in_ECX + 0x7d8) * 0xc);
      if (*(int *)(*(int *)(in_ECX + 0x7cc) + 4 + *(int *)(in_ECX + 0x7d8) * 0xc) - iVar1 >> 2 != 0)
      {
        do {
          FUN_00430750(*(undefined4 *)(iVar1 + uVar2 * 4),0);
          FUN_004303e0();
          local_34 = *(float *)(in_ECX + 0x804) - 20.0;
          fVar4 = ((float)((double)(int)uVar2 + (double)(&DAT_00bacb00)[-((int)uVar2 >> 0x1f)]) *
                   *(float *)(in_ECX + 0x838) + *(float *)(in_ECX + 0x838) * 0.5) * 0.017453292;
          fVar3 = fVar4;
          FUN_0041d540();
          FUN_0041d520();
          local_24 = (fVar3 * local_34 - fVar4 * 0.0) + local_2c;
          local_20 = fVar4 * local_34 + fVar3 * 0.0 + local_28;
          FUN_004305c0(&local_24);
          uVar2 = uVar2 + 1;
          iVar1 = *(int *)(*(int *)(in_ECX + 0x7cc) + *(int *)(in_ECX + 0x7d8) * 0xc);
        } while (uVar2 < (uint)(*(int *)(*(int *)(in_ECX + 0x7cc) + 4 +
                                        *(int *)(in_ECX + 0x7d8) * 0xc) - iVar1 >> 2));
        return;
      }
    }
    else {
      fVar3 = *(float *)(in_ECX + 0x840) - (*(float *)(in_ECX + 0x844) - *(float *)(in_ECX + 0x848))
      ;
      local_1c = 0x3f48c8c9;
      uStack_18 = 0x3f37b7b8;
      uStack_14 = 0x3f23a3a4;
      uStack_10 = 0x3eaaaaab;
      if (fVar3 <= 0.0) {
        fVar3 = 0.0;
      }
      FUN_00424d70(&local_34,&local_1c,0x43b40000,fVar3);
    }
  }
  return;
}

