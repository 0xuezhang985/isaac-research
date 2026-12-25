/* Static decompiler output; not original source. Address 0x008d1f20 */

/* WARNING: Type propagation algorithm not settling */

void FUN_008d1f20(void)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  float *pfVar5;
  int in_ECX;
  float fVar6;
  float fVar7;
  float local_24;
  undefined4 local_20;
  int local_1c [3];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b05cad;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar4 = *(int *)(in_ECX + 4);
  if (iVar4 == 1) {
    iVar4 = 1;
    fVar7 = *(float *)(in_ECX + 0x844);
    fVar6 = *(float *)(in_ECX + 0x840) + 12.0;
    *(float *)(in_ECX + 0x840) = fVar6;
    if (fVar7 <= fVar6) {
      *(undefined4 *)(in_ECX + 4) = 2;
      *(float *)(in_ECX + 0x840) = fVar7;
      *(int *)(in_ECX + 0x834) = (int)(270.0 / *(float *)(in_ECX + 0x838));
      iVar4 = 2;
      fVar6 = fVar7;
    }
    *(float *)(in_ECX + 0x804) = fVar6;
  }
  if (iVar4 == 3) {
    fVar7 = *(float *)(in_ECX + 0x840) - 12.0;
    *(float *)(in_ECX + 0x840) = fVar7;
    if (fVar7 <= 0.0) {
      *(undefined4 *)(in_ECX + 0x840) = 0;
      fVar7 = 0.0;
      *(undefined4 *)(in_ECX + 4) = 0;
    }
    *(float *)(in_ECX + 0x804) = fVar7;
  }
  iVar4 = FUN_0090b070(uVar3);
  if ((((((iVar4 == 0) || (*(int *)(DAT_00c71678 + 0x23a74) != 0)) ||
        (*(int *)(DAT_00c71678 + 0x1d520) != 0)) ||
       ((*(int *)(DAT_00c71678 + 0x267ac) != 0 && (*(char *)(DAT_00c71678 + 0x267bc) != '\0')))) ||
      ((*(int *)(DAT_00c71678 + 0x1d654) != 0 || (*(int *)(DAT_00c71678 + 0x1ba78) != 0)))) ||
     ((*(int *)(DAT_00c71678 + 0x1b83c) != 0 && (cVar2 = FUN_006f0070(), cVar2 != '\0')))) {
    if (*(int *)(in_ECX + 4) == 2) {
      *(undefined4 *)(in_ECX + 0x834) = 0;
      *(undefined4 *)(in_ECX + 4) = 3;
    }
    *(undefined4 *)(in_ECX + 0x840) = 0;
  }
  else {
    FUN_0090b070(uVar3);
    iVar4 = FUN_00423970();
    local_1c[2] = 0x1e;
    cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(iVar4,FUN_00a209e0,local_1c + 2,0,0);
    if ((cVar2 != '\0') && (*(int *)(in_ECX + 4) == 0)) {
      *(undefined4 *)(in_ECX + 0x834) = 0;
      FUN_008d26c0(0,0);
      *(undefined4 *)(in_ECX + 4) = 1;
    }
    if (*(int *)(in_ECX + 4) == 2) {
      if (iVar4 == 0) {
        if (*(int *)(in_ECX + 0x834) < 0) {
          *(undefined4 *)(in_ECX + 0x834) = 0;
        }
        local_1c[2] = 0x14;
        cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0,FUN_00a209e0,local_1c + 2,0,0);
        if (cVar2 == '\0') {
          local_1c[2] = 0x15;
          cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0,FUN_00a209e0,local_1c + 2,0,0);
          if (cVar2 != '\0') {
            *(uint *)(in_ECX + 0x834) =
                 (*(int *)(in_ECX + 0x834) + 1U) %
                 (uint)(*(int *)(*(int *)(in_ECX + 0x7cc) + 4 + *(int *)(in_ECX + 0x7d8) * 0xc) -
                        *(int *)(*(int *)(in_ECX + 0x7cc) + *(int *)(in_ECX + 0x7d8) * 0xc) >> 2);
          }
        }
        else {
          piVar1 = (int *)(in_ECX + 0x834);
          *piVar1 = *piVar1 + -1;
          if (*piVar1 < 0) {
            *(int *)(in_ECX + 0x834) =
                 (*(int *)(*(int *)(in_ECX + 0x7cc) + 4 + *(int *)(in_ECX + 0x7d8) * 0xc) -
                  *(int *)(*(int *)(in_ECX + 0x7cc) + *(int *)(in_ECX + 0x7d8) * 0xc) >> 2) + -1;
          }
        }
      }
      else {
        *(undefined4 *)(in_ECX + 0x834) = 0xffffffff;
        FUN_00a20390(local_1c,iVar4);
        local_8 = 0;
        if (local_1c[0] == 0) {
          pfVar5 = &local_24;
          local_24 = DAT_00c7b640;
          local_20 = DAT_00c7b644;
        }
        else {
          pfVar5 = (float *)FUN_00a1eed0(&local_24,0);
        }
        fVar7 = *pfVar5 * *pfVar5 + pfVar5[1] * pfVar5[1];
        FUN_00435a50();
        if (0.5 < fVar7) {
          fVar7 = pfVar5[1];
          FUN_00499d60();
          fVar7 = fVar7 * 57.295776;
          if (fVar7 < 0.0) {
            fVar7 = fVar7 + 360.0;
          }
          *(int *)(in_ECX + 0x834) = (int)(fVar7 / *(float *)(in_ECX + 0x838));
        }
        local_8 = 0xffffffff;
        FUN_004242b0();
      }
      local_1c[2] = 0xe;
      cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(iVar4,FUN_00a209e0,local_1c + 2,0,0);
      if (cVar2 == '\0') {
        local_1c[1] = 0x1e;
        cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(iVar4,FUN_00a209e0,local_1c + 1,0,0);
        if (cVar2 == '\0') {
          local_1c[1] = 0x1c;
          cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))
                            (0xffffffff,FUN_00a209e0,local_1c + 1,0,0);
          if (cVar2 != '\0') {
            FUN_008d26c0((*(int *)(in_ECX + 0x7d8) + 1U) %
                         (uint)((*(int *)(in_ECX + 2000) - *(int *)(in_ECX + 0x7cc)) / 0xc),0);
            ExceptionList = local_10;
            return;
          }
          local_20 = 0xf;
          cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(iVar4,FUN_00a209e0,&local_20,0,0);
          if (cVar2 == '\0') {
            ExceptionList = local_10;
            return;
          }
          if (*(int *)(in_ECX + 4) != 2) {
            ExceptionList = local_10;
            return;
          }
          *(undefined4 *)(in_ECX + 0x834) = 0;
          *(undefined4 *)(in_ECX + 4) = 3;
          ExceptionList = local_10;
          return;
        }
      }
      if (-1 < *(int *)(in_ECX + 0x834)) {
        iVar4 = *(int *)(*(int *)(*(int *)(in_ECX + 0x7cc) + *(int *)(in_ECX + 0x7d8) * 0xc) +
                        *(int *)(in_ECX + 0x834) * 4);
        if (iVar4 == 0x12) {
          iVar4 = rand();
          *(int *)(DAT_00c7169c + 0x4ccac) = iVar4 % 6 + 0x16;
        }
        else if (iVar4 == 0x13) {
          iVar4 = rand();
          *(int *)(DAT_00c7169c + 0x4ccac) = iVar4 % 0x14 + 0x1c;
        }
        else {
          *(int *)(DAT_00c7169c + 0x4ccac) = iVar4;
        }
      }
      if (*(int *)(in_ECX + 4) == 2) {
        *(undefined4 *)(in_ECX + 0x834) = 0;
        *(undefined4 *)(in_ECX + 4) = 3;
        ExceptionList = local_10;
        return;
      }
    }
  }
  ExceptionList = local_10;
  return;
}

