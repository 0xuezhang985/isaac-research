/* Static decompiler output; not original source. Address 0x00820fd0 */

void FUN_00820fd0(void)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  float fVar4;
  int *piVar5;
  undefined4 *puVar6;
  int in_ECX;
  uint uVar7;
  byte bVar8;
  uint uVar9;
  float fVar10;
  int iVar11;
  char *pcVar12;
  float fVar13;
  double dVar14;
  undefined4 in_stack_ffffff54;
  undefined4 in_stack_ffffff58;
  undefined4 in_stack_ffffff5c;
  undefined4 in_stack_ffffff60;
  undefined4 in_stack_ffffff64;
  undefined4 in_stack_ffffff68;
  undefined4 in_stack_ffffff6c;
  undefined4 in_stack_ffffff70;
  undefined4 uVar15;
  undefined4 uVar16;
  float local_78;
  float local_74;
  float local_70;
  float local_58;
  float local_54;
  float local_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 local_38 [4];
  uint local_34;
  uint local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  byte local_1c [4];
  uint local_18;
  float local_14;
  
  uVar15 = DAT_00c7b644;
  iVar3 = DAT_00c71678;
  if ((0.0 < *(float *)(in_ECX + 0x7240)) && (*(char *)(DAT_00c7169c + 0x2a3c9) != '\0')) {
    fVar10 = (float)(*(int *)(in_ECX + 0xc) * *(int *)(in_ECX + 0x10));
    local_28 = *(undefined4 *)(DAT_00c71678 + 0x2650c);
    local_2c = *(undefined4 *)(DAT_00c71678 + 0x26510);
    *(undefined4 *)(DAT_00c71678 + 0x2650c) = DAT_00c7b640;
    *(undefined4 *)(iVar3 + 0x26510) = uVar15;
    local_20 = (float)in_ECX;
    local_14 = fVar10;
    FUN_00683680();
    local_4c = DAT_00c79900;
    uStack_48 = DAT_00c79904;
    uStack_44 = DAT_00c79908;
    uStack_40 = DAT_00c7990c;
    local_24 = DAT_00c79910;
    uVar15 = 0x821085;
    FUN_00a18300(DAT_00c797f4,0);
    DAT_00c798e4 = DAT_00c798e4 & 0xfffffffd;
    FUN_00a18230();
    if ((*(int *)(in_ECX + 0x1d18) != 0x2d) || (fVar4 = *(float *)(in_ECX + 0x7240), fVar4 <= 0.0))
    {
      in_stack_ffffff54 = *(undefined4 *)(in_ECX + 0x72a4);
      in_stack_ffffff58 = *(undefined4 *)(in_ECX + 0x72a8);
      in_stack_ffffff5c = *(undefined4 *)(in_ECX + 0x72ac);
      in_stack_ffffff60 = *(undefined4 *)(in_ECX + 0x72b0);
      in_stack_ffffff64 = *(undefined4 *)(in_ECX + 0x72b4);
      in_stack_ffffff68 = *(undefined4 *)(in_ECX + 0x72b8);
      in_stack_ffffff6c = *(undefined4 *)(in_ECX + 0x72bc);
      in_stack_ffffff70 = *(undefined4 *)(in_ECX + 0x72c0);
      uVar15 = *(undefined4 *)(in_ECX + 0x72c4);
      uVar16 = *(undefined4 *)(in_ECX + 0x72c8);
      iVar3 = *(int *)(in_ECX + 0x72cc);
    }
    else {
      iVar3 = in_ECX + 0x72a4;
      uVar16 = 0x8210ce;
      FUN_004071c0(iVar3);
      fVar13 = fVar4 * 0.6 + 1.0;
      local_78 = local_78 * fVar13;
      local_74 = local_74 * fVar13;
      local_70 = local_70 * fVar13;
      local_58 = fVar4 * 0.08 + local_58;
      local_54 = fVar4 * 0.06 + local_54;
      local_50 = fVar4 * 0.03 + local_50;
      FUN_004071c0(&local_78);
    }
    FUN_0093ea00(&DAT_00c7b640,in_stack_ffffff54,in_stack_ffffff58,in_stack_ffffff5c,
                 in_stack_ffffff60,in_stack_ffffff64,in_stack_ffffff68,in_stack_ffffff6c,
                 in_stack_ffffff70,uVar15,uVar16,iVar3);
    if (0 < (int)fVar10) {
      piVar5 = (int *)(in_ECX + 0x24);
      local_18 = (uint)local_14;
      do {
        piVar2 = (int *)*piVar5;
        if ((piVar2 != (int *)0x0) && (piVar2[1] == 1)) {
          local_34 = *(uint *)(in_ECX + 0x11fc) ^ 0x80000000;
          local_30 = *(uint *)(in_ECX + 0x1200) ^ 0x80000000;
          (**(code **)(*piVar2 + 0xc))(&local_34);
        }
        piVar5 = piVar5 + 1;
        local_18 = local_18 - 1;
      } while (local_18 != 0);
      local_18 = 0;
      fVar10 = local_14;
    }
    *(undefined4 *)(in_ECX + 0x12b8) = 0;
    *(undefined4 *)(in_ECX + 0x12bc) = 4;
    local_34 = *(uint *)(in_ECX + 0x11fc) ^ 0x80000000;
    local_30 = *(uint *)(in_ECX + 0x1200) ^ 0x80000000;
    FUN_004199d0(5000,&local_34);
    FUN_0093f1d0(&DAT_00c7b640,*(undefined4 *)(in_ECX + 0x72a4),*(undefined4 *)(in_ECX + 0x72a8),
                 *(undefined4 *)(in_ECX + 0x72ac),*(undefined4 *)(in_ECX + 0x72b0),
                 *(undefined4 *)(in_ECX + 0x72b4),*(undefined4 *)(in_ECX + 0x72b8),
                 *(undefined4 *)(in_ECX + 0x72bc),*(undefined4 *)(in_ECX + 0x72c0),
                 (int)*(undefined8 *)(in_ECX + 0x72c4),
                 (int)((ulonglong)*(undefined8 *)(in_ECX + 0x72c4) >> 0x20),
                 *(undefined4 *)(in_ECX + 0x72cc));
    local_34 = *(uint *)(in_ECX + 0x11fc) ^ 0x80000000;
    local_30 = *(uint *)(in_ECX + 0x1200) ^ 0x80000000;
    FUN_009e2f20(&local_34);
    if (0 < (int)fVar10) {
      piVar5 = (int *)(in_ECX + 0x24);
      do {
        if (((int *)*piVar5 != (int *)0x0) &&
           ((**(code **)(*(int *)*piVar5 + 0x18))(local_1c), (local_1c[0] & 8) == 0)) {
          local_34 = *(uint *)(in_ECX + 0x11fc) ^ 0x80000000;
          local_30 = *(uint *)(in_ECX + 0x1200) ^ 0x80000000;
          (**(code **)(*(int *)*piVar5 + 0xc))(&local_34);
        }
        piVar5 = piVar5 + 1;
        local_14 = (float)((int)local_14 - 1);
      } while (local_14 != 0.0);
    }
    if ((*(int *)(in_ECX + 0x1d18) == 0x20) &&
       ((*(uint *)(*(int *)(in_ECX + 4) + 0x44) >> 5 & 1) != 0)) {
      FUN_00826f80(&DAT_00c7b640);
      iVar3 = *(int *)(in_ECX + 0xc);
      iVar11 = *(int *)(in_ECX + 0x10);
      local_18 = 0;
      if (0 < iVar3 * iVar11) {
        piVar5 = (int *)(in_ECX + 0x24);
        do {
          if ((*piVar5 != 0) && (*(int *)(*piVar5 + 4) == 7)) {
            iVar3 = FUN_0040b220(0);
            *(undefined1 *)(iVar3 + 0x74) = 0;
            local_34 = *(uint *)(in_ECX + 0x11fc) ^ 0x80000000;
            local_30 = *(uint *)(in_ECX + 0x1200) ^ 0x80000000;
            (**(code **)(*(int *)*piVar5 + 0xc))(&local_34);
            iVar3 = FUN_0040b220(0);
            *(undefined1 *)(iVar3 + 0x74) = 1;
          }
          iVar3 = *(int *)(in_ECX + 0xc);
          local_18 = local_18 + 1;
          piVar5 = piVar5 + 1;
        } while ((int)local_18 < iVar3 * *(int *)(in_ECX + 0x10));
        iVar11 = *(int *)(in_ECX + 0x10);
      }
      local_18 = 0;
      if (0 < iVar3 * iVar11) {
        piVar5 = (int *)(in_ECX + 0x24);
        do {
          if ((*piVar5 != 0) && (*(int *)(*piVar5 + 4) == 7)) {
            iVar3 = FUN_0040b220(0);
            *(undefined1 *)(iVar3 + 0x74) = 0;
            local_34 = *(uint *)(in_ECX + 0x11fc) ^ 0x80000000;
            local_30 = *(uint *)(in_ECX + 0x1200) ^ 0x80000000;
            (**(code **)(*(int *)*piVar5 + 0xc))(&local_34);
            iVar3 = FUN_0040b220(0);
            *(undefined1 *)(iVar3 + 0x74) = 1;
          }
          local_18 = local_18 + 1;
          piVar5 = piVar5 + 1;
        } while ((int)local_18 < *(int *)(in_ECX + 0xc) * *(int *)(in_ECX + 0x10));
      }
    }
    local_34 = *(uint *)(in_ECX + 0x11fc) ^ 0x80000000;
    local_30 = *(uint *)(in_ECX + 0x1200) ^ 0x80000000;
    FUN_009e31b0(&local_34);
    FUN_00995af0();
    iVar3 = *(int *)(in_ECX + 0x10);
    local_18 = 0;
    fVar10 = (float)10000;
    if (0 < iVar3) {
      do {
        iVar11 = *(int *)(in_ECX + 0xc);
        if (((iVar11 < 1) || ((int)local_18 < 0)) || (iVar3 <= (int)local_18)) {
          iVar3 = -1;
        }
        else {
          iVar3 = iVar11 * local_18;
        }
        local_14 = (((float)(iVar3 / iVar11) * 40.0 + 120.0) - 20.0) * 100.0 + 10030.0 + 0.5;
        dVar14 = floor((double)local_14);
        local_14 = (float)dVar14;
        local_14 = (float)FUN_00aefca0();
        local_34 = *(uint *)(in_ECX + 0x11fc) ^ 0x80000000;
        local_30 = *(uint *)(in_ECX + 0x1200) ^ 0x80000000;
        FUN_004199d0(local_14,&local_34);
        iVar3 = *(int *)(in_ECX + 0x10);
        local_18 = local_18 + 1;
        fVar10 = local_14;
      } while ((int)local_18 < iVar3);
    }
    local_34 = *(uint *)(in_ECX + 0x11fc) ^ 0x80000000;
    local_30 = *(uint *)(in_ECX + 0x1200) ^ 0x80000000;
    FUN_004199d0((int)fVar10 + 5000,&local_34);
    local_34 = *(uint *)(in_ECX + 0x11fc) ^ 0x80000000;
    local_30 = *(uint *)(in_ECX + 0x1200) ^ 0x80000000;
    fVar10 = (float)in_ECX;
    if (*(int *)(in_ECX + 0x12b8) != 0) {
      uVar9 = 0;
      do {
        (**(code **)(**(int **)(*(int *)(in_ECX + 0x126c) + uVar9 * 4) + 0x1c))();
        uVar9 = uVar9 + 1;
        fVar10 = local_20;
      } while (uVar9 < *(uint *)(in_ECX + 0x12b8));
    }
    *(undefined4 *)(in_ECX + 0x12bc) = 0;
    *(undefined4 *)((int)fVar10 + 0x12b8) = 0;
    *(undefined4 *)((int)fVar10 + 0x12bc) = 2;
    local_34 = *(uint *)((int)fVar10 + 0x11fc) ^ 0x80000000;
    local_30 = *(uint *)((int)fVar10 + 0x1200) ^ 0x80000000;
    FUN_004199d0(5000,&local_34);
    *(undefined4 *)((int)fVar10 + 0x12bc) = 5;
    iVar3 = *(int *)((int)fVar10 + 0x10);
    local_18 = 0;
    fVar4 = (float)10000;
    if (0 < iVar3) {
      do {
        iVar11 = *(int *)((int)fVar10 + 0xc);
        if (((iVar11 < 1) || ((int)local_18 < 0)) || (iVar3 <= (int)local_18)) {
          iVar3 = -1;
        }
        else {
          iVar3 = iVar11 * local_18;
        }
        local_20 = (((float)(iVar3 / iVar11) * 40.0 + 120.0) - 20.0) * 100.0 + 10030.0 + 0.5;
        dVar14 = floor((double)local_20);
        local_20 = (float)dVar14;
        local_20 = (float)FUN_00aefca0();
        local_34 = *(uint *)((int)fVar10 + 0x11fc) ^ 0x80000000;
        local_30 = *(uint *)((int)fVar10 + 0x1200) ^ 0x80000000;
        FUN_004199d0(local_20,&local_34);
        iVar3 = *(int *)((int)fVar10 + 0x10);
        local_18 = local_18 + 1;
        fVar4 = local_20;
      } while ((int)local_18 < iVar3);
    }
    local_34 = *(uint *)((int)fVar10 + 0x11fc) ^ 0x80000000;
    local_30 = *(uint *)((int)fVar10 + 0x1200) ^ 0x80000000;
    FUN_004199d0((int)fVar4 + 5000,&local_34);
    local_34 = *(uint *)((int)fVar10 + 0x11fc) ^ 0x80000000;
    local_30 = *(uint *)((int)fVar10 + 0x1200) ^ 0x80000000;
    FUN_004199d0(0xffffffff,&local_34);
    uVar9 = 0;
    if (*(int *)(in_ECX + 0x12b8) != 0) {
      do {
        (**(code **)(**(int **)(*(int *)(in_ECX + 0x126c) + uVar9 * 4) + 0x1c))();
        uVar9 = uVar9 + 1;
      } while (uVar9 < *(uint *)(in_ECX + 0x12b8));
    }
    *(undefined4 *)(in_ECX + 0x12bc) = 0;
    uVar9 = 0x1505;
    pcVar12 = "KAGE_ColorTextureShader";
    bVar1 = 0x4b;
    do {
      pcVar12 = pcVar12 + 1;
      bVar8 = bVar1 + 0x20;
      if (0x19 < (byte)(bVar1 + 0xbf)) {
        bVar8 = bVar1;
      }
      uVar7 = (uint)bVar8;
      if (bVar8 == 0x5c) {
        uVar7 = 0x2f;
      }
      uVar9 = uVar9 * 0x21 + uVar7;
      bVar1 = *pcVar12;
    } while (bVar1 != 0);
    local_18 = uVar9;
    _Find_lower_bound<>(local_38,&local_18);
    if (((*(char *)(local_30 + 0xd) == '\0') && (*(uint *)(local_30 + 0x10) <= uVar9)) &&
       (local_30 != DAT_00c379bc)) {
      piVar5 = (int *)FUN_00a14270(&local_18);
      iVar3 = *piVar5;
      if ((iVar3 != 0) && ((*(byte *)(iVar3 + 4) & 1) != 0)) {
        DAT_00c379b8 = iVar3;
      }
    }
    FUN_00a19180(1);
    DAT_00c79900 = local_4c;
    DAT_00c79904 = uStack_48;
    DAT_00c79908 = uStack_44;
    DAT_00c7990c = uStack_40;
    DAT_00c79910 = local_24;
    DAT_00c798e4 = DAT_00c798e4 | 2;
    if (DAT_00c79790 == 0) {
      FUN_00a112c0(0x10,"PopRenderTarget: stack is empty!\n");
    }
    puVar6 = (undefined4 *)FUN_00684f30();
    FUN_00a18300(*puVar6,*(undefined1 *)(puVar6 + 1));
    iVar3 = DAT_00c71678;
    DAT_00c79790 = DAT_00c79790 + -1;
    if (DAT_00c79790 == 0) {
      DAT_00c7978c = 0;
    }
    *(undefined4 *)(DAT_00c71678 + 0x2650c) = local_28;
    *(undefined4 *)(iVar3 + 0x26510) = local_2c;
  }
  return;
}

