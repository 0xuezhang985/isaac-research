/* Static decompiler output; not original source. Address 0x0082e3a0 */

void FUN_0082e3a0(int param_1,code *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  char cVar7;
  uint uVar8;
  undefined4 *in_ECX;
  int iVar9;
  undefined4 *in_EDX;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  undefined4 *puStack_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
  uVar8 = (int)in_EDX - (int)in_ECX;
  local_14 = in_ECX;
  puVar10 = local_c;
  while( true ) {
    local_8 = in_EDX;
    if ((int)(uVar8 & 0xfffffff0) < 0x201) {
      if ((in_ECX != in_EDX) && (puVar10 = in_ECX + 4, puVar11 = in_ECX, puVar10 != in_EDX)) {
        do {
          local_2c = *puVar10;
          uStack_28 = puVar10[1];
          puStack_24 = (undefined4 *)puVar10[2];
          puStack_20 = (undefined4 *)puVar10[3];
          local_18 = puVar10;
          local_10 = in_ECX;
          local_c = puVar10;
          cVar7 = (*param_2)(&local_2c,puVar11);
          if (cVar7 == '\0') {
            cVar7 = (*param_2)(&local_2c,local_10);
            puVar6 = in_ECX;
            puVar10 = local_18;
            in_ECX = local_10;
            puVar1 = local_c;
            while (puVar5 = puVar6, cVar7 != '\0') {
              uVar2 = puVar5[1];
              uVar3 = puVar5[2];
              uVar4 = puVar5[3];
              *puVar1 = *puVar5;
              puVar1[1] = uVar2;
              puVar1[2] = uVar3;
              puVar1[3] = uVar4;
              local_18 = puVar10;
              local_10 = in_ECX;
              cVar7 = (*param_2)(&local_2c,puVar5 + -4);
              puVar6 = puVar5 + -4;
              puVar11 = local_14;
              puVar10 = local_18;
              in_ECX = local_10;
              puVar1 = puVar5;
            }
            *puVar1 = local_2c;
            puVar1[1] = uStack_28;
            puVar1[2] = puStack_24;
            puVar1[3] = puStack_20;
          }
          else {
            memmove((void *)((int)puVar10 + (0x10 - ((int)puVar10 - (int)puVar11))),puVar11,
                    (int)puVar10 - (int)puVar11);
            *puVar11 = local_2c;
            puVar11[1] = uStack_28;
            puVar11[2] = puStack_24;
            puVar11[3] = puStack_20;
          }
          puVar10 = puVar10 + 4;
          in_ECX = in_ECX + 4;
        } while (puVar10 != local_8);
      }
      return;
    }
    if (param_1 < 1) break;
    local_c = puVar10;
    FUN_0082e810(in_EDX,param_2);
    param_1 = (param_1 >> 1) + (param_1 >> 2);
    if ((int)((int)puStack_24 - (int)in_ECX & 0xfffffff0U) <
        (int)((int)in_EDX - (int)puStack_20 & 0xfffffff0U)) {
      FUN_0082e3a0(param_1,param_2);
      local_14 = puStack_20;
      in_ECX = puStack_20;
    }
    else {
      FUN_0082e3a0(param_1,param_2);
      local_8 = puStack_24;
    }
    uVar8 = (int)local_8 - (int)in_ECX;
    in_EDX = local_8;
    puVar10 = local_c;
  }
  local_14 = (undefined4 *)((int)in_EDX - (int)in_ECX >> 4);
  local_c = (undefined4 *)((int)in_EDX - (int)in_ECX >> 5);
  if (0 < (int)local_c) {
    local_18 = (undefined4 *)((int)local_14 - 1);
    local_10 = (undefined4 *)((int)local_18 >> 1);
    puStack_20 = in_ECX + (int)local_c * 4;
    do {
      local_3c = puStack_20[-4];
      uStack_38 = puStack_20[-3];
      uStack_34 = puStack_20[-2];
      uStack_30 = puStack_20[-1];
      puStack_20 = puStack_20 + -4;
      iVar9 = (int)local_c + -1;
      puVar10 = (undefined4 *)iVar9;
      local_c = (undefined4 *)iVar9;
      if (iVar9 < (int)local_10) {
        do {
          puVar10 = (undefined4 *)(iVar9 * 2 + 2);
          cVar7 = (*param_2)(in_ECX + (int)puVar10 * 4,in_ECX + (int)puVar10 * 4 + -4);
          if (cVar7 != '\0') {
            puVar10 = (undefined4 *)(iVar9 * 2 + 1);
          }
          puVar11 = in_ECX + (int)puVar10 * 4;
          uVar2 = puVar11[1];
          uVar3 = puVar11[2];
          uVar4 = puVar11[3];
          puVar1 = in_ECX + iVar9 * 4;
          *puVar1 = *puVar11;
          puVar1[1] = uVar2;
          puVar1[2] = uVar3;
          puVar1[3] = uVar4;
          iVar9 = (int)puVar10;
        } while ((int)puVar10 < (int)local_10);
      }
      if ((puVar10 == local_10) && (((uint)local_14 & 1) == 0)) {
        puVar11 = in_ECX + (int)local_14 * 4 + -4;
        uVar2 = puVar11[1];
        uVar3 = puVar11[2];
        uVar4 = puVar11[3];
        puVar10 = in_ECX + (int)puVar10 * 4;
        *puVar10 = *puVar11;
        puVar10[1] = uVar2;
        puVar10[2] = uVar3;
        puVar10[3] = uVar4;
        puVar10 = local_18;
      }
      if ((int)local_c < (int)puVar10) {
        do {
          iVar9 = (int)puVar10 + -1 >> 1;
          local_1c = in_ECX + iVar9 * 4;
          cVar7 = (*param_2)(local_1c,&local_3c);
          if (cVar7 == '\0') break;
          uVar2 = local_1c[1];
          uVar3 = local_1c[2];
          uVar4 = local_1c[3];
          puVar10 = in_ECX + (int)puVar10 * 4;
          *puVar10 = *local_1c;
          puVar10[1] = uVar2;
          puVar10[2] = uVar3;
          puVar10[3] = uVar4;
          puVar10 = (undefined4 *)iVar9;
        } while ((int)local_c < iVar9);
      }
      puVar10 = in_ECX + (int)puVar10 * 4;
      *puVar10 = local_3c;
      puVar10[1] = uStack_38;
      puVar10[2] = uStack_34;
      puVar10[3] = uStack_30;
      puVar10 = local_c;
    } while (0 < (int)local_c);
  }
  local_c = puVar10;
  puVar10 = local_8;
  if ((int)local_14 < 2) {
    return;
  }
  do {
    puVar11 = puVar10 + -4;
    local_3c = *puVar11;
    uStack_38 = puVar10[-3];
    uStack_34 = puVar10[-2];
    uStack_30 = puVar10[-1];
    uVar2 = in_ECX[1];
    uVar3 = in_ECX[2];
    uVar4 = in_ECX[3];
    *puVar11 = *in_ECX;
    puVar10[-3] = uVar2;
    puVar10[-2] = uVar3;
    puVar10[-1] = uVar4;
    FUN_0082ea50((int)puVar11 - (int)in_ECX >> 4,&local_3c,param_2);
    puVar10 = puVar11;
  } while (0x1f < (int)((int)puVar11 - (int)in_ECX & 0xfffffff0U));
  return;
}

