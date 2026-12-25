/* Static decompiler output; not original source. Address 0x007dc2d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_007dc2d0(void)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  float fVar9;
  float local_34;
  float local_30;
  float local_2c;
  int local_28;
  float local_24;
  int local_20 [7];
  
  local_20[5] = DAT_00bf93b4 ^ (uint)&local_34;
  local_20[4] = 5;
  local_20[0] = 3;
  local_20[1] = 2;
  local_20[2] = 1;
  local_20[3] = 4;
  iVar8 = *(int *)(in_ECX + 0x1780);
  if ((int)(iVar8 - *(int *)(in_ECX + 0x177c) & 0xfffffff0U) < 0xb91) {
    FUN_00a112c0(0x10,"Trinket ID out of bounds!\n");
    iVar8 = *(int *)(in_ECX + 0x1780);
  }
  uVar6 = (iVar8 - *(int *)(in_ECX + 0x177c) >> 4) - 1;
  if (0xb9 < uVar6) {
    uVar6 = 0xb9;
  }
  puVar7 = (uint *)(uVar6 * 0x10 + *(int *)(in_ECX + 0x177c));
  uVar6 = *puVar7;
  if (uVar6 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    uVar6 = *puVar7;
    if (uVar6 == 0) {
      pcVar1 = (code *)swi(3);
      uVar6 = (*pcVar1)();
      return uVar6;
    }
  }
  uVar6 = uVar6 >> ((byte)puVar7[1] & 0x1f) ^ uVar6;
  uVar6 = uVar6 << ((byte)puVar7[2] & 0x1f) ^ uVar6;
  uVar6 = uVar6 >> ((byte)puVar7[3] & 0x1f) ^ uVar6;
  *puVar7 = uVar6;
  local_28 = local_20[uVar6 % 5];
  if (local_28 == 5) {
    iVar8 = *(int *)(in_ECX + 0x1780);
    if ((int)(iVar8 - *(int *)(in_ECX + 0x177c) & 0xfffffff0U) < 0xb91) {
      FUN_00a112c0(0x10,"Trinket ID out of bounds!\n");
      iVar8 = *(int *)(in_ECX + 0x1780);
    }
    uVar6 = (iVar8 - *(int *)(in_ECX + 0x177c) >> 4) - 1;
    if (0xb9 < uVar6) {
      uVar6 = 0xb9;
    }
    puVar7 = (uint *)(uVar6 * 0x10 + *(int *)(in_ECX + 0x177c));
    uVar6 = *puVar7;
    if (uVar6 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      uVar6 = *puVar7;
      if (uVar6 == 0) {
        pcVar1 = (code *)swi(3);
        uVar6 = (*pcVar1)();
        return uVar6;
      }
    }
    uVar6 = uVar6 >> ((byte)puVar7[1] & 0x1f) ^ uVar6;
    uVar5 = uVar6 << ((byte)puVar7[2] & 0x1f) ^ uVar6;
    uVar5 = uVar5 >> ((byte)puVar7[3] & 0x1f) ^ uVar5;
    *puVar7 = uVar5;
    iVar8 = (uVar5 & 3) + 1;
    if (iVar8 == 0) {
      return uVar6;
    }
  }
  else {
    iVar8 = 1;
  }
  do {
    uVar2 = FUN_006eef60();
    iVar3 = FUN_006fe410(3,0x2b,in_ECX + 0x33c,&DAT_00c7b640,in_ECX,local_28,uVar2,0);
    *(uint *)(iVar3 + 0x168) = *(uint *)(iVar3 + 0x168) & 0xfffffffb;
    *(undefined4 *)(iVar3 + 0x16c) = *(undefined4 *)(iVar3 + 0x16c);
    local_30 = *(float *)(in_ECX + 0x340) - *(float *)(iVar3 + 0x340);
    local_34 = *(float *)(in_ECX + 0x33c) - *(float *)(iVar3 + 0x33c);
    fVar9 = local_30 * local_30 + local_34 * local_34;
    FUN_00435a50();
    if (0.0 < fVar9) {
      local_34 = local_34 * (1.0 / fVar9);
      local_30 = local_30 * (1.0 / fVar9);
    }
    iVar4 = FUN_006eef60();
    fVar9 = ((float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) * 2.3283064e-10 *
             48.0 - 24.0) * 0.017453292;
    local_2c = fVar9;
    FUN_0041d540();
    local_24 = fVar9;
    FUN_0041d520();
    iVar4 = FUN_006eef60();
    fVar9 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) * 2.3283064e-10 * 4.0
            + 10.0;
    *(float *)(iVar3 + 0x360) = (local_34 * local_24 - local_30 * local_2c) * fVar9;
    *(float *)(iVar3 + 0x364) = (local_34 * local_2c + local_30 * local_24) * fVar9;
    uVar6 = FUN_006eef60();
    *(uint *)(iVar3 + 0xd88) = uVar6 % 5 + 6;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  return uVar6 / 5;
}

