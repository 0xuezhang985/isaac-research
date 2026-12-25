/* Static decompiler output; not original source. Address 0x0040d4c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040d4c0(void)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar15 [16];
  undefined1 auVar17 [16];
  undefined1 auVar19 [16];
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int *local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int *local_10;
  int *local_c;
  int *local_8;
  undefined1 auVar14 [16];
  undefined1 auVar16 [16];
  undefined1 auVar18 [16];
  
  iVar8 = 0;
  iVar10 = 0;
  local_28 = (int *)*DAT_00c78ee0;
  local_24 = 0;
  local_c = local_28;
  if (local_28 != DAT_00c78ee0) {
    do {
      local_20 = local_c[9];
      iVar10 = iVar10 + local_20 * 0x13c;
      if (local_20 != 0) {
        iVar8 = local_c[8];
        local_10 = (int *)(iVar8 + 0x24);
        local_8 = (int *)(iVar8 + 0x18);
        do {
          uVar11 = 0;
          uVar3 = local_8[1];
          iVar10 = iVar10 + local_10[-2] * 0x10;
          if (((uVar3 != 0) && (7 < uVar3)) && (1 < DAT_00c7162c)) {
            iVar7 = *local_8;
            iVar24 = 0;
            iVar25 = 0;
            iVar26 = 0;
            iVar27 = 0;
            iVar20 = 0;
            iVar21 = 0;
            iVar22 = 0;
            iVar23 = 0;
            iVar9 = 0;
            do {
              puVar1 = (undefined4 *)(iVar7 + 0x38 + iVar9);
              iVar9 = iVar9 + 0x80;
              uVar4 = *(undefined4 *)(iVar7 + -0x58 + iVar9);
              uVar11 = uVar11 + 8;
              uVar5 = *(undefined4 *)(iVar7 + -0x78 + iVar9);
              auVar12._4_4_ = uVar4;
              auVar12._0_4_ = uVar5;
              uVar6 = *(undefined4 *)(iVar7 + -0x18 + iVar9);
              auVar12._8_4_ = uVar4;
              auVar12._12_4_ = *puVar1;
              auVar13._8_8_ = auVar12._8_8_;
              auVar13._4_4_ = *(undefined4 *)(iVar7 + -0x68 + iVar9);
              auVar13._0_4_ = uVar5;
              auVar13 = pmulld(auVar13,_DAT_00bab780);
              iVar24 = iVar24 + auVar13._0_4_;
              iVar25 = iVar25 + auVar13._4_4_;
              iVar26 = iVar26 + auVar13._8_4_;
              iVar27 = iVar27 + auVar13._12_4_;
              uVar4 = *(undefined4 *)(iVar7 + -0x38 + iVar9);
              auVar15._4_4_ = uVar6;
              auVar15._0_4_ = uVar4;
              auVar15._8_4_ = uVar6;
              auVar15._12_4_ = *(undefined4 *)(iVar7 + -8 + iVar9);
              auVar14._8_8_ = auVar15._8_8_;
              auVar14._4_4_ = *(undefined4 *)(iVar7 + -0x28 + iVar9);
              auVar14._0_4_ = uVar4;
              auVar13 = pmulld(auVar14,_DAT_00bab780);
              iVar20 = iVar20 + auVar13._0_4_;
              iVar21 = iVar21 + auVar13._4_4_;
              iVar22 = iVar22 + auVar13._8_4_;
              iVar23 = iVar23 + auVar13._12_4_;
            } while (uVar11 < (uVar3 & 0xfffffff8));
            iVar10 = iVar10 + iVar20 + iVar24 + iVar22 + iVar26 + iVar21 + iVar25 + iVar23 + iVar27;
          }
          local_14 = 0;
          local_18 = 0;
          if (uVar11 < uVar3) {
            local_1c = *local_8;
            if (uVar3 - uVar11 < 2) {
LAB_0040d655:
              iVar10 = iVar10 + *(int *)(local_1c + 8 + uVar11 * 0x10) * 0x6c;
            }
            else {
              iVar9 = uVar11 << 4;
              iVar7 = ((uVar3 - uVar11) - 2 >> 1) + 1;
              uVar11 = uVar11 + iVar7 * 2;
              do {
                piVar2 = (int *)(local_1c + 8 + iVar9);
                iVar9 = iVar9 + 0x20;
                local_14 = local_14 + *piVar2 * 0x6c;
                local_18 = local_18 + *(int *)(local_1c + -8 + iVar9) * 0x6c;
                iVar7 = iVar7 + -1;
              } while (iVar7 != 0);
              if (uVar11 < (uint)local_8[1]) goto LAB_0040d655;
            }
            iVar10 = iVar10 + local_14 + local_18;
          }
          uVar3 = local_8[3];
          uVar11 = 0;
          iVar10 = iVar10 + *local_10 * 0x10;
          if (((uVar3 != 0) && (7 < uVar3)) && (1 < DAT_00c7162c)) {
            iVar23 = 0;
            iVar24 = 0;
            iVar25 = 0;
            iVar26 = 0;
            iVar7 = 0;
            iVar20 = 0;
            iVar21 = 0;
            iVar22 = 0;
            local_1c = local_8[2];
            iVar9 = 0;
            do {
              puVar1 = (undefined4 *)(local_1c + 0x3c + iVar9);
              iVar9 = iVar9 + 0x80;
              uVar4 = *(undefined4 *)(local_1c + -0x54 + iVar9);
              uVar11 = uVar11 + 8;
              uVar5 = *(undefined4 *)(local_1c + -0x74 + iVar9);
              auVar17._4_4_ = uVar4;
              auVar17._0_4_ = uVar5;
              uVar6 = *(undefined4 *)(local_1c + -0x14 + iVar9);
              auVar17._8_4_ = uVar4;
              auVar17._12_4_ = *puVar1;
              auVar16._8_8_ = auVar17._8_8_;
              auVar16._4_4_ = *(undefined4 *)(local_1c + -100 + iVar9);
              auVar16._0_4_ = uVar5;
              auVar13 = pmulld(auVar16,_DAT_00bab760);
              iVar23 = iVar23 + auVar13._0_4_;
              iVar24 = iVar24 + auVar13._4_4_;
              iVar25 = iVar25 + auVar13._8_4_;
              iVar26 = iVar26 + auVar13._12_4_;
              uVar4 = *(undefined4 *)(local_1c + -0x34 + iVar9);
              auVar19._4_4_ = uVar6;
              auVar19._0_4_ = uVar4;
              auVar19._8_4_ = uVar6;
              auVar19._12_4_ = *(undefined4 *)(local_1c + -4 + iVar9);
              auVar18._8_8_ = auVar19._8_8_;
              auVar18._4_4_ = *(undefined4 *)(local_1c + -0x24 + iVar9);
              auVar18._0_4_ = uVar4;
              auVar13 = pmulld(auVar18,_DAT_00bab760);
              iVar7 = iVar7 + auVar13._0_4_;
              iVar20 = iVar20 + auVar13._4_4_;
              iVar21 = iVar21 + auVar13._8_4_;
              iVar22 = iVar22 + auVar13._12_4_;
            } while (uVar11 < (uVar3 & 0xfffffff8));
            iVar10 = iVar10 + iVar7 + iVar23 + iVar21 + iVar25 + iVar20 + iVar24 + iVar22 + iVar26;
          }
          local_18 = 0;
          local_14 = 0;
          if (uVar11 < uVar3) {
            iVar9 = local_c[8] + (-0x24 - iVar8);
            if (uVar3 - uVar11 < 2) {
              iVar9 = *(int *)((int)local_10 + iVar9 + 0x20);
LAB_0040d7b6:
              iVar10 = iVar10 + *(int *)(iVar9 + 0xc + uVar11 * 0x10) * 0x54;
            }
            else {
              iVar9 = *(int *)((int)local_10 + iVar9 + 0x20);
              iVar7 = uVar11 << 4;
              iVar20 = ((local_8[3] - uVar11) - 2 >> 1) + 1;
              uVar11 = uVar11 + iVar20 * 2;
              do {
                piVar2 = (int *)(iVar9 + 0xc + iVar7);
                iVar7 = iVar7 + 0x20;
                local_18 = local_18 + *piVar2 * 0x54;
                local_14 = local_14 + *(int *)(iVar9 + -4 + iVar7) * 0x54;
                iVar20 = iVar20 + -1;
              } while (iVar20 != 0);
              local_1c = iVar9;
              if (uVar11 < (uint)local_8[3]) goto LAB_0040d7b6;
            }
            iVar10 = iVar10 + local_18 + local_14;
          }
          local_8 = local_8 + 0x4f;
          piVar2 = local_10 + 2;
          local_10 = local_10 + 0x4f;
          local_20 = local_20 + -1;
          iVar10 = iVar10 + *piVar2 * 8;
        } while (local_20 != 0);
        local_20 = 0;
        iVar8 = local_24;
      }
      iVar8 = iVar8 + 1;
      iVar10 = iVar10 + (local_c[0xd] + local_c[0xb]) * 0x18 + (local_c[7] * 7 + 8) * 8;
      local_28 = local_c;
      local_24 = iVar8;
      std::
      _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
      ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                    *)&local_28);
      local_c = local_28;
    } while (local_28 != DAT_00c78ee0);
  }
  local_c = local_28;
  FUN_00a112c0(1,"AnmCache memory usage: %u bytes in %u entries.\n",iVar10,iVar8);
  return;
}

