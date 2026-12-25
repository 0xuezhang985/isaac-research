/* Static decompiler output; not original source. Address 0x006ab240 */

uint FUN_006ab240(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int in_ECX;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  float fVar16;
  float local_10;
  float local_8;
  undefined2 uVar11;
  
  uVar10 = *(uint *)(in_ECX + 0x184);
  if (uVar10 != 0) {
    iVar7 = *(int *)(in_ECX + 0x178);
    if (iVar7 != *(int *)(in_ECX + 0x17c)) {
      uVar15 = 0;
      uVar13 = *(int *)(in_ECX + 0x17c) - iVar7 >> 3;
      iVar8 = *(int *)(DAT_00c71678 + 0x18300);
      local_10 = DAT_00c7b640;
      local_8 = DAT_00c7b644;
      uVar9 = DAT_00c71678;
      fVar16 = DAT_00c7b640;
      if (uVar13 != 0) {
        fVar1 = *(float *)(in_ECX + 0x340);
        fVar2 = *param_1;
        fVar3 = param_1[1];
        fVar4 = *(float *)(in_ECX + 0x33c);
        do {
          fVar5 = *(float *)(iVar7 + uVar15 * 8);
          fVar6 = *(float *)(iVar7 + 4 + uVar15 * 8);
          iVar14 = (int)(((fVar5 + fVar2 + fVar4) - 40.0) / 40.0 + 0.5);
          if ((((-1 < iVar14) && (iVar14 < *(int *)(iVar8 + 0xc))) &&
              (iVar12 = (int)(((fVar6 + fVar1 + fVar3) - 120.0) / 40.0 + 0.5), -1 < iVar12)) &&
             ((iVar12 < *(int *)(iVar8 + 0x10) &&
              (iVar14 = *(int *)(iVar8 + 0xc) * iVar12 + iVar14, -1 < iVar14)))) {
            if (iVar14 < 0x1c0) {
              iVar12 = *(int *)(iVar8 + 0x24 + iVar14 * 4);
            }
            else {
              iVar12 = 0;
            }
            iVar14 = FUN_007f0800(iVar14);
            fVar16 = local_10;
            if (uVar10 == 3) {
              if ((iVar14 == 4) ||
                 (((iVar14 == 3 && (iVar12 != 0)) && (*(int *)(iVar12 + 4) == 0x10)))) {
LAB_006ab3eb:
                local_10 = fVar5 + local_10;
                local_8 = fVar6 + local_8;
                fVar16 = local_10;
              }
            }
            else if (((uVar10 == 5) && (iVar14 != 0)) && (iVar14 != 5)) goto LAB_006ab3eb;
          }
          uVar15 = uVar15 + 1;
          uVar9 = uVar13;
        } while (uVar15 < uVar13);
      }
      uVar11 = (undefined2)(uVar9 >> 0x10);
      uVar10 = (uint)CONCAT21(uVar11,(fVar16 == DAT_00c7b640) << 6 |
                                     (NAN(fVar16) || NAN(DAT_00c7b640)) << 2 | 2U |
                                     fVar16 < DAT_00c7b640) << 8;
      if ((fVar16 != DAT_00c7b640) ||
         (uVar10 = (uint)CONCAT21(uVar11,(local_8 == DAT_00c7b644) << 6 |
                                         (NAN(local_8) || NAN(DAT_00c7b644)) << 2 | 2U |
                                         local_8 < DAT_00c7b644) << 8, local_8 != DAT_00c7b644)) {
        return CONCAT31((int3)(uVar10 >> 8),1);
      }
    }
  }
  return uVar10 & 0xffffff00;
}

