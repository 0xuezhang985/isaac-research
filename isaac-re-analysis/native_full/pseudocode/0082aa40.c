/* Static decompiler output; not original source. Address 0x0082aa40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 FUN_0082aa40(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int in_ECX;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint *puVar9;
  int local_84;
  int *local_80;
  int local_7c;
  int local_78;
  uint *local_74;
  undefined1 local_6d;
  uint local_6c [4];
  undefined4 local_5c;
  uint local_58;
  int local_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  undefined8 local_44;
  uint local_3c;
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b01c02;
  local_1c = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  local_7c = param_1;
  puVar8 = (undefined4 *)(param_1 * 0xc4 + in_ECX);
  if (param_2 == -1) {
    if ((DAT_00c71678 == 0) ||
       ((*(int *)(DAT_00c71678 + 0x269c8) != 2 && (*(int *)(DAT_00c71678 + 0x269c8) != 3)))) {
      param_2 = 0;
    }
    else {
      param_2 = 1;
    }
  }
  piVar1 = puVar8 + param_2 * 0xb + 0x19;
  if (puVar8[param_2 * 0xb + 0x1d] == 0) {
    return 0;
  }
  ExceptionList = &local_1c;
  local_78 = param_2;
  local_24 = uVar3;
  puVar4 = (undefined4 *)FUN_00829500(&local_54,0x14);
  local_14 = 0;
  if (0xf < (uint)puVar4[5]) {
    puVar4 = (undefined4 *)*puVar4;
  }
  FUN_00a112c0(1,"[RoomConfig] load stage %d: %s (mode %d)\n",*puVar8,puVar4,local_78,uVar3);
  local_14 = 0xffffffff;
  if (0xf < local_44._4_4_) {
    uVar3 = local_44._4_4_ + 1;
    iVar6 = local_54;
    if (0xfff < uVar3) {
      iVar6 = *(int *)(local_54 + -4);
      uVar3 = local_44._4_4_ + 0x24;
      if (0x1f < (local_54 - iVar6) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar6,uVar3);
  }
  uVar3 = piVar1[4];
  local_2c = 0;
  local_28 = 0xf;
  local_3c = 0;
  uVar7 = uVar3 - 3;
  if (uVar3 < uVar3 - 3) {
    uVar7 = uVar3;
  }
  piVar5 = piVar1;
  if (0xf < (uint)piVar1[5]) {
    piVar5 = (int *)*piVar1;
  }
  FUN_0040ccd0(piVar5,uVar7);
  local_14 = 1;
  piVar5 = (int *)FUN_004997f0(&DAT_00b6cb40,3);
  local_54 = *piVar5;
  iStack_50 = piVar5[1];
  iStack_4c = piVar5[2];
  iStack_48 = piVar5[3];
  local_44 = *(undefined8 *)(piVar5 + 4);
  piVar5[4] = 0;
  piVar5[5] = 0xf;
  *(undefined1 *)piVar5 = 0;
  local_14._0_1_ = 3;
  if (0xf < local_28) {
    uVar7 = local_28 + 1;
    uVar3 = local_3c;
    if (0xfff < uVar7) {
      uVar3 = *(uint *)(local_3c - 4);
      uVar7 = local_28 + 0x24;
      if (0x1f < (local_3c - uVar3) - 4) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(uVar3,uVar7);
  }
  local_2c = 0;
  local_28 = 0xf;
  local_3c = local_3c & 0xffffff00;
  puVar8 = (undefined4 *)FUN_008f5ad0(local_6c,&local_54);
  local_14._0_1_ = 4;
  if (0xf < (uint)puVar8[5]) {
    puVar8 = (undefined4 *)*puVar8;
  }
  piVar5 = (int *)FUN_00a178d0(puVar8,0);
  local_14._0_1_ = 3;
  local_80 = piVar5;
  if (0xf < local_58) {
    uVar7 = local_58 + 1;
    uVar3 = local_6c[0];
    if (0xfff < uVar7) {
      uVar3 = *(uint *)(local_6c[0] - 4);
      uVar7 = local_58 + 0x24;
      if (0x1f < (local_6c[0] - uVar3) - 4) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(uVar3,uVar7);
  }
  local_5c = 0;
  local_58 = 0xf;
  local_6c[0] = local_6c[0] & 0xffffff00;
  if (piVar5 != (int *)0x0) {
    FUN_00828c00();
    (**(code **)(*piVar5 + 0x14))(&local_84,1,4);
    if (local_84 == 0x31425453) {
      (**(code **)(*piVar5 + 0x14))(piVar1 + 7,4,1);
      if (piVar1[7] != 0) {
        FUN_00a112c0(1,"allocate %d rooms.\n",piVar1[7]);
        uVar3 = piVar1[7];
        local_74 = (uint *)0x0;
        local_74 = (uint *)FUN_00a0f4e0();
        local_14._0_1_ = 5;
        if (local_74 == (uint *)0x0) {
          puVar9 = (uint *)0x0;
        }
        else {
          *local_74 = uVar3;
          puVar9 = local_74 + 1;
          _eh_vector_constructor_iterator_
                    (puVar9,0x5c,uVar3,(_func_void_void_ptr *)&LAB_00828b20,FUN_006ef3e0);
        }
        local_14._0_1_ = 3;
        piVar1[6] = (int)puVar9;
        uVar3 = 0;
        piVar5 = local_80;
        if (piVar1[7] != 0) {
          local_74 = (uint *)0x0;
          do {
            FUN_0082aea0(local_7c,local_80);
            *(int *)(piVar1[6] + 4 + (int)local_74) = local_78;
            FUN_00828e50(*(undefined4 *)(piVar1[6] + 8 + (int)local_74));
            FUN_00829290(*(undefined4 *)(piVar1[6] + 0xc + (int)local_74));
            iVar6 = piVar1[6];
            switch(local_7c) {
            case 1:
            case 2:
            case 3:
              iVar2 = *(int *)((int)local_74 + iVar6 + 0xc);
              if ((iVar2 == 0x25b) || (iVar2 == 0x2cc)) {
                puVar9 = (uint *)((int)local_74 + iVar6 + 0x4c);
                *puVar9 = *puVar9 | 4;
              }
              break;
            case 0x1d:
            case 0x1e:
              if ((*(int *)((int)local_74 + iVar6 + 8) == 1) &&
                 (*(int *)((int)local_74 + iVar6 + 0x10) == 0x1f)) {
                puVar9 = (uint *)((int)local_74 + iVar6 + 0x4c);
                *puVar9 = *puVar9 | 2;
              }
            }
            local_74 = local_74 + 0x17;
            uVar3 = uVar3 + 1;
            piVar5 = local_80;
          } while (uVar3 < (uint)piVar1[7]);
        }
      }
      (**(code **)*piVar5)(1);
      FUN_008f8040(local_7c,local_78);
      *(undefined1 *)(piVar1 + 10) = 1;
      local_6d = 1;
      goto LAB_0082ae11;
    }
  }
  local_6d = 0;
LAB_0082ae11:
  if (0xf < local_44._4_4_) {
    uVar3 = local_44._4_4_ + 1;
    iVar6 = local_54;
    if (0xfff < uVar3) {
      iVar6 = *(int *)(local_54 + -4);
      uVar3 = local_44._4_4_ + 0x24;
      if (0x1f < (local_54 - iVar6) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar6,uVar3);
  }
  ExceptionList = local_1c;
  return local_6d;
}

