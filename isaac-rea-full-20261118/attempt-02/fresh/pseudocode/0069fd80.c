/* Static decompiler output; not original source. Address 0x0069fd80 */

void FUN_0069fd80(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  float fVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  size_t _Size;
  int iVar12;
  undefined4 *puVar13;
  undefined4 *in_ECX;
  int iVar14;
  undefined4 *in_EDX;
  int iVar15;
  undefined4 *local_90;
  undefined4 *local_50;
  undefined4 *puStack_4c;
  undefined4 uStack_48;
  float fStack_44;
  undefined4 local_40;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  float fStack_24;
  
  iVar11 = (int)in_EDX - (int)in_ECX;
  local_90 = in_EDX;
  while( true ) {
    if (iVar11 < 0x294) {
      if ((in_ECX != local_90) && (puVar13 = in_ECX + 5, puVar13 != local_90)) {
        _Size = (int)puVar13 - (int)in_ECX;
        do {
          local_50 = (undefined4 *)*puVar13;
          puStack_4c = (undefined4 *)puVar13[1];
          uStack_48 = puVar13[2];
          fStack_44 = (float)puVar13[3];
          uVar4 = puVar13[4];
          if ((float)in_ECX[3] <= fStack_44) {
            fVar3 = *(float *)((int)in_ECX + (_Size - 8));
            puVar2 = (undefined4 *)((_Size - 0x14) + (int)in_ECX);
            puVar1 = puVar13;
            while (puVar10 = puVar2, fStack_44 < fVar3) {
              uVar6 = puVar10[1];
              uVar7 = puVar10[2];
              uVar8 = puVar10[3];
              *puVar1 = *puVar10;
              puVar1[1] = uVar6;
              puVar1[2] = uVar7;
              puVar1[3] = uVar8;
              puVar1[4] = puVar10[4];
              puVar2 = puVar10 + -5;
              puVar1 = puVar10;
              fVar3 = (float)puVar10[-2];
            }
            *puVar1 = local_50;
            puVar1[1] = puStack_4c;
            puVar1[2] = uStack_48;
            puVar1[3] = fStack_44;
            puVar1[4] = uVar4;
          }
          else {
            memmove((void *)((int)puVar13 + (0x14 - _Size)),in_ECX,_Size);
            *in_ECX = local_50;
            in_ECX[1] = puStack_4c;
            in_ECX[2] = uStack_48;
            in_ECX[3] = fStack_44;
            in_ECX[4] = uVar4;
          }
          puVar13 = puVar13 + 5;
          _Size = _Size + 0x14;
        } while (puVar13 != local_90);
      }
      return;
    }
    if (param_1 < 1) break;
    FUN_006a0e60(local_90,param_2);
    param_1 = (param_1 >> 1) + (param_1 >> 2);
    if (((int)local_50 - (int)in_ECX) / 0x14 < ((int)local_90 - (int)puStack_4c) / 0x14) {
      FUN_0069fd80(param_1,param_2);
      in_ECX = puStack_4c;
    }
    else {
      FUN_0069fd80(param_1,param_2);
      local_90 = local_50;
    }
    iVar11 = (int)local_90 - (int)in_ECX;
  }
  iVar14 = (int)local_90 - (int)in_ECX;
  uVar5 = iVar14 / 0x14;
  iVar11 = (int)uVar5 >> 1;
  if (0 < iVar11) {
    iVar12 = (int)(uVar5 - 1) >> 1;
    puVar13 = in_ECX + iVar11 * 5;
    do {
      local_30 = puVar13[-5];
      uStack_2c = puVar13[-4];
      uStack_28 = puVar13[-3];
      fStack_24 = (float)puVar13[-2];
      iVar11 = iVar11 + -1;
      uVar4 = puVar13[-1];
      iVar9 = iVar11;
      while (iVar9 < iVar12) {
        iVar15 = (uint)((float)in_ECX[iVar9 * 10 + 8] < (float)in_ECX[iVar9 * 10 + 0xd] ||
                       (float)in_ECX[iVar9 * 10 + 8] == (float)in_ECX[iVar9 * 10 + 0xd]) +
                 iVar9 * 2 + 1;
        puVar1 = in_ECX + iVar15 * 5;
        uVar6 = puVar1[1];
        uVar7 = puVar1[2];
        uVar8 = puVar1[3];
        puVar2 = in_ECX + iVar9 * 5;
        *puVar2 = *puVar1;
        puVar2[1] = uVar6;
        puVar2[2] = uVar7;
        puVar2[3] = uVar8;
        in_ECX[iVar9 * 5 + 4] = in_ECX[iVar15 * 5 + 4];
        iVar9 = iVar15;
      }
      if ((iVar9 == iVar12) && ((uVar5 & 1) == 0)) {
        puVar2 = in_ECX + uVar5 * 5 + -5;
        uVar6 = puVar2[1];
        uVar7 = puVar2[2];
        uVar8 = puVar2[3];
        puVar1 = in_ECX + iVar9 * 5;
        *puVar1 = *puVar2;
        puVar1[1] = uVar6;
        puVar1[2] = uVar7;
        puVar1[3] = uVar8;
        in_ECX[iVar9 * 5 + 4] = in_ECX[uVar5 * 5 + -1];
        iVar9 = uVar5 - 1;
      }
      while ((iVar11 < iVar9 &&
             (iVar15 = iVar9 + -1 >> 1,
             (float)in_ECX[iVar15 * 5 + 3] <= fStack_24 &&
             fStack_24 != (float)in_ECX[iVar15 * 5 + 3]))) {
        puVar1 = in_ECX + iVar15 * 5;
        uVar6 = puVar1[1];
        uVar7 = puVar1[2];
        uVar8 = puVar1[3];
        puVar2 = in_ECX + iVar9 * 5;
        *puVar2 = *puVar1;
        puVar2[1] = uVar6;
        puVar2[2] = uVar7;
        puVar2[3] = uVar8;
        in_ECX[iVar9 * 5 + 4] = in_ECX[iVar15 * 5 + 4];
        iVar9 = iVar15;
      }
      puVar1 = in_ECX + iVar9 * 5;
      *puVar1 = local_30;
      puVar1[1] = uStack_2c;
      puVar1[2] = uStack_28;
      puVar1[3] = fStack_24;
      in_ECX[iVar9 * 5 + 4] = uVar4;
      puVar13 = puVar13 + -5;
    } while (0 < iVar11);
  }
  if ((int)uVar5 < 2) {
    return;
  }
  do {
    puVar13 = local_90 + -5;
    iVar11 = iVar14 / 0x14;
    iVar14 = (int)puVar13 - (int)in_ECX;
    if (1 < iVar11) {
      local_50 = (undefined4 *)*puVar13;
      puStack_4c = (undefined4 *)local_90[-4];
      uStack_48 = local_90[-3];
      fStack_44 = (float)local_90[-2];
      local_40 = local_90[-1];
      uVar4 = in_ECX[1];
      uVar6 = in_ECX[2];
      uVar7 = in_ECX[3];
      *puVar13 = *in_ECX;
      local_90[-4] = uVar4;
      local_90[-3] = uVar6;
      local_90[-2] = uVar7;
      local_90[-1] = in_ECX[4];
      FUN_006a14f0(iVar14 / 0x14,&local_50,param_2);
    }
    local_90 = puVar13;
  } while (0x27 < iVar14);
  return;
}

