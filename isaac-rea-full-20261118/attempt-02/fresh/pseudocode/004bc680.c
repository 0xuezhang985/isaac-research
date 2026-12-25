/* Static decompiler output; not original source. Address 0x004bc680 */

int FUN_004bc680(void)

{
  int iVar1;
  float *pfVar2;
  undefined2 uVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  int local_18;
  float local_14;
  
  local_14 = 0.0;
  local_18 = 6;
  *(float *)(in_ECX + 0x334) = DAT_00c7b640;
  *(float *)(in_ECX + 0x338) = DAT_00c7b644;
  do {
    FUN_0081e9d0(&local_28,0x41a00000);
    iVar1 = *(int *)(DAT_00c71678 + 0x18300);
    iVar6 = (int)((local_28 - 40.0) / 40.0 + 0.5);
    iVar5 = (int)((local_24 - 120.0) / 40.0 + 0.5);
    if ((((iVar6 < 0) || (iVar4 = *(int *)(iVar1 + 0xc), iVar4 <= iVar6)) || (iVar5 < 0)) ||
       (*(int *)(iVar1 + 0x10) <= iVar5)) {
      iVar4 = *(int *)(iVar1 + 0xc);
      uVar7 = 0xffffffff;
    }
    else {
      uVar7 = iVar4 * iVar5 + iVar6;
    }
    local_28 = (float)((int)uVar7 % iVar4) * 40.0 + 40.0;
    local_24 = (float)((int)uVar7 / iVar4) * 40.0 + 120.0;
    local_20 = local_24;
    local_1c = local_28;
    iVar1 = FUN_00703950(&local_28);
    pfVar2 = (float *)(iVar1 + 0x33c);
    fVar8 = local_1c - *pfVar2;
    fVar9 = local_20 - *(float *)(iVar1 + 0x340);
    fVar10 = fVar9 * fVar9 + fVar8 * fVar8;
    if (((((20.0 <= ABS(fVar8)) && (20.0 <= ABS(fVar9))) || (160000.0 <= fVar10)) &&
        ((40000.0 <= fVar10 &&
         ((0x1bf < uVar7 ||
          (pfVar2 = *(float **)(DAT_00c71678 + 0x18300), (int)pfVar2[uVar7 + 0x1db] < 500)))))) &&
       (fVar8 = *(float *)(in_ECX + 0x33c) - local_1c, fVar9 = *(float *)(in_ECX + 0x340) - local_20
       , fVar8 = fVar9 * fVar9 + fVar8 * fVar8, local_14 < fVar8)) {
      *(float *)(in_ECX + 0x334) = local_1c;
      *(float *)(in_ECX + 0x338) = local_20;
      local_14 = fVar8;
    }
    local_18 = local_18 + -1;
  } while (local_18 != 0);
  fVar8 = *(float *)(in_ECX + 0x334);
  uVar3 = (undefined2)((uint)pfVar2 >> 0x10);
  iVar1 = (uint)CONCAT21(uVar3,(fVar8 == DAT_00c7b640) << 6 | (NAN(fVar8) || NAN(DAT_00c7b640)) << 2
                               | 2U | fVar8 < DAT_00c7b640) << 8;
  if (fVar8 == DAT_00c7b640) {
    fVar8 = *(float *)(in_ECX + 0x338);
    iVar1 = (uint)CONCAT21(uVar3,(fVar8 == DAT_00c7b644) << 6 |
                                 (NAN(fVar8) || NAN(DAT_00c7b644)) << 2 | 2U | fVar8 < DAT_00c7b644)
            << 8;
    if (fVar8 == DAT_00c7b644) {
      return iVar1;
    }
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}

