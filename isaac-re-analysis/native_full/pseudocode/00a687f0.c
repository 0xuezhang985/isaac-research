/* Static decompiler output; not original source. Address 0x00a687f0 */

/* WARNING: Removing unreachable block (ram,0x00a6897a) */
/* WARNING: Removing unreachable block (ram,0x00a68993) */
/* WARNING: Removing unreachable block (ram,0x00a689a7) */

void FUN_00a687f0(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint *puVar8;
  byte *pbVar9;
  uint uVar10;
  uint *puVar11;
  uint *local_38;
  byte *local_30;
  byte *local_2c;
  int local_28;
  undefined4 local_24;
  int *local_20;
  uint local_1c;
  uint *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b132d5;
  local_10 = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  uVar6 = FUN_00a5a7a0(0,0,uVar5);
  local_30 = (byte *)0x0;
  local_2c = (byte *)0x0;
  local_28 = 0;
  local_8 = 0;
  FUN_00a172e0(uVar6,&local_30);
  puVar11 = (uint *)0x0;
  local_38 = (uint *)0x0;
  local_18 = (uint *)0x0;
  local_8 = CONCAT31(local_8._1_3_,1);
  local_14 = (int)local_2c - (int)local_30 >> 3;
  local_1c = 0;
  if (local_14 != 0) {
    pbVar9 = local_30 + 4;
    do {
      uVar10 = local_1c;
      if ((pbVar9[-4] & 1) == 0) {
        if ((pbVar9[-4] & 2) != 0) {
          local_1c = FUN_00a5a7a0(0,0,uVar5);
          if (puVar11 == local_18) {
            FUN_0042c920(puVar11,&local_1c);
            local_18 = (uint *)0x0;
            puVar11 = local_38;
          }
          else {
            *puVar11 = local_1c;
            local_38 = puVar11 + 1;
            puVar11 = local_38;
          }
        }
      }
      else {
        uVar6 = FUN_00a5a7a0(0,0,uVar5);
        local_24 = FUN_00a159d0();
        puVar7 = (undefined4 *)FUN_00651990(&local_24);
        *puVar7 = uVar6;
        uVar10 = local_1c;
      }
      local_1c = uVar10 + 1;
      pbVar9 = pbVar9 + 8;
    } while (local_1c < local_14);
  }
  uVar5 = 0;
  if ((int)puVar11 >> 2 != 0) {
    do {
      (**(code **)(*local_20 + 0x18))(param_1,*(undefined4 *)(uVar5 * 4));
      iVar1 = *(int *)(uVar5 * 4);
      if (iVar1 != 0) {
        if (DAT_00c7de78 == 0) {
          puVar8 = &DAT_00c7f618;
        }
        else {
          puVar8 = (uint *)(DAT_00c7de78 + 0x30);
        }
        uVar2 = *(uint *)(iVar1 + -4);
        uVar10 = *puVar8;
        *puVar8 = *puVar8 - uVar2;
        puVar8[1] = puVar8[1] - (uint)(uVar10 < uVar2);
        free((void *)(iVar1 + -4));
        local_8 = CONCAT31(local_8._1_3_,1);
        *(undefined4 *)(uVar5 * 4) = 0;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)((int)puVar11 >> 2));
  }
  pbVar4 = local_2c;
  pbVar3 = local_30;
  pbVar9 = local_30;
  if (local_30 != (byte *)0x0) {
    for (; pbVar9 != pbVar4; pbVar9 = pbVar9 + 8) {
      if (((*pbVar9 & 4) == 0) && (iVar1 = *(int *)(pbVar9 + 4), iVar1 != 0)) {
        if (DAT_00c7de78 == 0) {
          puVar11 = &DAT_00c7f618;
        }
        else {
          puVar11 = (uint *)(DAT_00c7de78 + 0x30);
        }
        uVar10 = *(uint *)(iVar1 + -4);
        uVar5 = *puVar11;
        *puVar11 = *puVar11 - uVar10;
        puVar11[1] = puVar11[1] - (uint)(uVar5 < uVar10);
        free((void *)(iVar1 + -4));
        pbVar9[4] = 0;
        pbVar9[5] = 0;
        pbVar9[6] = 0;
        pbVar9[7] = 0;
      }
    }
    uVar5 = local_28 - (int)pbVar3 & 0xfffffff8;
    pbVar9 = pbVar3;
    if (0xfff < uVar5) {
      pbVar9 = *(byte **)(pbVar3 + -4);
      uVar5 = uVar5 + 0x23;
      if ((byte *)0x1f < pbVar3 + (-4 - (int)pbVar9)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pbVar9,uVar5);
  }
  ExceptionList = local_10;
  return;
}

