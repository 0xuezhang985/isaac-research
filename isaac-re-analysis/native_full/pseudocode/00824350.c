/* Static decompiler output; not original source. Address 0x00824350 */

void FUN_00824350(void)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  int in_ECX;
  undefined4 extraout_ECX;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  float local_4c;
  float local_48;
  float local_44;
  undefined8 local_34;
  float local_28;
  float local_24;
  float local_20;
  uint local_1c;
  float local_18;
  float local_14;
  float local_10;
  int local_c;
  undefined4 local_8;
  
  *(undefined4 *)(in_ECX + 0x7454) = 0;
  *(undefined4 *)(in_ECX + 0x7458) = 0x3f800000;
  *(undefined1 *)(in_ECX + 0x745c) = 0;
  if ((0.0 < *(float *)(in_ECX + 0x7240)) &&
     (((iVar2 = FUN_00738470(in_ECX), iVar2 == 0x1b ||
       (iVar2 = FUN_00738470(extraout_ECX), iVar2 == 0x1c)) || (*(int *)(in_ECX + 0x1d18) == 0x2c)))
     ) {
    local_34 = 0xb00000001;
    uVar3 = *(uint *)(*(int *)(in_ECX + 4) + 0x58);
    local_8 = 6;
    if (*(int *)(in_ECX + 0x1bb0) == 0x4d) {
      uVar7 = ((byte)~*(byte *)(*(int *)(in_ECX + 4) + 0x44) & 1) << 2;
    }
    else {
      if (uVar3 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      uVar3 = uVar3 >> 1 ^ uVar3;
      uVar3 = uVar3 << 0xb ^ uVar3;
      uVar3 = uVar3 >> 6 ^ uVar3;
      uVar6 = uVar3 % 1000;
      uVar5 = (uVar6 < 300) + 1;
      if (99 < uVar6) {
        uVar5 = (uint)(uVar6 < 300);
      }
      uVar7 = uVar5 + 1;
      if (0x27 < uVar6) {
        uVar7 = uVar5;
      }
      if (uVar6 < 10) {
        uVar7 = uVar7 + 1;
      }
    }
    local_1c = 0;
    do {
      if (uVar7 == 0) break;
      if (uVar3 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      uVar3 = uVar3 >> ((byte)local_34 & 0x1f) ^ uVar3;
      bVar4 = (byte)((ulonglong)local_34 >> 0x20);
      uVar3 = uVar3 << (bVar4 & 0x1f) ^ uVar3;
      uVar3 = uVar3 >> ((byte)local_8 & 0x1f) ^ uVar3;
      local_10 = *(float *)(in_ECX + 0x18) + 20.0;
      local_10 = ((*(float *)(in_ECX + 0x20) - 20.0) - local_10) *
                 (float)((double)(int)uVar3 + (double)(&DAT_00bacb00)[-((int)uVar3 >> 0x1f)]) *
                 2.3283062e-10 + local_10;
      if (uVar3 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      uVar3 = uVar3 >> ((byte)local_34 & 0x1f) ^ uVar3;
      uVar3 = uVar3 << (bVar4 & 0x1f) ^ uVar3;
      uVar3 = uVar3 >> ((byte)local_8 & 0x1f) ^ uVar3;
      local_28 = *(float *)(in_ECX + 0x14) + 20.0;
      local_28 = ((*(float *)(in_ECX + 0x1c) - 20.0) - local_28) *
                 (float)((double)(int)uVar3 + (double)(&DAT_00bacb00)[-((int)uVar3 >> 0x1f)]) *
                 2.3283062e-10 + local_28;
      local_24 = local_10;
      local_20 = local_28;
      FUN_00995f40(&local_4c,&local_28);
      if (0.6 <= (local_48 + local_4c + local_44) * 0.333) {
        local_c = *(int *)(in_ECX + 0x7454) * 3;
        if (uVar3 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        uVar3 = uVar3 >> ((byte)local_34 & 0x1f) ^ uVar3;
        uVar3 = uVar3 << ((byte)((ulonglong)local_34 >> 0x20) & 0x1f) ^ uVar3;
        uVar3 = uVar3 >> ((byte)local_8 & 0x1f) ^ uVar3;
        fVar8 = (float)((double)(int)uVar3 + (double)(&DAT_00bacb00)[-((int)uVar3 >> 0x1f)]) *
                2.3283062e-10 * 360.0 * 0.017453292;
        local_18 = fVar8;
        FUN_0041d540();
        local_14 = fVar8;
        FUN_0041d520();
        *(float *)(in_ECX + 0x73f4 + local_c * 8) = local_20;
        *(float *)(in_ECX + 0x73f8 + local_c * 8) = local_10;
        if (uVar3 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        uVar3 = uVar3 >> ((byte)local_34 & 0x1f) ^ uVar3;
        bVar4 = (byte)((ulonglong)local_34 >> 0x20);
        uVar3 = uVar3 << (bVar4 & 0x1f) ^ uVar3;
        local_10 = (float)(uVar3 >> ((byte)local_8 & 0x1f) ^ uVar3);
        fVar8 = (float)((double)(int)local_10 + (double)(&DAT_00bacb00)[-((int)local_10 >> 0x1f)]) *
                2.3283062e-10 * 60.0 + 20.0;
        *(float *)(in_ECX + 0x7400 + local_c * 8) = fVar8 * local_18;
        *(float *)(in_ECX + 0x73fc + local_c * 8) = fVar8 * local_14;
        fVar8 = 1.5707964;
        FUN_0041d540();
        fVar9 = 1.5707964;
        local_20 = fVar8;
        FUN_0041d520();
        fVar8 = local_20 * local_18;
        local_18 = local_20 * local_14 - fVar9 * local_18;
        local_20 = fVar9 * local_14 + fVar8;
        if (local_10 == 0.0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        uVar3 = (uint)local_10 >> ((byte)local_34 & 0x1f) ^ (uint)local_10;
        uVar3 = uVar3 << (bVar4 & 0x1f) ^ uVar3;
        uVar3 = uVar3 >> ((byte)local_8 & 0x1f) ^ uVar3;
        fVar8 = (float)((double)(int)uVar3 + (double)(&DAT_00bacb00)[-((int)uVar3 >> 0x1f)]) *
                2.3283062e-10 * 60.0 + 20.0;
        *(float *)(in_ECX + 0x7408 + local_c * 8) = fVar8 * local_20;
        *(float *)(in_ECX + 0x7404 + local_c * 8) = fVar8 * local_18;
        *(int *)(in_ECX + 0x7454) = *(int *)(in_ECX + 0x7454) + 1;
        uVar7 = uVar7 - 1;
      }
      local_1c = local_1c + 1;
    } while (local_1c < 10);
    iVar2 = 10;
    do {
      FUN_00824800();
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}

