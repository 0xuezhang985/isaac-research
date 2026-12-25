/* Static decompiler output; not original source. Address 0x0080ea80 */

void FUN_0080ea80(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  undefined4 *puVar5;
  float *pfVar6;
  uint uVar7;
  uint uVar8;
  int in_ECX;
  uint uVar9;
  int *piVar10;
  float fVar11;
  float fVar12;
  double dVar13;
  undefined8 local_118;
  float local_110;
  int local_f4;
  float local_f0;
  float local_ec;
  undefined8 local_e8;
  float local_e0;
  float fStack_dc;
  float fStack_d8;
  undefined4 uStack_d4;
  undefined4 local_d0;
  float local_bc;
  float local_b8;
  int local_b4;
  undefined4 local_ac [8];
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined4 local_84;
  
  local_e8 = 0;
  local_f4 = in_ECX;
  FUN_006856c0();
  puVar5 = (undefined4 *)FUN_00684f30();
  if ((byte *)(puVar5 + 1) != (byte *)0x0) {
    *(byte *)(puVar5 + 1) = (byte)(DAT_00c798e4 >> 5) & 1;
  }
  *puVar5 = DAT_00c79948;
  FUN_00a18300(DAT_00c797b4,0);
  FUN_00a18230();
  FUN_00419b50();
  FUN_00a19180();
  FUN_006836c0();
  local_b4 = *DAT_00c71678;
  local_ec = (float)DAT_00c71678[1];
  if (*(char *)(DAT_00c7169c + 0x2a3c3) == '\0') goto LAB_0080f1ce;
  if ((float)DAT_00c71678[0x9946] <= 0.0) {
    FUN_006f9400();
    FUN_006f95a0();
  }
  local_118 = 0;
  FUN_006856c0();
  puVar5 = (undefined4 *)FUN_00684f30();
  if ((byte *)(puVar5 + 1) != (byte *)0x0) {
    *(byte *)(puVar5 + 1) = (byte)(DAT_00c798e4 >> 5) & 1;
  }
  *puVar5 = DAT_00c79948;
  FUN_00a18300(DAT_00c797cc,1);
  FUN_00a18230();
  local_e0 = *(float *)(in_ECX + 0x1b5c);
  local_118 = CONCAT44(local_118._4_4_,DAT_00c379b8);
  local_d0 = *(undefined4 *)(in_ECX + 0x1b6c);
  local_b8 = *(float *)(in_ECX + 0x1b60);
  local_bc = *(float *)(in_ECX + 0x1b64);
  uStack_d4 = *(undefined4 *)(in_ECX + 0x1b68);
  if ((*(uint *)(*(int *)(in_ECX + 4) + 0x44) >> 9 & 1) != 0) {
    local_e0 = 0.0;
    uStack_d4 = 0x3f800000;
    local_bc = 0.0;
    local_b8 = 0.0;
    local_d0 = 0;
  }
  local_110 = local_e0;
  fStack_dc = local_b8;
  fStack_d8 = local_bc;
  FUN_00a10d00(DAT_00c79980,&local_e0);
  FUN_00a1dfd0();
  DAT_00c79904 = 1;
  DAT_00c79900 = 0;
  if ((DAT_00c798e4 & 4) == 0) {
    DAT_00c79904 = 6;
  }
  DAT_00c79908 = 1;
  DAT_00c7990c = 1;
  DAT_00c79910 = 1;
  local_e8 = CONCAT44(*(float *)(in_ECX + 0x1208) + (float)DAT_00c71678[0x9944],
                      *(float *)(in_ECX + 0x1204) + (float)DAT_00c71678[0x9943]);
  if (*(int *)(in_ECX + 0x1d18) == 0x39) {
    FUN_0083a1b0();
  }
  else if ((*(uint *)(*(int *)(in_ECX + 4) + 0x44) >> 9 & 1) == 0) {
    uVar9 = DAT_00c71678[0x9954];
    uVar2 = DAT_00c71678[3];
    uVar7 = FUN_006f9400();
    uVar8 = FUN_006f95a0();
    in_ECX = local_f4;
    if ((~uVar8 & (uVar7 | uVar9 | uVar2) & 1) == 0) {
      local_f0 = (float)DAT_00c71678[0x9947] * (float)DAT_00c71678[0x9946];
    }
    else {
      local_f0 = 1.0;
    }
    if ((((*(int *)(local_f4 + 8) == 8) || (*(int *)(local_f4 + 8) == 0x1d)) ||
        ((cVar4 = FUN_0074efd0(), cVar4 != '\0' && (DAT_00c71678[0x60c3] == 1)))) ||
       (cVar4 = FUN_00827bc0(), fVar11 = local_f0, cVar4 != '\0')) {
      fVar11 = local_f0 + 0.6;
      if (1.0 <= local_f0 + 0.6) {
        fVar11 = 1.0;
      }
    }
    if (((local_b4 == 0xd) && (local_ec == 1.4013e-45)) &&
       ((*(uint *)(*(int *)(in_ECX + 4) + 0x44) >> 2 & 1) == 0)) {
      fVar11 = 1.0;
    }
    uStack_d4 = *(undefined4 *)(in_ECX + 0x1b7c);
    fVar12 = fVar11 - (float)DAT_00c71678[0x19dcd];
    if (fVar11 - (float)DAT_00c71678[0x19dcd] <= 0.0) {
      fVar12 = 0.0;
    }
    local_d0 = 0;
    fStack_d8 = (local_bc - *(float *)(in_ECX + 0x1b78)) * fVar12 + *(float *)(in_ECX + 0x1b78);
    fStack_dc = (local_b8 - *(float *)(in_ECX + 0x1b74)) * fVar12 + *(float *)(in_ECX + 0x1b74);
    local_e0 = (local_110 - *(float *)(in_ECX + 0x1b70)) * fVar12 + *(float *)(in_ECX + 0x1b70);
    if (((float)local_118 != 0.0) && ((*(byte *)((int)(float)local_118 + 4) & 1) != 0)) {
      DAT_00c379b8 = (int)(float)local_118;
    }
    FUN_009956e0();
  }
  iVar1 = *(int *)(in_ECX + 0x7308);
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (in_ECX + 0x7308,*(undefined4 *)(iVar1 + 4));
  iVar3 = local_f4;
  *(int *)(iVar1 + 4) = iVar1;
  *(int *)iVar1 = iVar1;
  *(int *)(iVar1 + 8) = iVar1;
  uVar9 = 0;
  *(undefined4 *)(in_ECX + 0x730c) = 0;
  if (*(int *)(local_f4 + 0x1264) != 0) {
    do {
      FUN_00806c20(*(undefined4 *)(*(int *)(iVar3 + 0x125c) + uVar9 * 4),&local_e8);
      uVar9 = uVar9 + 1;
    } while (uVar9 < *(uint *)(iVar3 + 0x1264));
  }
  local_110 = (float)(*(int *)(iVar3 + 0x10) * *(int *)(iVar3 + 0xc));
  if (0 < (int)local_110) {
    piVar10 = (int *)(iVar3 + 0x24);
    do {
      if (*piVar10 != 0) {
        FUN_0080c810(*piVar10,&local_e8);
      }
      piVar10 = piVar10 + 1;
      local_110 = (float)((int)local_110 + -1);
    } while (local_110 != 0.0);
  }
  if (((*(int *)(iVar3 + 8) == 5) && (*(int *)(*(int *)(*(int *)(iVar3 + 4) + 0x10) + 0x10) == 0x59)
      ) && (cVar4 = FUN_0074ea50(), cVar4 != '\0')) {
    pfVar6 = (float *)FUN_00812d00();
    local_110 = DAT_00bf941c * DAT_00bf93e8;
    fVar11 = ((DAT_00c78dc4 - 338.0) * 0.5 + (*pfVar6 - 60.0) * 0.65) * local_110 + 0.5;
    local_118._0_4_ = fVar11;
    dVar13 = floor((double)fVar11);
    local_ec = (float)dVar13 / local_110;
    fVar11 = ((pfVar6[1] - 140.0) * 0.65 + (DAT_00c78edc - 182.0) * 0.5) * local_110 + 0.5;
    local_118 = CONCAT44(local_118._4_4_,fVar11);
    dVar13 = floor((double)fVar11);
    *(undefined4 *)(iVar3 + 0x6edc) = DAT_00c3793c;
    *(undefined4 *)(iVar3 + 0x6ee0) = DAT_00c37940;
    local_8c = 0;
    uStack_88 = 0;
    local_84 = 0;
    if ((undefined4 *)(iVar3 + 0x6ee8) != local_ac) {
      *(undefined4 *)(iVar3 + 0x6ee8) = 0x3f800000;
      *(undefined4 *)(iVar3 + 0x6eec) = 0x3f800000;
      *(undefined4 *)(iVar3 + 0x6ef0) = 0x3f800000;
      *(undefined4 *)(iVar3 + 0x6ef4) = 0x3f800000;
      *(undefined8 *)(iVar3 + 0x6f08) = 0;
      *(undefined4 *)(iVar3 + 0x6ef8) = 0;
      *(undefined4 *)(iVar3 + 0x6efc) = 0;
      *(undefined4 *)(iVar3 + 0x6f00) = 0;
      *(undefined4 *)(iVar3 + 0x6f04) = 0;
      *(undefined4 *)(iVar3 + 0x6f10) = 0;
    }
    local_118 = CONCAT44(local_e8._4_4_ + (float)dVar13 / local_110,(float)local_e8 + local_ec);
    if (*(char *)(iVar3 + 0x6f49) != '\0') {
      if (*(char *)(iVar3 + 0x6eb0) == '\0') {
        FUN_0040a030(&local_118,&DAT_00c7b640,&DAT_00c7b640);
      }
      else {
        FUN_0040a030(&local_118,&DAT_00c7b640,&DAT_00c7b640);
      }
      FUN_0040a030(&local_118,&DAT_00c7b640,&DAT_00c7b640);
    }
  }
  in_ECX = iVar3;
  if (*(char *)(DAT_00c7169c + 0x2a3c5) != '\0') {
    if ((float)DAT_00c71678[0x9946] <= 0.0) {
      uVar9 = DAT_00c71678[0x9954];
      uVar2 = DAT_00c71678[3];
      uVar7 = FUN_006f9400();
      uVar8 = FUN_006f95a0();
      in_ECX = local_f4;
      if ((~uVar8 & (uVar7 | uVar9 | uVar2) & 1) == 0) goto LAB_0080f17b;
    }
    FUN_00817830();
  }
LAB_0080f17b:
  FUN_00a19180();
  if (DAT_00c79790 == 0) {
    FUN_00a112c0(0x10,"PopRenderTarget: stack is empty!\n");
  }
  puVar5 = (undefined4 *)FUN_00684f30();
  FUN_00a18300(*puVar5,*(undefined1 *)(puVar5 + 1));
  DAT_00c79790 = DAT_00c79790 + -1;
  if (DAT_00c79790 == 0) {
    DAT_00c7978c = 0;
  }
LAB_0080f1ce:
  FUN_00825de0();
  if (*(char *)(in_ECX + 0x11f6) == '\x01') {
    *(undefined1 *)(in_ECX + 0x11f6) = 0;
    FUN_00826ae0();
  }
  FUN_00820fd0();
  return;
}

