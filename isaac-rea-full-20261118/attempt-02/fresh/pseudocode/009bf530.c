/* Static decompiler output; not original source. Address 0x009bf530 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009bf530(void)

{
  undefined1 uVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  int *in_ECX;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int *local_34;
  int local_30;
  uint local_2c;
  uint local_28;
  int local_24;
  int local_20;
  int *local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0eb95;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar9 = in_ECX[1];
  uVar8 = 0;
  iVar7 = *in_ECX;
  if (iVar9 - iVar7 >> 2 != 0) {
    do {
      if (iVar9 - iVar7 >> 2 == 0) {
        FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n",uVar3);
      }
      FUN_007a6450(0xffffffff,1);
      iVar9 = in_ECX[1];
      uVar8 = uVar8 + 1;
      iVar7 = *in_ECX;
    } while (uVar8 < (uint)(iVar9 - iVar7 >> 2));
  }
  local_34 = (int *)0x0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_34 = (int *)FUN_00a0f4c0(8);
  local_34[1] = 0;
  *local_34 = (int)&local_34;
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  local_14 = *(uint *)(DAT_00c7169c + 0x4abd4);
  FUN_004b6a90(&local_14);
  uVar3 = 0;
  while( true ) {
    (**(code **)(PTR_vftable_00c57b2c + 0xc))(0xffffffff);
    iVar9 = DAT_00c57b24 - _DAT_00c57b20;
    local_8._0_1_ = 1;
    (**(code **)(PTR_vftable_00c57b2c + 0x10))();
    local_8._0_1_ = 0;
    uVar1 = (undefined1)local_8;
    local_8._0_1_ = 0;
    if ((uint)(iVar9 >> 3) <= uVar3) break;
    FUN_00a20240(&local_20,uVar3);
    local_8._0_1_ = 2;
    if (((local_20 != 0) &&
        (local_18 = *(int *)(local_20 + 0xc), local_18 != *(int *)(DAT_00c7169c + 0x4abd4))) &&
       ((*(byte *)(local_20 + 8) & 1) != 0)) {
      if (((local_28 + local_24 & 3) == 0) && (local_2c <= local_24 + 4U >> 2)) {
        FUN_0044be50(local_2c);
      }
      local_28 = local_28 & local_2c * 4 - 1;
      local_14 = local_24 + local_28;
      uVar8 = local_2c - 1 & local_14 >> 2;
      if (*(int *)(local_30 + uVar8 * 4) == 0) {
        uVar4 = FUN_00a0f4c0(0x10);
        *(undefined4 *)(local_30 + uVar8 * 4) = uVar4;
      }
      *(int *)(*(int *)(local_30 + uVar8 * 4) + (local_14 & 3) * 4) = local_18;
      local_24 = local_24 + 1;
    }
    local_8._0_1_ = 3;
    if (((local_1c != (int *)0x0) && (cVar2 = (**(code **)(*local_1c + 0xc))(), cVar2 != '\0')) &&
       (DAT_00c7e814 != (code *)0x0)) {
      (*DAT_00c7e814)(&local_20);
    }
    local_8._0_1_ = 0;
    uVar3 = uVar3 + 1;
  }
  iVar9 = in_ECX[1];
  uVar3 = 0;
  piVar6 = (int *)*in_ECX;
  local_8._0_1_ = uVar1;
  if (iVar9 - (int)piVar6 >> 2 != 0) {
    do {
      if (local_24 == 0) break;
      if (iVar9 - (int)piVar6 >> 2 == 0) {
        FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
        iVar9 = in_ECX[1];
        piVar6 = (int *)*in_ECX;
      }
      uVar8 = iVar9 - (int)piVar6 >> 2;
      piVar5 = piVar6 + uVar3;
      if (uVar8 <= uVar3) {
        piVar5 = piVar6;
      }
      if (*(int *)(*piVar5 + 0x1618) == -1) {
        if (uVar8 == 0) {
          FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
        }
        FUN_007a6450(*(undefined4 *)
                      (*(int *)(local_30 + (local_28 >> 2 & local_2c - 1) * 4) + (local_28 & 3) * 4)
                     ,1);
        local_24 = local_24 + -1;
        if (local_24 == 0) {
          local_28 = 0;
        }
        else {
          local_28 = local_28 + 1;
        }
      }
      iVar9 = in_ECX[1];
      uVar3 = uVar3 + 1;
      piVar6 = (int *)*in_ECX;
    } while (uVar3 < (uint)(iVar9 - (int)piVar6 >> 2));
  }
  in_ECX[3] = -1;
  in_ECX[8] = -1;
  in_ECX[5] = -1;
  in_ECX[6] = 0;
  in_ECX[4] = 0;
  in_ECX[10] = -1;
  in_ECX[0xb] = 0;
  in_ECX[9] = 0;
  in_ECX[0xd] = -1;
  in_ECX[0xf] = -1;
  in_ECX[0x10] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0x12] = -1;
  in_ECX[0x14] = -1;
  in_ECX[0x15] = 0;
  in_ECX[0x13] = 0;
  FUN_009a8620();
  iVar9 = local_30;
  uVar3 = local_2c;
  if (local_24 != 0) {
    do {
      local_24 = local_24 + -1;
    } while (local_24 != 0);
    local_28 = 0;
    local_24 = 0;
  }
  while (uVar3 != 0) {
    iVar7 = *(int *)(iVar9 + -4 + uVar3 * 4);
    uVar3 = uVar3 - 1;
    if (iVar7 != 0) {
      FUN_00aef15c(iVar7,0x10);
      iVar9 = local_30;
    }
  }
  if (iVar9 != 0) {
    uVar3 = local_2c * 4;
    iVar7 = iVar9;
    if (0xfff < uVar3) {
      iVar7 = *(int *)(iVar9 + -4);
      uVar3 = uVar3 + 0x23;
      if (0x1f < (iVar9 - iVar7) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar7,uVar3);
  }
  piVar6 = local_34;
  local_2c = 0;
  local_30 = 0;
  local_34 = (int *)0x0;
  FUN_00aef15c(piVar6,8);
  ExceptionList = local_10;
  return;
}

