/* Static decompiler output; not original source. Address 0x008c9530 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008c9530(void)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  char cVar4;
  char *pcVar5;
  undefined4 uVar6;
  int *in_ECX;
  int *extraout_ECX;
  int *piVar7;
  char *pcVar8;
  uint *puVar9;
  int iVar10;
  uint uVar11;
  char *local_28;
  int local_24;
  int *local_20;
  int *local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b05835;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  piVar7 = in_ECX;
  if (*(char *)((int)in_ECX + 0x119) != '\0') {
    FUN_00409030(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
    FUN_00409030();
    piVar7 = extraout_ECX;
  }
  FUN_008ca0a0(piVar7);
  in_ECX[0x4a] = in_ECX[0x49];
  (**(code **)(PTR_vftable_00c57b2c + 0xc))(0xffffffff);
  uVar11 = DAT_00c57b24 - _DAT_00c57b20 >> 3;
  local_8 = 0;
  local_18 = uVar11;
  (**(code **)(PTR_vftable_00c57b2c + 0x10))();
  local_14 = 0;
  if (uVar11 != 0) {
    do {
      local_8 = 0xffffffff;
      FUN_00a20240(&local_20,local_14);
      local_8 = 1;
      if (local_20 == (int *)0x0) {
        local_8 = 2;
        if (((local_1c != (int *)0x0) && (cVar4 = (**(code **)(*local_1c + 0xc))(), cVar4 != '\0'))
           && (DAT_00c7e814 != (code *)0x0)) {
          (*DAT_00c7e814)(&local_20);
        }
      }
      else {
        pcVar5 = (char *)FUN_00a0f4e0();
        local_24 = 0;
        *pcVar5 = '\0';
        local_8 = CONCAT31(local_8._1_3_,3);
        local_28 = pcVar5;
        uVar6 = (**(code **)(*local_20 + 0xc))();
        FUN_0041e420(pcVar5,0x40,&DAT_00b62fdc,uVar6);
        pcVar8 = pcVar5;
        do {
          cVar4 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar4 != '\0');
        if (0x12 < (uint)((int)pcVar8 - (int)(pcVar5 + 1))) {
          pcVar5[0x10] = '.';
          pcVar5[0x11] = '.';
          pcVar5[0x12] = '\0';
        }
        puVar2 = (undefined4 *)in_ECX[0x4a];
        local_24 = local_20[3];
        if (puVar2 == (undefined4 *)in_ECX[0x4b]) {
          FUN_008c9e90(puVar2,&local_28);
          iVar10 = in_ECX[0x4a];
          pcVar5 = local_28;
        }
        else {
          puVar2[1] = local_24;
          uVar6 = FUN_00a0f4e0();
          *puVar2 = uVar6;
          FUN_0041e420(uVar6,0x40,&DAT_00b62fdc,pcVar5);
          in_ECX[0x4a] = in_ECX[0x4a] + 8;
          iVar10 = in_ECX[0x4a];
        }
        if (5 < (uint)(iVar10 - in_ECX[0x49] >> 3)) {
          if (DAT_00c7de78 == 0) {
            puVar9 = &DAT_00c7f618;
          }
          else {
            puVar9 = (uint *)(DAT_00c7de78 + 0x30);
          }
          if (pcVar5 != (char *)0x0) {
            uVar3 = *(uint *)(pcVar5 + -4);
            uVar11 = *puVar9;
            *puVar9 = *puVar9 - uVar3;
            puVar9[1] = puVar9[1] - (uint)(uVar11 < uVar3);
            free(pcVar5 + -4);
          }
          local_8 = 5;
          if (((local_1c != (int *)0x0) && (cVar4 = (**(code **)(*local_1c + 0xc))(), cVar4 != '\0')
              ) && (DAT_00c7e814 != (code *)0x0)) {
            (*DAT_00c7e814)(&local_20);
          }
          break;
        }
        if (DAT_00c7de78 == 0) {
          puVar9 = &DAT_00c7f618;
        }
        else {
          puVar9 = (uint *)(DAT_00c7de78 + 0x30);
        }
        if (pcVar5 != (char *)0x0) {
          uVar3 = *(uint *)(pcVar5 + -4);
          uVar11 = *puVar9;
          *puVar9 = *puVar9 - uVar3;
          puVar9[1] = puVar9[1] - (uint)(uVar11 < uVar3);
          free(pcVar5 + -4);
        }
        local_8 = 7;
        uVar11 = local_18;
        if (((local_1c != (int *)0x0) &&
            (cVar4 = (**(code **)(*local_1c + 0xc))(), uVar11 = local_18, cVar4 != '\0')) &&
           (DAT_00c7e814 != (code *)0x0)) {
          (*DAT_00c7e814)(&local_20);
          uVar11 = local_18;
        }
      }
      local_14 = local_14 + 1;
    } while (local_14 < uVar11);
  }
  local_8 = 0xffffffff;
  piVar7 = in_ECX + 0x49;
  uVar11 = in_ECX[0x4a] - *piVar7 >> 3;
  if (uVar11 <= (uint)in_ECX[1]) {
    in_ECX[1] = uVar11 - 1;
  }
  local_18 = 0xe;
  cVar4 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_18,0,0);
  if (cVar4 == '\0') {
    local_18 = 0xf;
    cVar4 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_18,0,0);
    if (cVar4 == '\0') {
      local_18 = 0x17;
      cVar4 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20940,&local_18,0,0);
      if (cVar4 == '\0') {
        local_18 = 0x16;
        cVar4 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20940,&local_18,0,0);
        if ((cVar4 != '\0') &&
           ((iVar10 = *in_ECX, iVar10 == 0 || ((0x31 < iVar10 && (iVar10 % 10 == 0)))))) {
          piVar1 = in_ECX + 1;
          *piVar1 = *piVar1 + -1;
          if (*piVar1 < 0) {
            in_ECX[1] = (in_ECX[0x4a] - *piVar7 >> 3) + -1;
          }
        }
      }
      else {
        iVar10 = *in_ECX;
        if (((iVar10 == 0) || ((0x31 < iVar10 && (iVar10 % 10 == 0)))) &&
           (in_ECX[1] = in_ECX[1] + 1, in_ECX[0x4a] - *piVar7 >> 3 <= in_ECX[1])) {
          in_ECX[1] = 0;
        }
      }
    }
    else {
      iVar10 = DAT_00c72a20[1];
      if (1 < (uint)(iVar10 - *DAT_00c72a20 >> 2)) {
        iVar10 = iVar10 + -4;
        DAT_00c72a20[1] = iVar10;
      }
      FUN_0098aa30(*(undefined4 *)(iVar10 + -4),0);
    }
  }
  else {
    DAT_00bf9444 = *(undefined4 *)(*piVar7 + 4 + in_ECX[1] * 8);
    FUN_0098ae20(0xc,in_ECX[1]);
    *(undefined1 *)(DAT_00c7169c + 0x4abc7) = 0;
  }
  local_18 = 0x16;
  cVar4 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20940,&local_18,0,0);
  if (cVar4 == '\0') {
    local_14 = 0x17;
    cVar4 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20940,&local_14,0,0);
    if (cVar4 == '\0') {
      *in_ECX = 0;
      ExceptionList = local_10;
      return;
    }
  }
  *in_ECX = *in_ECX + 1;
  ExceptionList = local_10;
  return;
}

