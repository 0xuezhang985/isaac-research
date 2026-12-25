/* Static decompiler output; not original source. Address 0x0065cb60 */

void FUN_0065cb60(float *param_1)

{
  float fVar1;
  code *pcVar2;
  byte bVar3;
  int in_ECX;
  uint uVar4;
  uint uVar5;
  double dVar6;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  undefined4 local_8;
  
  if (*(char *)(in_ECX + 0x440) != '\0') {
    *(float *)(in_ECX + 0x350) = *(float *)(in_ECX + 0x350) - *(float *)(in_ECX + 0x410);
  }
  local_8 = 0xc;
  local_1c = (float)((*(int *)(DAT_00c71678 + 0x264f8) / 0x1e) * 100 + 1);
  if (((*(uint *)(in_ECX + 0x168) & 0x20) == 0) ||
     ((*(float *)(in_ECX + 0x460) == DAT_00c7b640 && (*(float *)(in_ECX + 0x464) == DAT_00c7b644))))
  {
    FUN_006b10f0();
  }
  else {
    local_c = DAT_00bf941c * DAT_00bf93e8;
    local_10 = (((*(float *)(in_ECX + 0x460) + *(float *)(in_ECX + 0x34c)) - 60.0) * 0.65 +
               (DAT_00c78dc4 - 338.0) * 0.5) * local_c + 0.5;
    dVar6 = floor((double)local_10);
    local_14 = (float)dVar6 / local_c;
    local_10 = (((*(float *)(in_ECX + 0x464) + *(float *)(in_ECX + 0x350)) - 140.0) * 0.65 +
               (DAT_00c78edc - 182.0) * 0.5) * local_c + 0.5;
    dVar6 = floor((double)local_10);
    local_10 = (float)dVar6;
    uVar4 = (uint)local_1c >> 5 ^ (uint)local_1c;
    uVar4 = uVar4 << 0x15 ^ uVar4;
    local_1c = (float)(uVar4 >> 0xc ^ uVar4);
    fVar1 = *param_1;
    *(float *)(in_ECX + 0x1a8) = local_10 / local_c + param_1[1];
    *(float *)(in_ECX + 0x1a4) = local_14 + fVar1;
    if (local_1c == 0.0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    uVar4 = (uint)local_1c >> 5 ^ (uint)local_1c;
    local_14 = (float)((double)(int)local_1c + (double)(&DAT_00bacb00)[-((int)local_1c >> 0x1f)]) *
               2.3283062e-10 * 16.0;
    uVar4 = uVar4 << 0x15 ^ uVar4;
    bVar3 = (byte)local_8;
    uVar4 = uVar4 >> (bVar3 & 0x1f) ^ uVar4;
    local_18 = (float)((double)(int)uVar4 + (double)(&DAT_00bacb00)[-((int)uVar4 >> 0x1f)]) *
               2.3283062e-10 * 16.0;
    if (uVar4 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    uVar4 = uVar4 >> 5 ^ uVar4;
    uVar4 = uVar4 << 0x15 ^ uVar4;
    uVar4 = uVar4 >> (bVar3 & 0x1f) ^ uVar4;
    if (uVar4 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    uVar5 = uVar4 >> 5 ^ uVar4;
    local_1c = (float)((double)(int)uVar4 + (double)(&DAT_00bacb00)[-((int)uVar4 >> 0x1f)]) *
               2.3283062e-10 * 16.0;
    uVar5 = uVar5 << 0x15 ^ uVar5;
    uVar5 = uVar5 >> (bVar3 & 0x1f) ^ uVar5;
    local_20 = (float)((double)(int)uVar5 + (double)(&DAT_00bacb00)[-((int)uVar5 >> 0x1f)]) *
               2.3283062e-10 * 16.0;
    FUN_0040a0d0(in_ECX + 0x1a4,&local_18,&local_20);
  }
  if (*(char *)(in_ECX + 0x440) != '\0') {
    *(float *)(in_ECX + 0x350) = *(float *)(in_ECX + 0x410) + *(float *)(in_ECX + 0x350);
  }
  FUN_00862670(in_ECX,param_1);
  return;
}

