/* Static decompiler output; not original source. Address 0x006d7df0 */

void FUN_006d7df0(char param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  float *pfVar4;
  int in_ECX;
  uint uVar5;
  int iVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  float in_XMM1_Da;
  float fVar10;
  float in_XMM2_Da;
  float fVar11;
  float local_1c;
  float local_8;
  
  if ((param_1 != '\0') && (*(int *)(in_ECX + 0x3bc) != 0)) {
    iVar2 = FUN_00447770();
    local_1c = 0.0;
    _param_1 = *(float *)(iVar2 + 0x33c);
    local_8 = *(float *)(iVar2 + 0x340);
    uVar7 = *(uint *)(iVar2 + 0xc10);
    piVar1 = *(int **)(iVar2 + 0xc04);
    uVar3 = *(int *)(iVar2 + 0xc14) + uVar7;
    while (uVar7 != uVar3) {
      do {
        if (piVar1 == (int *)0x0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *piVar1;
        }
        uVar5 = uVar7 >> 1;
        iVar6 = (uVar7 & 1) * 8;
        iVar2 = *(int *)(*(int *)(iVar2 + 4) + (*(int *)(iVar2 + 8) - 1U & uVar5) * 4);
        fVar10 = *(float *)(iVar2 + iVar6) - _param_1;
        fVar8 = *(float *)(iVar2 + 4 + iVar6) - local_8;
        fVar11 = fVar8 * fVar8 + fVar10 * fVar10;
        fVar9 = fVar11;
        FUN_00435a50();
        fVar9 = fVar9 + local_1c;
        if (in_XMM1_Da < fVar9) {
          FUN_00435a50();
          if (0.0 < fVar11) {
            fVar8 = (1.0 / fVar11) * fVar8;
            fVar10 = fVar10 * (1.0 / fVar11);
          }
          _param_1 = fVar10 * (in_XMM1_Da - local_1c) + _param_1;
          local_8 = fVar8 * (in_XMM1_Da - local_1c) + local_8;
          if (in_XMM2_Da <= 0.0) {
            *(float *)(in_ECX + 0x33c) = _param_1;
            *(float *)(in_ECX + 0x340) = local_8;
            goto LAB_006d80fc;
          }
          local_8 = local_8 - *(float *)(in_ECX + 0x340);
          _param_1 = _param_1 - *(float *)(in_ECX + 0x33c);
          fVar9 = local_8 * local_8 + _param_1 * _param_1;
          FUN_00435a50();
          if ((in_XMM2_Da < fVar9) && (0.0 < fVar9)) {
            local_8 = local_8 * (in_XMM2_Da / fVar9);
            _param_1 = _param_1 * (in_XMM2_Da / fVar9);
          }
          *(float *)(in_ECX + 0x360) = _param_1 / *(float *)(in_ECX + 0x36c);
          *(float *)(in_ECX + 0x364) = local_8 / *(float *)(in_ECX + 0x36c);
          goto LAB_006d811c;
        }
        if (piVar1 == (int *)0x0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *piVar1;
        }
        uVar7 = uVar7 + 1;
        pfVar4 = (float *)(*(int *)(*(int *)(iVar2 + 4) + (*(int *)(iVar2 + 8) - 1U & uVar5) * 4) +
                          iVar6);
        _param_1 = *pfVar4;
        local_8 = pfVar4[1];
        local_1c = fVar9;
      } while (uVar7 != uVar3);
      fVar8 = *(float *)(in_ECX + 0x33c) - _param_1;
      fVar9 = *(float *)(in_ECX + 0x340) - local_8;
      fVar9 = fVar9 * fVar9 + fVar8 * fVar8;
      FUN_00435a50();
      if (in_XMM1_Da < fVar9) goto code_r0x006d7f5a;
    }
  }
LAB_006d811c:
  if (*(int *)(in_ECX + 0xc14) != 0) {
    uVar7 = *(uint *)(in_ECX + 0xc10) & 1;
    iVar2 = *(int *)(*(int *)(in_ECX + 0xc08) +
                    (*(uint *)(in_ECX + 0xc10) >> 1 & *(int *)(in_ECX + 0xc0c) - 1U) * 4);
    fVar9 = *(float *)(in_ECX + 0x340) - *(float *)(iVar2 + 4 + uVar7 * 8);
    fVar8 = *(float *)(in_ECX + 0x33c) - *(float *)(iVar2 + uVar7 * 8);
    fVar9 = fVar9 * fVar9 + fVar8 * fVar8;
    FUN_00435a50();
    if (fVar9 <= 3.0) {
      return;
    }
  }
  FUN_00499190((float *)(in_ECX + 0x33c));
  uVar7 = *(uint *)(in_ECX + 0xc14);
  if (0x40 < uVar7) {
    while( true ) {
      uVar7 = uVar7 - 1;
      *(uint *)(in_ECX + 0xc14) = uVar7;
      if (uVar7 == 0) break;
      if (uVar7 < 0x41) {
        return;
      }
    }
    *(undefined4 *)(in_ECX + 0xc10) = 0;
  }
  return;
code_r0x006d7f5a:
  if (in_XMM2_Da <= 0.0) {
    *(float *)(in_ECX + 0x33c) = _param_1;
    *(float *)(in_ECX + 0x340) = local_8;
LAB_006d80fc:
    *(undefined4 *)(in_ECX + 0x360) = DAT_00c7b640;
    *(undefined4 *)(in_ECX + 0x364) = DAT_00c7b644;
  }
  else {
    local_8 = local_8 - *(float *)(in_ECX + 0x340);
    _param_1 = _param_1 - *(float *)(in_ECX + 0x33c);
    fVar9 = _param_1 * _param_1 + local_8 * local_8;
    FUN_00435a50();
    if ((in_XMM2_Da < fVar9) && (0.0 < fVar9)) {
      _param_1 = _param_1 * (in_XMM2_Da / fVar9);
      local_8 = local_8 * (in_XMM2_Da / fVar9);
    }
    *(float *)(in_ECX + 0x360) = _param_1 / *(float *)(in_ECX + 0x36c);
    *(float *)(in_ECX + 0x364) = local_8 / *(float *)(in_ECX + 0x36c);
  }
  goto LAB_006d811c;
}

