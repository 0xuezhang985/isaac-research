/* Static decompiler output; not original source. Address 0x006fdc10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

void FUN_006fdc10(char param_1,float param_2,int param_3)

{
  float *pfVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  float *in_ECX;
  uint uVar8;
  float fVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  bool bVar14;
  longlong lVar15;
  float local_3c;
  float fStack_38;
  float local_34;
  uint local_30;
  uint local_2c;
  int local_24 [3];
  float local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  piVar12 = DAT_00c71678;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af32ed;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (6 < (uint)param_2) {
    FUN_00a112c0(8,"Invalid animation passed to Game::StartStageTransition()\n",local_14);
    ExceptionList = local_10;
    return;
  }
  if (((in_ECX[0x998c] != 0.0) && (DAT_00c71678[0x998c] != 0)) &&
     ((char)DAT_00c71678[0x998e] == '\0')) {
    piVar10 = DAT_00c71678 + 0x7594;
    local_34 = 2.8026e-45;
    iVar7 = *(int *)(DAT_00c7169c + 0x4b3d8);
    bVar14 = iVar7 != *(int *)(DAT_00c7169c + 0x4b3dc);
    iVar13 = 0;
    if (bVar14) {
      iVar13 = 2;
    }
    DAT_00c71678[0x7596] = iVar13;
    if (bVar14) {
      if (piVar12[0x7624] == 0) goto LAB_006fdcc2;
      iVar7 = piVar12[0x7624];
    }
    else {
      if (piVar12[0x7622] == 0) {
LAB_006fdcc2:
        puVar3 = (undefined4 *)FUN_0085afb0(iVar7,iVar13);
        local_8 = 0;
        if (0xf < (uint)puVar3[5]) {
          puVar3 = (undefined4 *)*puVar3;
        }
        FUN_00a519a0(puVar3,0,FUN_0085ae10,piVar10);
        local_8 = 0xffffffff;
        if (0xf < (uint)local_18) {
          uVar11 = (int)local_18 + 1;
          uVar8 = local_2c;
          if (0xfff < uVar11) {
            uVar8 = *(uint *)(local_2c - 4);
            uVar11 = (int)local_18 + 0x24;
            if (0x1f < (local_2c - uVar8) - 4) {
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(uVar8,uVar11);
        }
        local_24[2] = 0;
        local_18 = 2.10195e-44;
        local_2c = local_2c & 0xffffff00;
        goto LAB_006fdd5c;
      }
      iVar7 = piVar12[0x7622];
    }
    uVar4 = FUN_00a51790(iVar7);
    FUN_0085ae10(uVar4,piVar10);
  }
LAB_006fdd5c:
  if (param_2 != 7.00649e-45) {
    FUN_00705ee0(0xffffffff);
  }
  FUN_00a112c0(1,"[Frame %d] Starting stage transition (transition type: %d) \n",in_ECX[0x993e],
               param_2);
  uVar8 = (uint)in_ECX[0x9953] & 0x10000;
  if (param_1 == '\0') {
    local_34 = *in_ECX;
    if (uVar8 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = CONCAT31((int3)(uVar8 >> 8),1);
    }
    FUN_009e5a30(local_34,in_ECX[1],in_ECX[0x993f],uVar4);
    uVar8 = DAT_00c71678[0x9954];
    uVar11 = DAT_00c71678[3];
    uVar5 = FUN_006f9400();
    uVar6 = FUN_006f95a0();
    if ((~uVar6 & (uVar5 | uVar8 | uVar11) & 2) != 0) {
      uVar4 = FUN_004217a0(0x30);
      FUN_009e5a30((int)local_34 + 1,in_ECX[1],in_ECX[0x993f],uVar4);
    }
  }
  else {
    local_3c = *in_ECX;
    local_34 = (float)CONCAT31(local_34._1_3_,uVar8 != 0);
    pfVar1 = (float *)in_ECX[0x99ca];
    fStack_38 = in_ECX[1];
    if (pfVar1 == (float *)in_ECX[0x99cb]) {
      FUN_009d8660(pfVar1,&local_3c);
    }
    else {
      *pfVar1 = local_3c;
      pfVar1[1] = fStack_38;
      pfVar1[2] = local_34;
      in_ECX[0x99ca] = (float)((int)in_ECX[0x99ca] + 0xc);
    }
  }
  fVar9 = in_ECX[0x6eaa];
  local_30 = 0;
  if ((int)in_ECX[0x6eab] - (int)fVar9 >> 2 != 0) {
    do {
      iVar7 = *(int *)((int)fVar9 + local_30 * 4);
      iVar13 = *(int *)(iVar7 + 0x1e68);
      if ((((iVar13 == 0) || (*(int *)(iVar13 + 0x161c) == -1)) ||
          ((*(int *)(iVar7 + 0x161c) <= *(int *)(iVar13 + 0x161c) || (iVar13 == iVar7)))) &&
         (DAT_00c71678[0x9985] < 2)) {
        lVar15 = FUN_004264c0(iVar7);
        local_34 = (float)((ulonglong)lVar15 >> 0x20);
        if (((lVar15 != -1) && (DAT_00c71678[0x9985] < 2)) && (*(char *)(in_ECX + 0x700c) == '\0'))
        {
          cVar2 = FUN_00425a70(lVar15);
          if (cVar2 == '\0') {
            FUN_004259b0((int)lVar15,local_34);
          }
          iVar7 = FUN_00426560((int)lVar15,local_34);
          if (iVar7 != 0) {
            *(float *)(iVar7 + 0xc) = *(float *)(iVar7 + 0xc) + 1.0;
          }
        }
      }
      fVar9 = in_ECX[0x6eaa];
      local_30 = local_30 + 1;
    } while (local_30 < (uint)((int)in_ECX[0x6eab] - (int)fVar9 >> 2));
  }
  piVar12 = DAT_00c71678;
  if (param_3 == 0) {
    param_3 = FUN_00417870(0);
  }
  piVar10 = DAT_00c71678 + 0x6eaa;
  piVar12[0x6edc] = param_3;
  in_ECX[0x6e9e] = 1.4013e-45;
  in_ECX[0x6e9f] = 0.0;
  *(char *)(in_ECX + 0x6ea1) = param_1;
  in_ECX[0x6ea2] = param_2;
  iVar7 = FUN_009be080(0x236,piVar10,1);
  piVar10 = DAT_00c71678;
  in_ECX[0x6ea0] = 7.00649e-44;
  *(bool *)(in_ECX + 0x6ea3) = iVar7 != 0;
  piVar12 = (int *)piVar10[0x6eaa];
  in_ECX[0x6ea4] = DAT_00c7b640;
  in_ECX[0x6ea5] = DAT_00c7b644;
  if (piVar12 != (int *)piVar10[0x6eab]) {
    do {
      iVar7 = *piVar12;
      if ((iVar7 != 0) && (*(int *)(iVar7 + 0x2c) == 0)) {
        *(float *)(iVar7 + 0x360) = DAT_00c7b640;
        *(float *)(iVar7 + 0x364) = DAT_00c7b644;
        fStack_38 = *(float *)(iVar7 + 0x360) * 0.1;
        local_34 = *(float *)(iVar7 + 0x364) * 0.1;
        *(undefined1 *)(iVar7 + 0x410) = 0;
        FUN_007d2470(&fStack_38);
        piVar10 = DAT_00c71678;
      }
      piVar12 = piVar12 + 1;
    } while (piVar12 != (int *)piVar10[0x6eab]);
  }
  iVar7 = *piVar10;
  if (((0 < iVar7) && (iVar7 < 7)) && ((piVar10[0x9953] & 0x10000U) != 0)) {
    if ((piVar10[1] == 4) || (piVar10[1] == 5)) {
      iVar7 = iVar7 + 1;
    }
    if (iVar7 != 1) {
      in_ECX[0x6ea0] = 1.12104e-44;
      goto LAB_006fe0c8;
    }
  }
  if (param_2 == 7.00649e-45) {
    *(undefined1 *)(in_ECX + 0x6ea3) = 0;
    in_ECX[0x6e9f] = in_ECX[0x6ea0];
    in_ECX[0x6e9e] = 2.8026e-45;
    FUN_007efa50();
    FUN_007466d0(*DAT_00c71678,4);
  }
LAB_006fe0c8:
  *(undefined1 *)(in_ECX + 0x19dd1) = 0;
  FUN_007efa50();
  fVar9 = in_ECX[0x6eab];
  piVar12 = (int *)in_ECX[0x6eaa];
  local_30 = 0;
  if ((int)fVar9 - (int)piVar12 >> 2 != 0) {
    do {
      uVar8 = local_30;
      if ((int)fVar9 - (int)piVar12 >> 2 == 0) {
        FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
      }
      FUN_007a6680(0);
      while( true ) {
        fVar9 = in_ECX[0x6eab];
        piVar12 = (int *)in_ECX[0x6eaa];
        if ((int)fVar9 - (int)piVar12 >> 2 == 0) {
          FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
          fVar9 = in_ECX[0x6eab];
          piVar12 = (int *)in_ECX[0x6eaa];
        }
        uVar11 = (int)fVar9 - (int)piVar12 >> 2;
        piVar10 = piVar12 + uVar8;
        if (uVar11 <= uVar8) {
          piVar10 = piVar12;
        }
        iVar7 = *piVar10;
        if ((int)(*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) & 0xfffffffcU)
            < 0x1d5) {
          iVar13 = 0;
        }
        else {
          iVar13 = *(int *)(*(int *)(DAT_00c7169c + 0x2a404) + 0x1d4);
        }
        if (*(char *)(iVar7 + 0x1519) != '\0') break;
        piVar10 = *(int **)(iVar7 + 0x150c);
        while( true ) {
          if (piVar10 == *(int **)(iVar7 + 0x1510)) goto LAB_006fe1cd;
          if (*piVar10 == iVar13) break;
          piVar10 = piVar10 + 4;
        }
        if (uVar11 == 0) {
          FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
        }
        uVar8 = local_30;
        if ((int)(*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) & 0xfffffffcU)
            < 0x1d5) {
          local_24[0] = 0;
        }
        else {
          local_24[0] = *(int *)(*(int *)(DAT_00c7169c + 0x2a404) + 0x1d4);
        }
        local_24[1] = 0;
        local_24[2] = *(undefined4 *)(local_24[0] + 0x78);
        local_18 = 0.0;
        FUN_009303f0(local_24,1);
      }
LAB_006fe1cd:
      fVar9 = in_ECX[0x6eab];
      local_30 = local_30 + 1;
    } while (local_30 < uVar11);
  }
  local_34 = 2.24208e-44;
  FUN_004288a0(local_24 + 1,&local_34);
  if (((*(char *)((int)local_18 + 0xd) == '\0') && (*(int *)((int)local_18 + 0x10) < 0x11)) &&
     (local_18 != in_ECX[0x6ef6])) {
    in_ECX[0x9a71] = (float)((int)in_ECX[0x9a71] + 1);
  }
  ExceptionList = local_10;
  return;
}

