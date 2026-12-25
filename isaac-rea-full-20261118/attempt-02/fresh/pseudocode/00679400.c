/* Static decompiler output; not original source. Address 0x00679400 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00679400(void)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  uint uVar7;
  undefined1 *in_ECX;
  int extraout_EDX;
  undefined1 *in_XMM0_Da;
  float fVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  float fVar11;
  undefined1 *local_34 [2];
  undefined1 *local_2c;
  float local_28;
  float local_24 [2];
  undefined1 *local_1c;
  undefined1 *local_18;
  undefined1 *local_14;
  uint local_10;
  uint local_c;
  
  if (0 < *(int *)(in_ECX + 0x7fc)) {
    iVar4 = *(int *)(in_ECX + 0x3bc);
    if (iVar4 == 0) {
      return;
    }
    fVar8 = *(float *)(iVar4 + 0x340);
    *(float *)(in_ECX + 0x33c) = *(float *)(iVar4 + 0x33c) + *(float *)(in_ECX + 0x800);
    *(float *)(in_ECX + 0x340) = fVar8 + *(float *)(in_ECX + 0x804);
    return;
  }
  local_2c = (undefined1 *)(*(uint *)(in_ECX + 0x430) & DAT_00c34588);
  local_34[0] = (undefined1 *)(*(uint *)(in_ECX + 0x434) & DAT_00c3458c);
  local_1c = in_ECX;
  if (((*(uint *)(in_ECX + 0x428) & DAT_00c34580) != 0 ||
       (*(uint *)(in_ECX + 0x42c) & DAT_00c34584) != 0) ||
     (local_2c != (undefined1 *)0x0 || local_34[0] != (undefined1 *)0x0)) {
    if ((((*(uint *)(in_ECX + 0x428) & DAT_00c34c50) == 0 &&
          (*(uint *)(in_ECX + 0x42c) & DAT_00c34c54) == 0) &&
        ((((*(uint *)(in_ECX + 0x430) & DAT_00c34c58) == 0 &&
           (*(uint *)(in_ECX + 0x434) & DAT_00c34c5c) == 0 &&
          (iVar4 = *(int *)(in_ECX + 0x3bc), iVar4 != 0)) && (*(int *)(iVar4 + 0x28) == 1)))) &&
       (*(int *)(in_ECX + 0x478) == 0)) {
      iVar4 = __RTDynamicCast(iVar4,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                              &IsaacRepentancePlus::Entity_Player::RTTI_Type_Descriptor,0);
      iVar5 = __RTDynamicCast(*(undefined4 *)(iVar4 + 0x1430),0,
                              &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                              &IsaacRepentancePlus::Entity_Laser::RTTI_Type_Descriptor,0);
      if (iVar5 != 0) {
        local_18 = (undefined1 *)(*(uint *)(in_ECX + 0x428) & DAT_00c34860);
        local_14 = (undefined1 *)(*(uint *)(in_ECX + 0x42c) & DAT_00c34864);
        fVar8 = *(float *)(in_ECX + 0x33c) - *(float *)(iVar4 + 0x33c);
        fVar11 = *(float *)(in_ECX + 0x340) - *(float *)(iVar4 + 0x340);
        local_10 = *(uint *)(in_ECX + 0x430) & DAT_00c34868;
        local_c = *(uint *)(in_ECX + 0x434) & DAT_00c3486c;
        local_2c = (undefined1 *)0x3f800000;
        local_28 = fVar11;
        local_24[0] = fVar8;
        cVar3 = FUN_004171b0();
        if ((cVar3 != '\0') &&
           (fVar11 * *(float *)(in_ECX + 0x364) + fVar8 * *(float *)(in_ECX + 0x360) < 0.0)) {
          local_2c = &DAT_bf800000;
        }
        puVar9 = (undefined1 *)(*(float *)(extraout_EDX + 0x41c) * 0.017453292);
        local_34[0] = puVar9;
        FUN_0041d540();
        puVar10 = local_34[0];
        local_18 = puVar9;
        FUN_0041d520();
        fVar8 = *(float *)(in_ECX + 0x360) * *(float *)(in_ECX + 0x360) +
                *(float *)(in_ECX + 0x364) * *(float *)(in_ECX + 0x364);
        local_14 = puVar10;
        FUN_00435a50();
        pfVar6 = (float *)FUN_00a10100(local_34,fVar8);
        fVar8 = pfVar6[1];
        *(float *)(in_ECX + 0x360) = (float)local_2c * *pfVar6;
        *(float *)(in_ECX + 0x364) = (float)local_2c * fVar8;
        fVar11 = local_28 * local_28 + local_24[0] * local_24[0];
        FUN_00435a50();
        in_XMM0_Da = (undefined1 *)(fVar11 * (float)local_14 + *(float *)(iVar4 + 0x340));
        fVar8 = *(float *)(iVar4 + 0x33c);
        *(undefined1 **)(in_ECX + 0x340) = in_XMM0_Da;
        *(float *)(in_ECX + 0x33c) = fVar11 * (float)local_18 + fVar8;
      }
    }
  }
  uVar7 = *(uint *)(in_ECX + 0x430);
  local_24[0] = (float)(uVar7 & _DAT_00c345a8);
  local_34[0] = *(undefined1 **)(in_ECX + 0x434);
  local_28 = (float)((uint)local_34[0] & _DAT_00c345ac);
  if ((((*(uint *)(in_ECX + 0x428) & _DAT_00c345a0) != 0 ||
        (*(uint *)(in_ECX + 0x42c) & _DAT_00c345a4) != 0) || (local_24[0] != 0.0 || local_28 != 0.0)
      ) && ((*(int *)(in_ECX + 0x488) != 0 && (*(int *)(in_ECX + 0x48c) != 0)))) {
    iVar5 = __RTDynamicCast(*(int *)(in_ECX + 0x488),0,
                            &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                            &IsaacRepentancePlus::Entity_Laser::RTTI_Type_Descriptor,0);
    iVar4 = *(int *)(in_ECX + 0x48c);
    local_28 = (*(float *)(iVar4 + 0x33c) + *(float *)(iVar4 + 0x34c)) -
               (*(float *)(in_ECX + 0x360) + *(float *)(in_ECX + 0x33c) + *(float *)(in_ECX + 0x34c)
               );
    fVar8 = (*(float *)(iVar4 + 0x340) + *(float *)(iVar4 + 0x350)) -
            (*(float *)(in_ECX + 0x364) + *(float *)(in_ECX + 0x340) + *(float *)(in_ECX + 0x350));
    local_24[0] = fVar8;
    FUN_00499d60();
    fVar8 = fVar8 * 57.295776;
    *(undefined4 *)(iVar5 + 0x420) = *(undefined4 *)(iVar5 + 0x41c);
    *(float *)(iVar5 + 0x418) = fVar8;
    *(float *)(iVar5 + 0x41c) = fVar8;
    *(float *)(iVar5 + 0xec) = fVar8 - 90.0;
    fVar8 = local_24[0] * local_24[0] + local_28 * local_28;
    FUN_00435a50();
    *(float *)(iVar5 + 0x4d0) = fVar8;
    in_XMM0_Da = (undefined1 *)
                 ((*(float *)(in_ECX + 0x350) + *(float *)(in_ECX + 0x340) +
                  *(float *)(in_ECX + 0x364)) - *(float *)(iVar5 + 0x350));
    *(float *)(iVar5 + 0x33c) =
         (*(float *)(in_ECX + 0x34c) + *(float *)(in_ECX + 0x33c) + *(float *)(in_ECX + 0x360)) -
         *(float *)(iVar5 + 0x34c);
    *(undefined1 **)(iVar5 + 0x340) = in_XMM0_Da;
    uVar7 = *(uint *)(in_ECX + 0x430);
    local_34[0] = *(undefined1 **)(in_ECX + 0x434);
  }
  puVar10 = local_1c;
  local_24[0] = (float)(uVar7 & DAT_00c34c58);
  if (((*(uint *)(in_ECX + 0x428) & DAT_00c34c50) == 0 &&
       (*(uint *)(in_ECX + 0x42c) & DAT_00c34c54) == 0) &&
     (local_24[0] == 0.0 && ((uint)local_34[0] & DAT_00c34c5c) == 0)) {
    puVar2 = *(undefined1 **)(in_ECX + 0x3c8);
    puVar9 = in_ECX;
    while (puVar1 = puVar2, puVar1 != (undefined1 *)0x0) {
      puVar9 = puVar1;
      puVar2 = *(undefined1 **)(puVar1 + 0x3c8);
    }
    if (*(int *)(puVar9 + 0x28) != 1) {
      puVar9 = (undefined1 *)0x0;
    }
    if (((*(uint *)(in_ECX + 0x428) & DAT_00c34870) != 0 ||
         (*(uint *)(in_ECX + 0x42c) & DAT_00c34874) != 0) ||
       ((uVar7 & DAT_00c34878) != 0 || ((uint)local_34[0] & DAT_00c3487c) != 0)) {
      if (puVar9 == (undefined1 *)0x0) {
        in_XMM0_Da = (undefined1 *)0x3f800000;
      }
      else {
        FUN_007c2d50(10);
        if ((float)in_XMM0_Da <= 1.0) {
          in_XMM0_Da = (undefined1 *)0x3f800000;
        }
      }
      FUN_006668c0();
    }
    uVar7 = *(uint *)(local_1c + 0x434) & DAT_00c348ac;
    if (((*(uint *)(local_1c + 0x428) & DAT_00c348a0) != 0 ||
         (*(uint *)(local_1c + 0x42c) & DAT_00c348a4) != 0) ||
       ((*(uint *)(local_1c + 0x430) & DAT_00c348a8) != 0 || uVar7 != 0)) {
      local_1c = (undefined1 *)uVar7;
      if (puVar9 != (undefined1 *)0x0) {
        FUN_007cb6e0(0xb);
      }
      FUN_00666a00();
    }
    local_1c = (undefined1 *)(*(uint *)(puVar10 + 0x434) & DAT_00c348ec);
    if (((*(uint *)(puVar10 + 0x428) & DAT_00c348e0) != 0 ||
         (*(uint *)(puVar10 + 0x42c) & DAT_00c348e4) != 0) ||
       ((*(uint *)(puVar10 + 0x430) & DAT_00c348e8) != 0 || local_1c != (undefined1 *)0x0)) {
      if (puVar9 != (undefined1 *)0x0) {
        FUN_007cb6e0(0x60);
      }
      FUN_00666ba0();
    }
    FUN_006b0eb0();
    iVar4 = DAT_00c71678;
    in_ECX = puVar10;
    goto LAB_00679a3a;
  }
  if ((in_ECX[0x30] & 2) != 0) {
    if ((*(uint *)(in_ECX + 0x168) & 2) != 0) {
      *(undefined4 *)(in_ECX + 0x16c) = *(undefined4 *)(in_ECX + 0x16c);
      *(uint *)(in_ECX + 0x168) = *(uint *)(in_ECX + 0x168) & 0xfffffffd;
      return;
    }
  }
  pfVar6 = (float *)(in_ECX + 0x33c);
  *(undefined4 *)(in_ECX + 0x344) = *(undefined4 *)(in_ECX + 0x33c);
  *(undefined4 *)(in_ECX + 0x348) = *(undefined4 *)(in_ECX + 0x340);
  in_XMM0_Da = (undefined1 *)
               (*(float *)(in_ECX + 0x36c) * *(float *)(in_ECX + 0x360) * *(float *)(in_ECX + 0x39c)
                * 0.5 + *pfVar6);
  *pfVar6 = (float)in_XMM0_Da;
  *(float *)(in_ECX + 0x340) =
       *(float *)(in_ECX + 0x364) * *(float *)(in_ECX + 0x36c) * *(float *)(in_ECX + 0x39c) * 0.5 +
       *(float *)(in_ECX + 0x340);
  in_ECX[0x175] = 1;
  local_34[0] = *(undefined1 **)(in_ECX + 0x3bc);
  if ((local_34[0] == (undefined1 *)0x0) || (*(int *)(local_34[0] + 0x28) != 2)) {
    local_1c = (undefined1 *)(*(uint *)(in_ECX + 0x430) & _DAT_00c348d8);
    local_24[0] = (float)(*(uint *)(in_ECX + 0x434) & _DAT_00c348dc);
    if (((*(uint *)(in_ECX + 0x428) & _DAT_00c348d0) == 0 &&
         (*(uint *)(in_ECX + 0x42c) & _DAT_00c348d4) == 0) &&
       (local_1c == (undefined1 *)0x0 && local_24[0] == 0.0)) {
      FUN_00812f50(&local_18,pfVar6,0,0,0);
      *pfVar6 = (float)local_18;
      *(undefined1 **)(in_ECX + 0x340) = local_14;
      local_34[0] = *(undefined1 **)(in_ECX + 0x3bc);
      in_XMM0_Da = local_14;
    }
    if ((local_34[0] != (undefined1 *)0x0) && (*(int *)(local_34[0] + 0x28) == 2))
    goto LAB_00679c17;
  }
  else {
LAB_00679c17:
    if ((in_ECX[0x30] & 1) != 0) {
      fVar8 = (((float)(int)((ulonglong)*(uint *)(in_ECX + 0x20) % 10) + 0.0) * 0.1 * 0.5 + 2.0) *
              0.017453292;
      local_1c = (undefined1 *)fVar8;
      FUN_0041d540();
      local_2c = (undefined1 *)fVar8;
      FUN_0041d520();
      local_14 = (undefined1 *)
                 ((float)local_2c * *(float *)(in_ECX + 0x7f8) +
                 (float)local_1c * *(float *)(in_ECX + 0x7f4));
      local_28 = *(float *)(local_34[0] + 0x33c);
      local_34[0] = *(undefined1 **)(local_34[0] + 0x340);
      local_1c = (undefined1 *)
                 ((float)local_2c * *(float *)(in_ECX + 0x7f4) -
                 (float)local_1c * *(float *)(in_ECX + 0x7f8));
      fVar8 = ((float)(*(int *)(DAT_00c71678 + 0x264f8) - *(int *)(in_ECX + 0x328)) + 0.5 +
              (float)((double)(*(int *)(in_ECX + 0x20) * 0x32) +
                     (double)(&DAT_00bacb00)[-(*(int *)(in_ECX + 0x20) * 0x32 >> 0x1f)])) * 0.08;
      local_2c = local_14;
      local_18 = local_1c;
      FUN_0041d520();
      fVar11 = (float)local_1c * (float)local_1c + (float)local_2c * (float)local_2c;
      local_24[0] = fVar8;
      FUN_00435a50();
      pfVar6 = (float *)FUN_00a10100(local_24,fVar11 * (local_24[0] * 0.5 + 1.0));
      in_XMM0_Da = (undefined1 *)(local_28 + *pfVar6);
      fVar8 = pfVar6[1];
      *(undefined1 **)(in_ECX + 0x33c) = in_XMM0_Da;
      *(float *)(in_ECX + 0x340) = (float)local_34[0] + fVar8;
    }
  }
  if (((*(uint *)(in_ECX + 0x428) & _DAT_00c345e0) != 0 ||
       (*(uint *)(in_ECX + 0x42c) & _DAT_00c345e4) != 0) ||
     (iVar4 = DAT_00c71678,
     (*(uint *)(in_ECX + 0x430) & _DAT_00c345e8) != 0 ||
     (*(uint *)(in_ECX + 0x434) & _DAT_00c345ec) != 0)) {
    FUN_0067a720();
    iVar4 = DAT_00c71678;
    fVar8 = ((float)(*(int *)(DAT_00c71678 + 0x264f8) - *(int *)(in_ECX + 0x328)) + 0.5) *
            (3.1415927 / (float)in_XMM0_Da);
    FUN_0041d520();
    in_XMM0_Da = (undefined1 *)(ABS(fVar8) * *(float *)(in_ECX + 0x410));
    *(undefined1 **)(in_ECX + 0x350) = in_XMM0_Da;
  }
LAB_00679a3a:
  if (*(int *)(in_ECX + 0x438) < 1) {
    local_1c = (undefined1 *)(*(uint *)(in_ECX + 0x434) & DAT_00c34c5c);
    if ((((DAT_00c34c50 & *(uint *)(in_ECX + 0x428)) == 0 &&
          (DAT_00c34c54 & *(uint *)(in_ECX + 0x42c)) == 0) &&
        ((*(uint *)(in_ECX + 0x430) & DAT_00c34c58) == 0 && local_1c == (undefined1 *)0x0)) &&
       (in_ECX[0x173] == '\0')) {
      if (*(int *)(*(int *)(iVar4 + 0x18300) + 8) == 0x10) {
        *(undefined4 *)(in_ECX + 0x350) = 0xc1900000;
        return;
      }
      FUN_00676020();
      *(undefined1 **)(in_ECX + 0x350) = in_XMM0_Da;
    }
  }
  return;
}

