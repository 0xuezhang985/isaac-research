/* Static decompiler output; not original source. Address 0x008f01b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008f01b0(void)

{
  float *pfVar1;
  char cVar2;
  int *piVar3;
  float *in_ECX;
  int iVar4;
  float fVar5;
  float fVar6;
  undefined1 local_30 [8];
  int local_28;
  undefined4 local_24;
  undefined4 local_20 [2];
  float local_18 [2];
  int *local_10;
  undefined4 local_c;
  char local_5;
  
  if (((*(byte *)(DAT_00c7169c + 0x4abbc) & 1) == 0) && (*(char *)((int)in_ECX + 0x125) != '\0')) {
    FUN_00409030();
    FUN_00409030();
  }
  local_c = 0x18;
  cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20940,&local_c,0,0);
  if (cVar2 == '\0') {
LAB_008f0261:
    local_5 = '\0';
  }
  else {
    local_c = 0x19;
    cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20940,&local_c,0,0);
    if (cVar2 == '\0') goto LAB_008f0261;
    local_c = 0x1c;
    cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_c,0,0);
    local_5 = '\x01';
    if (cVar2 == '\0') goto LAB_008f0261;
  }
  local_c = 0xe;
  cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_c,0,0);
  piVar3 = DAT_00c72a20;
  iVar4 = DAT_00c7169c;
  if (cVar2 == '\0') {
    if (local_5 == '\0') {
      local_18[0] = 3.08286e-44;
      cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20940,local_18,0,0);
      if (cVar2 == '\0') {
        local_10 = (int *)&DAT_00000017;
        cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20940,&local_10,0,0);
        if (cVar2 == '\0') {
          local_20[0] = 0xf;
          cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,local_20,0,0);
          if (cVar2 != '\0') {
            FUN_0098aec0();
          }
        }
        else {
          fVar5 = in_ECX[4];
          if ((fVar5 == 0.0) || ((0x1d < (int)fVar5 && ((int)fVar5 % 5 == 0)))) {
            in_ECX[3] = (float)((int)in_ECX[3] + 1);
            fVar5 = in_ECX[0x58];
            fVar6 = in_ECX[3];
            if ((int)fVar6 < ((int)in_ECX[0x59] - (int)fVar5) / 0x28) {
              do {
                if (*(int *)((int)fVar5 + (int)fVar6 * 0x28) != 0) goto LAB_008f0594;
                fVar6 = (float)((int)fVar6 + 1);
                in_ECX[3] = fVar6;
              } while ((int)fVar6 < ((int)in_ECX[0x59] - (int)fVar5) / 0x28);
            }
            in_ECX[3] = 0.0;
          }
        }
      }
      else {
        fVar5 = in_ECX[4];
        if ((fVar5 == 0.0) || ((0x1d < (int)fVar5 && ((int)fVar5 % 5 == 0)))) {
          pfVar1 = in_ECX + 3;
          *pfVar1 = (float)((int)*pfVar1 + -1);
          fVar5 = in_ECX[3];
          fVar6 = *pfVar1;
          while (-1 < (int)fVar6) {
            if (*(int *)((int)in_ECX[0x58] + (int)fVar5 * 0x28) != 0) goto LAB_008f0594;
            fVar5 = (float)((int)fVar5 + -1);
            in_ECX[3] = fVar5;
            fVar6 = fVar5;
          }
          in_ECX[3] = (float)(((int)in_ECX[0x59] - (int)in_ECX[0x58]) / 0x28 + -1);
        }
      }
    }
    else {
      fVar5 = in_ECX[3];
      fVar6 = in_ECX[0x58];
      if (*(int *)((int)fVar6 + (int)fVar5 * 0x28) == 3) {
        if (*(char *)(DAT_00c7169c + 0x15) == '\0') {
          *(undefined1 *)(*(int *)((int)fVar6 + 0xc + (int)fVar5 * 0x28) + 0xf28 + DAT_00c7169c) = 0
          ;
          *(undefined1 *)(iVar4 + 0x14) = 1;
        }
        local_18[0] = *(float *)((int)fVar6 + 0xc + (int)fVar5 * 0x28);
        FUN_008725f0(local_18);
        fVar5 = in_ECX[3];
        FUN_008f19f0();
        iVar4 = ((int)in_ECX[0x59] - (int)in_ECX[0x58]) / 0x28;
        if ((int)fVar5 < iVar4) {
          piVar3 = (int *)((int)in_ECX[0x58] + (int)fVar5 * 0x28);
          do {
            if (*piVar3 != 0) break;
            fVar5 = (float)((int)fVar5 + 1);
            piVar3 = piVar3 + 10;
          } while ((int)fVar5 < iVar4);
        }
        if (iVar4 + -1 < (int)fVar5) {
          fVar5 = (float)(iVar4 + -1);
        }
        in_ECX[3] = fVar5;
      }
    }
  }
  else {
    local_18[0] = in_ECX[0x58];
    local_10 = (int *)((int)in_ECX[3] * 5);
    iVar4 = *(int *)((int)local_18[0] + (int)in_ECX[3] * 0x28);
    if (iVar4 == 1) {
      iVar4 = DAT_00c72a20[0x73];
      FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
                (DAT_00c72a20 + 0x73,*(undefined4 *)(iVar4 + 4));
      *(int *)(iVar4 + 4) = iVar4;
      *(int *)iVar4 = iVar4;
      *(int *)(iVar4 + 8) = iVar4;
      piVar3[0x74] = 0;
      iVar4 = *(int *)((int)local_18[0] + (int)local_10 * 8);
    }
    piVar3 = local_10;
    fVar5 = local_18[0];
    if (iVar4 == 2) {
      iVar4 = DAT_00c72a20[1];
      if (1 < (uint)(iVar4 - *DAT_00c72a20 >> 2)) {
        iVar4 = iVar4 + -4;
        DAT_00c72a20[1] = iVar4;
      }
      FUN_0098aa30(*(undefined4 *)(iVar4 + -4),0);
    }
    if (*(int *)((int)fVar5 + (int)piVar3 * 8) == 3) {
      local_10 = DAT_00c72a20 + 0x5e;
      cVar2 = FUN_00456750(*(undefined4 *)((int)fVar5 + 0xc + (int)piVar3 * 8));
      fVar6 = *(float *)((int)fVar5 + 0xc + (int)piVar3 * 8);
      if (cVar2 == '\0') {
        FUN_009e9d50(fVar6);
        FUN_006ef8f0(*(undefined4 *)((int)fVar5 + 0xc + (int)piVar3 * 8));
      }
      else {
        local_18[0] = fVar6;
        FUN_008725f0(local_18);
      }
    }
  }
LAB_008f0594:
  piVar3 = DAT_00c72a20;
  local_24 = 9;
  FUN_004288a0(local_30,&local_24);
  if (((*(char *)(local_28 + 0xd) == '\0') && (*(int *)(local_28 + 0x10) < 10)) &&
     (local_28 != piVar3[0x73])) {
    in_ECX[2] = (float)((int)in_ECX[2] + 1);
    if (0x1e < (int)in_ECX[2]) {
      in_ECX[2] = 4.2039e-44;
    }
  }
  else {
    in_ECX[2] = 0.0;
  }
  local_24 = 0x17;
  cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20940,&local_24,0,0);
  if (cVar2 == '\0') {
    local_20[0] = 0x16;
    cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20940,local_20,0,0);
    if (cVar2 == '\0') {
      in_ECX[4] = 0.0;
      goto LAB_008f0642;
    }
  }
  in_ECX[4] = (float)((int)in_ECX[4] + 1);
LAB_008f0642:
  piVar3 = DAT_00c72a20;
  fVar5 = DAT_00c35e24 + *(float *)((int)in_ECX[0x58] + 8 + (int)in_ECX[3] * 0x28) + DAT_00c35e4c;
  fVar6 = DAT_00c35e20 + *(float *)((int)in_ECX[0x58] + 4 + (int)in_ECX[3] * 0x28) + _DAT_00c35e48;
  in_ECX[1] = fVar5;
  *in_ECX = fVar6;
  piVar3[0x3dcd] = piVar3[0x3dbf];
  piVar3[0x3dce] = piVar3[0x3dc0];
  *(undefined1 *)(piVar3 + 3) = 1;
  if (135.0 < fVar5) {
    piVar3[0x3dce] = (int)((float)piVar3[0x3dce] - (fVar5 - 135.0));
  }
  return;
}

