/* Static decompiler output; not original source. Address 0x00424580 */

void FUN_00424580(float param_1,float param_2,float param_3,float param_4)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *in_ECX;
  int iVar5;
  uint uVar6;
  uint uVar7;
  float fVar8;
  float in_XMM1_Da;
  float in_XMM2_Da;
  float fVar9;
  float in_XMM3_Da;
  int local_14;
  
  local_14 = 0;
  if (-1 < (int)in_XMM2_Da) {
    uVar3 = (int)(in_XMM1_Da + in_XMM3_Da) & 0xffff;
    do {
      uVar7 = (int)((in_XMM2_Da + param_1) - (float)local_14) & 0xffff;
      fVar9 = (float)uVar7 - param_1;
      if (param_4 * param_4 <=
          fVar9 * fVar9 + ((float)uVar3 - in_XMM3_Da) * ((float)uVar3 - in_XMM3_Da)) {
        fVar8 = fVar9;
        FUN_00499d60();
        fVar8 = fVar8 * 57.295776;
        if (fVar8 < 0.0) {
          fVar8 = fVar8 + 360.0;
        }
        if ((param_2 <= fVar8) && (fVar8 <= param_3)) {
          iVar4 = FUN_00a0f550(0xffffffff);
          uVar1 = *(ushort *)(in_ECX + 2);
          iVar2 = *in_ECX;
          iVar5 = 0;
          do {
            *(char *)(iVar5 + 4 + iVar2 + (uVar1 * uVar7 + uVar3) * 4) =
                 (char)(int)(*(float *)(iVar4 + iVar5 * 4) * 255.0);
            iVar5 = iVar5 + 1;
          } while (iVar5 < 4);
        }
        uVar6 = (int)(in_XMM3_Da - in_XMM1_Da) & 0xffff;
        FUN_00499d60();
        fVar9 = fVar9 * 57.295776;
        if (fVar9 < 0.0) {
          fVar9 = fVar9 + 360.0;
        }
        if ((param_2 <= fVar9) && (fVar9 <= param_3)) {
          iVar4 = FUN_00a0f550(0xffffffff);
          uVar1 = *(ushort *)(in_ECX + 2);
          iVar2 = *in_ECX;
          iVar5 = 0;
          do {
            *(char *)(iVar5 + 4 + iVar2 + (uVar1 * uVar7 + uVar6) * 4) =
                 (char)(int)(*(float *)(iVar4 + iVar5 * 4) * 255.0);
            iVar5 = iVar5 + 1;
          } while (iVar5 < 4);
        }
        uVar7 = (int)((param_1 - in_XMM2_Da) + (float)local_14) & 0xffff;
        fVar8 = (float)uVar7 - param_1;
        fVar9 = fVar8;
        FUN_00499d60();
        fVar9 = fVar9 * 57.295776;
        if (fVar9 < 0.0) {
          fVar9 = fVar9 + 360.0;
        }
        if ((param_2 <= fVar9) && (fVar9 <= param_3)) {
          iVar4 = FUN_00a0f550(0xffffffff);
          uVar1 = *(ushort *)(in_ECX + 2);
          iVar2 = *in_ECX;
          iVar5 = 0;
          do {
            *(char *)(iVar5 + 4 + iVar2 + (uVar1 * uVar7 + uVar3) * 4) =
                 (char)(int)(*(float *)(iVar4 + iVar5 * 4) * 255.0);
            iVar5 = iVar5 + 1;
          } while (iVar5 < 4);
        }
        FUN_00499d60();
        fVar8 = fVar8 * 57.295776;
        if (fVar8 < 0.0) {
          fVar8 = fVar8 + 360.0;
        }
        if ((param_2 <= fVar8) && (fVar8 <= param_3)) {
          iVar4 = FUN_00a0f550(0xffffffff);
          uVar1 = *(ushort *)(in_ECX + 2);
          iVar2 = *in_ECX;
          iVar5 = 0;
          do {
            *(char *)(iVar5 + 4 + iVar2 + (uVar1 * uVar7 + uVar6) * 4) =
                 (char)(int)(*(float *)(iVar4 + iVar5 * 4) * 255.0);
            iVar5 = iVar5 + 1;
          } while (iVar5 < 4);
        }
      }
      local_14 = local_14 + 1;
    } while (local_14 <= (int)in_XMM2_Da);
  }
  return;
}

