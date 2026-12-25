/* Static decompiler output; not original source. Address 0x009b1220 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x009b13e7) */

undefined4 FUN_009b1220(int param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  char cVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined1 auStack_114 [7];
  char local_10d;
  int local_10c;
  int local_108;
  int *local_104;
  int local_100;
  uint local_fc;
  int local_f8;
  int *local_f4;
  int *local_f0;
  int local_e8 [4];
  int local_d8;
  int local_d4;
  int local_d0;
  int local_cc;
  int local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  uint local_78 [4];
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  uint local_40 [4];
  int local_30;
  uint local_2c;
  int local_28;
  uint local_24;
  int local_20;
  uint local_1c;
  int local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_114;
  local_100 = param_1;
  local_fc = param_2;
  iVar2 = *(int *)(param_1 + 0x20);
  local_40[0] = iVar2 + 2U & 0x80000003;
  if ((int)local_40[0] < 0) {
    local_40[0] = (local_40[0] - 1 | 0xfffffffc) + 1;
  }
  if ((iVar2 == 2) || (iVar2 == 3)) {
    local_e8[2] = 0;
    local_e8[3] = 0;
  }
  else {
    local_e8[3] = (&DAT_00c5d3e4)[iVar2 * 2];
    local_e8[2] = (&DAT_00c5d3e0)[iVar2 * 2];
  }
  if ((iVar2 == 0) || (iVar2 == 2)) {
    local_c0 = 0;
    local_108 = -1;
  }
  else {
    local_c0 = -1;
    local_108 = 0;
  }
  local_e8[0] = *(int *)(param_1 + 0x28);
  local_e8[1] = *(int *)(param_1 + 0x2c);
  local_e8[3] = local_e8[3] + local_e8[1];
  local_e8[2] = local_e8[2] + local_e8[0];
  local_d0 = local_c0 + local_e8[0];
  local_cc = local_108 + local_e8[1];
  local_c0 = local_c0 + local_e8[2];
  local_bc = local_108 + local_e8[3];
  local_40[2] = local_40[0] + 4;
  iVar2 = *(int *)(param_1 + 0x20);
  if ((iVar2 == 0) || (iVar2 == 2)) {
    local_10c = 4;
    local_78[1] = 6;
  }
  else {
    local_78[1] = 4;
    local_10c = 6;
  }
  switch(iVar2) {
  case 0:
    local_58 = 0xb;
    local_50 = 9;
    local_60 = 0xc;
    local_5c = 10;
    break;
  case 1:
    local_60 = 0xc;
    local_104 = (int *)0x3;
    local_5c = 0xb;
    local_58 = 10;
    local_50 = 9;
    goto LAB_009b1491;
  case 2:
    local_58 = 10;
    local_50 = 0xc;
    local_60 = 0xb;
    local_5c = 9;
    break;
  case 3:
    local_60 = 10;
    local_104 = (int *)0x3;
    local_5c = 9;
    local_58 = 0xb;
    local_50 = 0xc;
    goto LAB_009b1491;
  default:
    local_58 = local_10c;
    local_50 = local_10c;
    local_60 = local_10c;
    local_5c = local_10c;
    if ((iVar2 != 0) && (iVar2 != 2)) {
      local_104 = (int *)0x3;
      goto LAB_009b1491;
    }
  }
  local_104 = (int *)0x2;
LAB_009b1491:
  if ((iVar2 == 0) || (local_108 = 5, iVar2 == 2)) {
    local_108 = 7;
  }
  local_78[2] = local_10c;
  local_78[3] = local_10c;
  local_48 = local_104;
  local_78[0] = 1;
  local_68 = 8;
  local_64 = 8;
  local_44 = local_108;
  local_d8 = local_e8[0];
  local_d4 = local_e8[1];
  local_c8 = local_e8[2];
  local_c4 = local_e8[3];
  local_b8 = local_e8[2];
  local_b4 = local_e8[3];
  local_b0 = local_c0;
  local_ac = local_bc;
  local_a8 = local_e8[2];
  local_a4 = local_e8[3];
  local_a0 = local_c0;
  local_9c = local_bc;
  local_98 = local_e8[2];
  local_94 = local_e8[3];
  local_90 = local_c0;
  local_8c = local_bc;
  local_88 = local_e8[0];
  local_84 = local_e8[1];
  local_80 = local_e8[2];
  local_7c = local_e8[3];
  local_54 = local_58;
  local_4c = local_50;
  local_40[1] = local_40[0];
  local_40[3] = local_40[0];
  local_30 = local_40[2];
  local_2c = local_40[0];
  local_28 = local_40[2];
  local_24 = local_40[0];
  local_20 = local_40[2];
  local_1c = local_40[0];
  local_18 = local_40[2];
  local_14 = local_40[0];
  local_10 = local_40[0];
  iVar2 = FUN_009afd70();
  if (iVar2 < 0) {
    FUN_00a112c0(0x10,"[LevelGenerator] try_resize_room: invalid room\n");
  }
  if ((*(uint *)(param_1 + 0x28) < 0xd) && (*(uint *)(param_1 + 0x2c) < 0xd)) {
    iVar2 = *(uint *)(param_1 + 0x2c) * 0xd + *(uint *)(param_1 + 0x28);
  }
  else {
    iVar2 = -1;
  }
  piVar9 = local_e8;
  local_108 = 0;
  local_10c = *(int *)(local_f8 + 0x14 + iVar2 * 4);
  uVar11 = local_fc;
  iVar2 = local_f8;
  do {
    local_104 = piVar9;
    if ((local_78[local_108] == uVar11) &&
       (uVar11 = local_fc,
       (*(uint *)(param_3 + (local_40[local_108] >> 5) * 4) &
       1 << ((byte)local_40[local_108] & 0x1f)) != 0)) {
      local_10d = '\x01';
      local_f4 = (int *)FUN_009afdb0();
      for (piVar7 = (int *)(*local_f4 + 4);
          (piVar7[-1] != DAT_00c35d20 || (*piVar7 != DAT_00c35d24)); piVar7 = piVar7 + 2) {
        uVar11 = *piVar9 + piVar7[-1];
        if (((0xc < uVar11) ||
            ((0xc < (uint)(*piVar7 + piVar9[1]) ||
             (iVar3 = (*piVar7 + piVar9[1]) * 0xd + uVar11, iVar3 < 0)))) ||
           ((iVar3 = *(int *)(iVar2 + 0x14 + iVar3 * 4), -1 < iVar3 && (iVar3 != local_10c)))) {
          local_10d = '\0';
        }
      }
      uVar12 = 0;
      uVar11 = 1;
      uVar10 = 0;
      do {
        puVar4 = (uint *)FUN_009af620(local_78[local_108],uVar12,0);
        uVar8 = uVar10;
        if ((((*puVar4 < 0xd) && (puVar4[1] < 0xd)) &&
            (iVar2 = puVar4[1] * 0xd + *puVar4, -1 < iVar2)) &&
           ((iVar2 = *(int *)(local_f8 + 0x14 + iVar2 * 4), -1 < iVar2 && (iVar2 != local_10c)))) {
          uVar8 = uVar10 + 1;
          if (*(char *)(*(int *)(local_f8 + 0x364) + 0x44 + iVar2 * 0x48) != '\0') {
            uVar8 = uVar10;
          }
          if ((*(uint *)(param_3 + (uVar12 >> 5) * 4) & uVar11) == 0) {
            local_10d = '\0';
          }
        }
        uVar12 = uVar12 + 1;
        uVar11 = uVar11 << 1 | (uint)((int)uVar11 < 0);
        uVar10 = uVar8;
      } while (uVar12 < 8);
      cVar6 = '\0';
      if (uVar8 < 2) {
        cVar6 = local_10d;
      }
      uVar11 = local_fc;
      iVar2 = local_f8;
      if (cVar6 != '\0') {
        local_f0 = (int *)FUN_009afdb0();
        iVar2 = 0;
        break;
      }
    }
    local_108 = local_108 + 1;
    piVar9 = local_104 + 2;
    if (0xd < local_108) {
      return 0;
    }
  } while( true );
LAB_009b1700:
  iVar3 = local_100;
  piVar9 = (int *)(*local_f0 + iVar2);
  if ((*piVar9 == DAT_00c35d20) && (piVar9[1] == DAT_00c35d24)) {
    for (iVar2 = 0;
        (piVar9 = (int *)(*local_f4 + iVar2), *piVar9 != DAT_00c35d20 || (piVar9[1] != DAT_00c35d24)
        ); iVar2 = iVar2 + 8) {
      if (((uint)(*piVar9 + local_e8[local_108 * 2]) < 0xd) &&
         ((uint)(local_e8[local_108 * 2 + 1] + piVar9[1]) < 0xd)) {
        iVar5 = (local_e8[local_108 * 2 + 1] + piVar9[1]) * 0xd + *piVar9 + local_e8[local_108 * 2];
      }
      else {
        iVar5 = -1;
      }
      *(int *)(local_f8 + 0x14 + iVar5 * 4) = local_10c;
    }
    iVar2 = local_e8[local_108 * 2 + 1];
    *(int *)(local_100 + 8) = local_e8[local_108 * 2];
    *(int *)(local_100 + 0xc) = iVar2;
    uVar1 = *(undefined4 *)(&DAT_00c5d37c + local_fc * 8);
    *(undefined4 *)(local_100 + 0x10) = *(undefined4 *)(&DAT_00c5d378 + local_fc * 8);
    *(undefined4 *)(local_100 + 0x14) = uVar1;
    *(uint *)(local_100 + 0x18) = local_fc;
    local_10c = **(int **)(local_100 + 0x30);
    if ((int *)local_10c != *(int **)(local_100 + 0x30)) {
      do {
        FUN_009af980(*(int *)(local_f8 + 0x364) + *(int *)(local_10c + 0x10) * 0x48);
        std::
        _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
        ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                      *)&local_10c);
      } while (local_10c != *(int *)(iVar3 + 0x30));
    }
    FUN_009af980(iVar3);
    return 1;
  }
  local_104 = (int *)(*(int *)(local_100 + 8) + *piVar9);
  uVar11 = *(int *)(local_100 + 0xc) + piVar9[1];
  if ((local_104 < (int *)0xd) && (uVar11 < 0xd)) {
    iVar3 = uVar11 * 0xd + (int)local_104;
    if (iVar3 < 0) goto LAB_009b1744;
  }
  else {
    iVar3 = -1;
LAB_009b1744:
    FUN_00a112c0(0x10,"[LevelGenerator] try_resize_endroom: invalid room\n");
  }
  iVar2 = iVar2 + 8;
  *(undefined4 *)(local_f8 + 0x14 + iVar3 * 4) = 0xffffffff;
  goto LAB_009b1700;
}

