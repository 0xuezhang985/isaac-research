/* Static decompiler output; not original source. Address 0x005d4010 */

void FUN_005d4010(void)

{
  int iVar1;
  int iVar2;
  float **ppfVar3;
  int in_ECX;
  float *pfVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float *local_14;
  float *local_10;
  float local_c;
  
  iVar1 = *(int *)(in_ECX + 0x438);
  if (*(int *)(DAT_00c71678 + 0x264f8) - *(int *)(in_ECX + 0x328) == iVar1) {
    iVar2 = *(int *)(in_ECX + 0x440);
    if (iVar2 == 4) {
      local_10 = (float *)(*(float *)(in_ECX + 0x430) * 1.5);
      local_14 = (float *)0x41a00000;
      ppfVar3 = &local_14;
      if ((float)local_10 <= 20.0) {
        ppfVar3 = &local_10;
      }
      *(float **)(in_ECX + 0x430) = *ppfVar3;
      *(float *)(in_ECX + 0x434) = *(float *)(in_ECX + 0x434) + 0.1;
    }
    else if ((iVar2 == 2) && (*(int *)(in_ECX + 0x428) == 1)) {
      *(undefined4 *)(in_ECX + 0x434) = 0x3fe00000;
      *(undefined4 *)(in_ECX + 0x43c) = 0x3c;
    }
    else if (iVar2 == 1) {
      pfVar4 = (float *)(*(float *)(in_ECX + 0x448) * 0.017453292);
      local_10 = pfVar4;
      FUN_0041d540();
      pfVar5 = local_10;
      local_14 = pfVar4;
      FUN_0041d520();
      fVar6 = *(float *)(in_ECX + 0x420);
      *(float *)(in_ECX + 0x420) =
           fVar6 * (float)local_14 - *(float *)(in_ECX + 0x424) * (float)pfVar5;
      *(float *)(in_ECX + 0x424) =
           *(float *)(in_ECX + 0x424) * (float)local_14 + fVar6 * (float)pfVar5;
    }
    local_14 = (float *)(in_ECX + 0x420);
    fVar6 = *(float *)(in_ECX + 0x420) * *(float *)(in_ECX + 0x420) +
            *(float *)(in_ECX + 0x424) * *(float *)(in_ECX + 0x424);
    FUN_00435a50();
    local_c = local_14[1];
    if (fVar6 <= 0.0) {
      fVar7 = *local_14;
    }
    else {
      fVar6 = *(float *)(in_ECX + 0x42c) / fVar6;
      fVar7 = *local_14 * fVar6;
      local_c = local_c * fVar6;
    }
    local_10 = (float *)(fVar7 + *(float *)(in_ECX + 0x33c));
    local_c = local_c + *(float *)(in_ECX + 0x340);
    FUN_006395e0(&local_10,local_14,*(undefined4 *)(in_ECX + 0x428),*(float *)(in_ECX + 0x42c),
                 *(undefined4 *)(in_ECX + 0x430),*(undefined4 *)(in_ECX + 0x434),iVar1,
                 *(undefined4 *)(in_ECX + 0x43c),*(undefined4 *)(in_ECX + 0x444),
                 *(undefined4 *)(in_ECX + 0x448));
  }
  return;
}

