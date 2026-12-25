/* Static decompiler output; not original source. Address 0x006b8f30 */

void FUN_006b8f30(void)

{
  int *piVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  uint uVar8;
  uint *puVar9;
  undefined4 *puVar10;
  char local_2c [4];
  int local_28 [2];
  uint local_20;
  int *local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af341d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar6 = *(int *)(in_ECX + 0x28);
  if (iVar6 == 0x3c6) {
    iVar6 = *(int *)(in_ECX + 0x3c4);
    if (((iVar6 != 0) && (*(int *)(iVar6 + 0x28) == 3)) && ((*(uint *)(iVar6 + 0x168) & 0x100) != 0)
       ) {
      FUN_0064bab0(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
      iVar6 = *(int *)(in_ECX + 0x28);
      goto LAB_006b8f98;
    }
  }
  else {
LAB_006b8f98:
    if (iVar6 == 0x38b) {
      iVar6 = *(int *)(in_ECX + 0x3c0);
      piVar1 = (int *)(in_ECX + 0x3c0);
      if (iVar6 != 0) {
        puVar10 = (undefined4 *)(iVar6 + 0x3bc);
        local_18 = *(undefined4 **)(in_ECX + 0x3bc);
        if (*(int *)(iVar6 + 0x3bc) != 0) {
          local_14 = puVar10;
          FUN_004cf210(&local_14);
        }
        *puVar10 = local_18;
        if (local_18 != (undefined4 *)0x0) {
          FUN_004cdcf0(puVar10);
        }
      }
      iVar6 = *(int *)(in_ECX + 0x3bc);
      piVar2 = (int *)(in_ECX + 0x3bc);
      if (iVar6 != 0) {
        local_14 = (undefined4 *)(iVar6 + 0x3c0);
        local_1c = (int *)*piVar1;
        if (*(int *)(iVar6 + 0x3c0) != 0) {
          local_18 = local_14;
          FUN_004cf210(&local_18);
        }
        *local_14 = local_1c;
        if (local_1c != (int *)0x0) {
          FUN_004cdcf0(local_14);
        }
      }
      if ((*piVar2 == 0) && (iVar6 = FUN_004567e0(), iVar6 != 0)) {
        local_1c = (int *)FUN_004567e0();
        iVar6 = DAT_00c71678;
        fVar3 = (float)local_1c[0xe1];
        fVar4 = (float)local_1c[0xe0];
        *(short *)(DAT_00c71678 + 0x22ebe) = (short)(int)fVar3;
        *(short *)(iVar6 + 0x22ebc) = (short)(int)((fVar3 - fVar4) + 1.0);
        uVar8 = local_1c[0x5a];
        iVar6 = local_1c[0x5b];
        local_1c[0x5a] = uVar8 & 0x7fffffff;
        local_1c[0x5b] = iVar6;
        if (*(int *)(in_ECX + 0x30) == 0) {
          local_1c[0x5b] = iVar6;
          local_1c[0x5a] = uVar8 & 0x7fefffff;
        }
        FUN_00436220(1);
      }
      if (*piVar2 != 0) {
        local_1c = piVar2;
        FUN_004cf210(&local_1c);
      }
      *piVar2 = 0;
      if (*piVar1 != 0) {
        local_1c = piVar1;
        FUN_004cf210(&local_1c);
      }
      iVar6 = *(int *)(in_ECX + 0x28);
      *piVar1 = 0;
    }
    if ((iVar6 == 0x390) && ((*(int *)(in_ECX + 0x2c) == 0 || (*(int *)(in_ECX + 0x2c) == 10)))) {
      FUN_0092e230(0x280);
      FUN_0092e230(0x1b8);
    }
  }
  if (*(int *)(in_ECX + 0xf50) != 0) {
    local_1c = (int *)(in_ECX + 0xf50);
    FUN_004cf210(&local_1c);
    *(int *)(in_ECX + 0xf50) = 0;
  }
  if (*(int *)(in_ECX + 0xf54) != 0) {
    local_1c = (int *)(in_ECX + 0xf54);
    FUN_004cf210(&local_1c);
    *(int *)(in_ECX + 0xf54) = 0;
  }
  if (*(int *)(in_ECX + 0xf58) != 0) {
    local_1c = (int *)(in_ECX + 0xf58);
    FUN_004cf210(&local_1c);
    *(int *)(in_ECX + 0xf58) = 0;
  }
  if (*(int *)(in_ECX + 0xbec) != 0) {
    local_1c = (int *)(in_ECX + 0xbec);
    FUN_004cf210(&local_1c);
  }
  *(int *)(in_ECX + 0xbec) = 0;
  piVar1 = (int *)(in_ECX + 0xf28);
  if ((int *)*piVar1 != (int *)0x0) {
    (**(code **)(*(int *)*piVar1 + 0x28))();
  }
  if (*piVar1 != 0) {
    local_1c = piVar1;
    FUN_004cf210(&local_1c);
  }
  *piVar1 = 0;
  FUN_006d81c0();
  if (*(int *)(in_ECX + 0xf38) != 0) {
    local_1c = (int *)(in_ECX + 0xf38);
    FUN_004cf210(&local_1c);
  }
  *(int *)(in_ECX + 0xf38) = 0;
  FUN_006acb60();
  FUN_00499380();
  FUN_00499380();
  FUN_00499380();
  FUN_00407f10();
  FUN_00407f10();
  piVar1 = (int *)(in_ECX + 0xf00);
  if (local_28 != piVar1) {
    iVar6 = *piVar1;
    iVar7 = *(int *)(in_ECX + 0xf08);
    *piVar1 = 0;
    *(undefined4 *)(in_ECX + 0xf04) = 0;
    *(undefined4 *)(in_ECX + 0xf08) = 0;
    if (iVar6 != 0) {
      uVar8 = iVar7 - iVar6 & 0xfffffffc;
      iVar7 = iVar6;
      if (0xfff < uVar8) {
        iVar7 = *(int *)(iVar6 + -4);
        uVar8 = uVar8 + 0x23;
        if (0x1f < (iVar6 - iVar7) - 4U) goto LAB_006b93e7;
      }
      FUN_00aef15c(iVar7,uVar8);
    }
  }
  piVar1 = (int *)(in_ECX + 0xf0c);
  if (local_28 != piVar1) {
    iVar6 = *piVar1;
    iVar7 = *(int *)(in_ECX + 0xf14);
    *piVar1 = 0;
    *(undefined4 *)(in_ECX + 0xf10) = 0;
    *(undefined4 *)(in_ECX + 0xf14) = 0;
    if (iVar6 != 0) {
      uVar8 = iVar7 - iVar6 & 0xfffffffc;
      iVar7 = iVar6;
      if (0xfff < uVar8) {
        iVar7 = *(int *)(iVar6 + -4);
        uVar8 = uVar8 + 0x23;
        if (0x1f < (iVar6 - iVar7) - 4U) {
LAB_006b93e7:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar7,uVar8);
    }
  }
  if (*(int *)(in_ECX + 0xf40) != 0) {
    FUN_0041af60(local_2c,3,0xffffffff,0xffffffff,0,0);
    local_8 = 0;
    uVar8 = 0;
    if (local_20 != 0) {
      do {
        iVar6 = *(int *)(local_28[0] + uVar8 * 4);
        if (((iVar6 != 0) && (*(int *)(iVar6 + 0x28) == 3)) &&
           (*(int *)(iVar6 + 0x410) == *(int *)(in_ECX + 0xf40))) {
          FUN_0064bab0();
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < local_20);
    }
    (**(code **)(**(int **)(in_ECX + 0xf40) + 0x44))();
    if (*(undefined4 **)(in_ECX + 0xf40) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(in_ECX + 0xf40))(1);
      *(undefined4 *)(in_ECX + 0xf40) = 0;
    }
    local_8 = 0xffffffff;
    if (local_2c[0] == '\0') {
      if (DAT_00c7de78 == 0) {
        puVar9 = &DAT_00c7f618;
      }
      else {
        puVar9 = (uint *)(DAT_00c7de78 + 0x30);
      }
      if (local_28[0] != 0) {
        uVar5 = *(uint *)(local_28[0] + -4);
        uVar8 = *puVar9;
        *puVar9 = *puVar9 - uVar5;
        puVar9[1] = puVar9[1] - (uint)(uVar8 < uVar5);
        free((void *)(local_28[0] + -4));
      }
      local_8 = 0xffffffff;
    }
  }
  if ((*(int *)(in_ECX + 0x28) == 0x387) && (*(int *)(in_ECX + 0x2c) == 10)) {
    FUN_0092e230(0x1f7);
  }
  ExceptionList = local_10;
  return;
}

