/* Static decompiler output; not original source. Address 0x00a163f0 */

uint * FUN_00a163f0(undefined4 param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  undefined1 *puVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  byte *pbVar9;
  byte *local_38;
  byte *local_34;
  int local_30;
  uint *local_2c;
  uint local_28;
  uint *local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  uint local_14;
  
  puStack_20 = &stack0xfffffffc;
  puStack_18 = &LAB_00b10eca;
  local_1c = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_38 = (byte *)0x0;
  local_34 = (byte *)0x0;
  local_30 = 0;
  local_14 = 0;
  uVar8 = 0;
  puVar4 = &stack0xfffffffc;
  if (DAT_00c379ec - DAT_00c379e8 >> 2 != 0) {
    do {
      iVar6 = FUN_00a5a7a0(0,1,uVar5);
      (**(code **)(PTR_vftable_00c379e0 + 0x20))(iVar6,&local_38);
      if (iVar6 != 0) {
        if (DAT_00c7de78 == 0) {
          puVar7 = &DAT_00c7f618;
        }
        else {
          puVar7 = (uint *)(DAT_00c7de78 + 0x30);
        }
        uVar2 = *(uint *)(iVar6 + -4);
        uVar1 = *puVar7;
        *puVar7 = *puVar7 - uVar2;
        puVar7[1] = puVar7[1] - (uint)(uVar1 < uVar2);
        free((void *)(iVar6 + -4));
        local_14 = local_14 & 0xffffff00;
      }
      uVar8 = uVar8 + 1;
      puVar4 = puStack_20;
    } while (uVar8 < (uint)(DAT_00c379ec - DAT_00c379e8 >> 2));
  }
  puStack_20 = puVar4;
  uVar5 = (int)local_34 - (int)local_38 >> 3;
  local_24 = (uint *)0x0;
  local_28 = uVar5;
  local_2c = (uint *)FUN_00a0f4e0();
  local_14 = CONCAT31(local_14._1_3_,2);
  if (local_2c == (uint *)0x0) {
    local_24 = (uint *)0x0;
  }
  else {
    *local_2c = uVar5;
    local_24 = local_2c + 1;
    _eh_vector_constructor_iterator_
              (local_24,8,uVar5,(_func_void_void_ptr *)&LAB_00a5a410,FUN_00a5a420);
  }
  pbVar9 = local_34;
  uVar5 = 0;
  iVar6 = (int)local_34 - (int)local_38 >> 3;
  *param_2 = iVar6;
  if (iVar6 != 0) {
    do {
      local_24[uVar5 * 2 + 1] = *(uint *)(local_38 + uVar5 * 8 + 4);
      *(byte *)(local_24 + uVar5 * 2) = local_38[uVar5 * 8] & 0xef;
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)((int)local_34 - (int)local_38 >> 3));
  }
  pbVar3 = local_38;
  if (local_38 != (byte *)0x0) {
    for (; pbVar3 != pbVar9; pbVar3 = pbVar3 + 8) {
      if (((*pbVar3 & 4) == 0) && (iVar6 = *(int *)(pbVar3 + 4), iVar6 != 0)) {
        if (DAT_00c7de78 == 0) {
          puVar7 = &DAT_00c7f618;
        }
        else {
          puVar7 = (uint *)(DAT_00c7de78 + 0x30);
        }
        uVar8 = *(uint *)(iVar6 + -4);
        uVar5 = *puVar7;
        *puVar7 = *puVar7 - uVar8;
        puVar7[1] = puVar7[1] - (uint)(uVar5 < uVar8);
        free((void *)(iVar6 + -4));
        pbVar3[4] = 0;
        pbVar3[5] = 0;
        pbVar3[6] = 0;
        pbVar3[7] = 0;
      }
    }
    uVar5 = local_30 - (int)local_38 & 0xfffffff8;
    pbVar9 = local_38;
    if (0xfff < uVar5) {
      pbVar9 = *(byte **)(local_38 + -4);
      uVar5 = uVar5 + 0x23;
      if ((byte *)0x1f < local_38 + (-4 - (int)pbVar9)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pbVar9,uVar5);
  }
  ExceptionList = local_1c;
  return local_24;
}

