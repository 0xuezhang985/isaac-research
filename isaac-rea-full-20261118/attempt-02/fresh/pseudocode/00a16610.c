/* Static decompiler output; not original source. Address 0x00a16610 */

uint * FUN_00a16610(undefined4 param_1,undefined4 param_2,int *param_3)

{
  uint uVar1;
  byte *pbVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  byte *pbVar7;
  byte *local_1c;
  byte *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b10f2a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_1c = (byte *)0x0;
  local_18 = (byte *)0x0;
  local_14 = 0;
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  iVar3 = FUN_00a5a7a0(0,1,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  (**(code **)(PTR_vftable_00c379e0 + 0x20))(iVar3,&local_1c);
  if (iVar3 != 0) {
    local_8._0_1_ = 1;
    FUN_00a648b0(0,0);
    local_8._0_1_ = 0;
  }
  uVar6 = (int)local_18 - (int)local_1c >> 3;
  puVar4 = (uint *)FUN_00a0f4e0();
  local_8 = CONCAT31(local_8._1_3_,2);
  if (puVar4 == (uint *)0x0) {
    puVar5 = (uint *)0x0;
  }
  else {
    puVar5 = puVar4 + 1;
    *puVar4 = uVar6;
    _eh_vector_constructor_iterator_
              (puVar5,8,uVar6,(_func_void_void_ptr *)&LAB_00a5a410,FUN_00a5a420);
  }
  pbVar7 = local_18;
  uVar6 = 0;
  iVar3 = (int)local_18 - (int)local_1c >> 3;
  *param_3 = iVar3;
  if (iVar3 != 0) {
    do {
      puVar5[uVar6 * 2 + 1] = *(uint *)(local_1c + uVar6 * 8 + 4);
      *(byte *)(puVar5 + uVar6 * 2) = local_1c[uVar6 * 8] & 0xef;
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)((int)local_18 - (int)local_1c >> 3));
  }
  pbVar2 = local_1c;
  if (local_1c != (byte *)0x0) {
    for (; pbVar2 != pbVar7; pbVar2 = pbVar2 + 8) {
      if (((*pbVar2 & 4) == 0) && (iVar3 = *(int *)(pbVar2 + 4), iVar3 != 0)) {
        if (DAT_00c7de78 == 0) {
          puVar4 = &DAT_00c7f618;
        }
        else {
          puVar4 = (uint *)(DAT_00c7de78 + 0x30);
        }
        uVar1 = *(uint *)(iVar3 + -4);
        uVar6 = *puVar4;
        *puVar4 = *puVar4 - uVar1;
        puVar4[1] = puVar4[1] - (uint)(uVar6 < uVar1);
        free((void *)(iVar3 + -4));
        pbVar2[4] = 0;
        pbVar2[5] = 0;
        pbVar2[6] = 0;
        pbVar2[7] = 0;
      }
    }
    uVar6 = local_14 - (int)local_1c & 0xfffffff8;
    pbVar7 = local_1c;
    if (0xfff < uVar6) {
      pbVar7 = *(byte **)(local_1c + -4);
      uVar6 = uVar6 + 0x23;
      if ((byte *)0x1f < local_1c + (-4 - (int)pbVar7)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pbVar7,uVar6);
  }
  ExceptionList = local_10;
  return puVar5;
}

