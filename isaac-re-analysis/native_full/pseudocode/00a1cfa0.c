/* Static decompiler output; not original source. Address 0x00a1cfa0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00a1cfa0(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  uint *in_ECX;
  uint *in_EDX;
  uint *puVar12;
  int iVar13;
  uint uVar14;
  undefined1 auStack_68 [12];
  uint *local_5c;
  uint *local_58;
  uint *local_54;
  uint *local_50;
  int local_4c;
  int local_48;
  int local_44;
  uint local_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint local_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint local_14;
  uint *puVar11;
  
  local_14 = DAT_00bf93b4 ^ (uint)auStack_68;
  uVar8 = (int)in_EDX - (int)in_ECX;
  local_5c = in_ECX;
  local_58 = in_EDX;
  while( true ) {
    if ((int)(uVar8 & 0xfffffff0) < 0x201) {
      if ((in_ECX != local_58) && (puVar12 = in_ECX + 4, puVar12 != local_58)) {
        do {
          local_40 = *puVar12;
          local_54 = (uint *)puVar12[1];
          uStack_38 = puVar12[2];
          uStack_34 = puVar12[3];
          puVar10 = puVar12;
          if ((in_ECX[1] < local_54) || ((in_ECX[1] <= local_54 && (*in_ECX <= local_40)))) {
            while( true ) {
              puVar11 = puVar10 + -4;
              if ((puVar10[-3] < local_54) || ((puVar10[-3] <= local_54 && (*puVar11 <= local_40))))
              break;
              *puVar10 = *puVar11;
              puVar10[1] = puVar10[-3];
              puVar10[2] = puVar10[-2];
              puVar10[3] = puVar10[-1];
              puVar10 = puVar11;
            }
            *puVar10 = local_40;
            puVar10[1] = (uint)local_54;
            puVar10[2] = uStack_38;
            puVar10[3] = uStack_34;
            in_ECX = local_5c;
          }
          else {
            uStack_3c = (uint)local_54;
            local_30 = local_40;
            uStack_2c = (uint)local_54;
            uStack_28 = uStack_38;
            uStack_24 = uStack_34;
            memmove((void *)((int)puVar12 + (0x10 - ((int)puVar12 - (int)in_ECX))),in_ECX,
                    (int)puVar12 - (int)in_ECX);
            *in_ECX = local_40;
            in_ECX[1] = uStack_3c;
            in_ECX[2] = uStack_38;
            in_ECX[3] = uStack_34;
          }
          puVar12 = puVar12 + 4;
        } while (puVar12 != local_58);
      }
      return;
    }
    if (param_1 < 1) break;
    FUN_00a1d280(local_58,param_2);
    param_1 = (param_1 >> 1) + (param_1 >> 2);
    if ((int)((int)local_54 - (int)in_ECX & 0xfffffff0U) <
        (int)((int)local_58 - (int)local_50 & 0xfffffff0U)) {
      FUN_00a1cfa0(param_1,param_2);
      local_5c = local_50;
      in_ECX = local_50;
    }
    else {
      FUN_00a1cfa0(param_1,param_2);
      local_58 = local_54;
    }
    uVar8 = (int)local_58 - (int)in_ECX;
  }
  uVar8 = (int)local_58 - (int)in_ECX >> 4;
  iVar13 = (int)local_58 - (int)in_ECX >> 5;
  if (0 < iVar13) {
    local_44 = uVar8 - 1;
    local_48 = local_44 >> 1;
    local_54 = in_ECX + iVar13 * 4;
    do {
      uVar1 = local_54[-4];
      uVar2 = local_54[-3];
      uVar14 = local_54[-2];
      uVar3 = local_54[-1];
      local_54 = local_54 + -4;
      iVar13 = iVar13 + -1;
      iVar7 = iVar13;
      while (iVar7 < local_48) {
        if ((in_ECX[iVar7 * 8 + 5] < in_ECX[iVar7 * 8 + 9]) ||
           ((in_ECX[iVar7 * 8 + 5] <= in_ECX[iVar7 * 8 + 9] &&
            (in_ECX[iVar7 * 8 + 4] <= in_ECX[iVar7 * 8 + 8])))) {
          iVar9 = 2;
        }
        else {
          iVar9 = 1;
        }
        iVar9 = iVar7 * 2 + iVar9;
        puVar12 = in_ECX + iVar9 * 4;
        uVar4 = puVar12[1];
        uVar5 = puVar12[2];
        uVar6 = puVar12[3];
        puVar10 = in_ECX + iVar7 * 4;
        *puVar10 = *puVar12;
        puVar10[1] = uVar4;
        puVar10[2] = uVar5;
        puVar10[3] = uVar6;
        iVar7 = iVar9;
      }
      if ((iVar7 == local_48) && ((uVar8 & 1) == 0)) {
        puVar10 = in_ECX + uVar8 * 4 + -4;
        uVar4 = puVar10[1];
        uVar5 = puVar10[2];
        uVar6 = puVar10[3];
        puVar12 = in_ECX + iVar7 * 4;
        *puVar12 = *puVar10;
        puVar12[1] = uVar4;
        puVar12[2] = uVar5;
        puVar12[3] = uVar6;
        iVar7 = local_44;
      }
      while (iVar13 < iVar7) {
        iVar9 = iVar7 + -1 >> 1;
        if ((uVar2 < in_ECX[iVar9 * 4 + 1]) ||
           ((uVar2 <= in_ECX[iVar9 * 4 + 1] && (uVar1 <= in_ECX[iVar9 * 4])))) break;
        puVar12 = in_ECX + iVar9 * 4;
        uVar4 = puVar12[1];
        uVar5 = puVar12[2];
        uVar6 = puVar12[3];
        puVar10 = in_ECX + iVar7 * 4;
        *puVar10 = *puVar12;
        puVar10[1] = uVar4;
        puVar10[2] = uVar5;
        puVar10[3] = uVar6;
        iVar7 = iVar9;
      }
      puVar12 = in_ECX + iVar7 * 4;
      *puVar12 = uVar1;
      puVar12[1] = uVar2;
      puVar12[2] = uVar14;
      puVar12[3] = uVar3;
      local_4c = iVar13;
    } while (0 < iVar13);
  }
  puVar12 = local_58;
  if ((int)uVar8 < 2) {
    return;
  }
  do {
    local_5c = puVar12 + -4;
    local_30 = *local_5c;
    uStack_2c = puVar12[-3];
    uStack_28 = puVar12[-2];
    uStack_24 = puVar12[-1];
    uVar14 = (int)local_5c - (int)in_ECX;
    uVar8 = in_ECX[1];
    uVar1 = in_ECX[2];
    uVar2 = in_ECX[3];
    *local_5c = *in_ECX;
    puVar12[-3] = uVar8;
    puVar12[-2] = uVar1;
    puVar12[-1] = uVar2;
    FUN_00a1d4d0((int)uVar14 >> 4,&local_30,param_2);
    puVar12 = local_5c;
  } while (0x1f < (int)(uVar14 & 0xfffffff0));
  return;
}

