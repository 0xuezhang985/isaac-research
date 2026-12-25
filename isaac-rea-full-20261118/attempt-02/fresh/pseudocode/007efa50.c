/* Static decompiler output; not original source. Address 0x007efa50 */

void FUN_007efa50(void)

{
  short *psVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  bool bVar12;
  undefined3 uVar13;
  char cVar14;
  uint uVar15;
  uint in_ECX;
  int iVar16;
  int *piVar17;
  int iVar18;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined1 local_c4;
  undefined4 local_c0;
  int *piStack_bc;
  undefined4 uStack_b8;
  int *piStack_b4;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined1 local_4c;
  undefined4 local_48;
  int *piStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  uint uStack_1c;
  undefined4 uStack_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b00fab;
  local_10 = ExceptionList;
  uVar15 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_14 = in_ECX;
  if (0 < *(int *)(in_ECX + 0x706c)) {
    *(undefined4 *)(in_ECX + 0x706c) = 0xffffffff;
    FUN_008158a0(uVar15);
  }
  if ((*(int *)(DAT_00c71678 + 0x18304) != -3) &&
     (iVar18 = *(int *)(in_ECX + 4), *(int *)(iVar18 + 0x40) != 0)) {
    if ((*(int *)(in_ECX + 0x11ec) - 1U < 8) && ((*(byte *)(iVar18 + 0x44) & 1) == 0)) {
      *(undefined4 *)(in_ECX + 0x11ec) = 0;
      *(uint *)(iVar18 + 0x44) = *(uint *)(iVar18 + 0x44) | 1;
      psVar1 = (short *)(*(int *)(in_ECX + 4) + 0x4a);
      *psVar1 = *psVar1 + 1;
      iVar18 = *(int *)(in_ECX + 4);
      FUN_009e5960(*(undefined4 *)(local_14 + 8),*(undefined4 *)(*(int *)(iVar18 + 0x10) + 0x48),
                   *(undefined2 *)(iVar18 + 0x4a),*(uint *)(iVar18 + 0x44) >> 10 & 0xffffff01);
      cVar14 = FUN_006f8120();
      if ((cVar14 == '\0') || (*(int *)(local_14 + 8) != 1)) {
        FUN_009bb840();
      }
      FUN_007fb250();
      iVar18 = DAT_00c71678;
      cVar14 = FUN_006f8120();
      in_ECX = local_14;
      if ((cVar14 != '\0') && (*(int *)(local_14 + 8) == 1)) {
        *(undefined4 *)(iVar18 + 0x18368) = *(undefined4 *)(iVar18 + 0x18334);
      }
    }
    FUN_00571170();
    iVar18 = 0;
    if (0 < *(int *)(in_ECX + 0xc) * *(int *)(in_ECX + 0x10)) {
      iVar16 = 0;
      piVar17 = (int *)(in_ECX + 0x24);
      do {
        iVar3 = *piVar17;
        if (iVar3 == 0) {
          local_34 = 0;
          uStack_30 = 0;
          uStack_2c = 0;
          iVar3 = *(int *)(*(int *)(in_ECX + 4) + 0x68);
          uStack_28 = 0;
          local_24 = 0x16a9de81;
          uStack_20 = 0;
          puVar2 = (undefined4 *)(iVar3 + iVar16);
          *puVar2 = 0;
          puVar2[1] = 0;
          puVar2[2] = 0;
          puVar2[3] = 0;
          uStack_1c = uStack_1c & 0xffffff00;
          uStack_18 = 0x16a9de81;
          puVar2 = (undefined4 *)(iVar3 + 0x10 + iVar16);
          *puVar2 = 0x16a9de81;
          puVar2[1] = 0;
          puVar2[2] = uStack_1c;
          puVar2[3] = 0x16a9de81;
        }
        else {
          uVar5 = *(undefined4 *)(iVar3 + 8);
          uVar6 = *(undefined4 *)(iVar3 + 0xc);
          uVar7 = *(undefined4 *)(iVar3 + 0x10);
          uVar8 = *(undefined4 *)(iVar3 + 0x14);
          uVar9 = *(undefined4 *)(iVar3 + 0x18);
          uVar10 = *(undefined4 *)(iVar3 + 0x1c);
          uVar11 = *(undefined4 *)(iVar3 + 0x20);
          iVar4 = *(int *)(*(int *)(in_ECX + 4) + 0x68);
          puVar2 = (undefined4 *)(iVar4 + iVar16);
          *puVar2 = *(undefined4 *)(iVar3 + 4);
          puVar2[1] = uVar5;
          puVar2[2] = uVar6;
          puVar2[3] = uVar7;
          puVar2 = (undefined4 *)(iVar4 + 0x10 + iVar16);
          *puVar2 = uVar8;
          puVar2[1] = uVar9;
          puVar2[2] = uVar10;
          puVar2[3] = uVar11;
        }
        iVar18 = iVar18 + 1;
        piVar17 = piVar17 + 1;
        iVar16 = iVar16 + 0x20;
      } while (iVar18 < *(int *)(in_ECX + 0xc) * *(int *)(in_ECX + 0x10));
    }
    local_14 = 0;
    if (*(int *)(in_ECX + 0x1264) != 0) {
      do {
        iVar18 = *(int *)(*(int *)(in_ECX + 0x125c) + local_14 * 4);
        local_9c = 0;
        uStack_98 = 0;
        uStack_94 = 0xffffffff;
        uStack_90 = 0xffffffff;
        local_ac = 0;
        local_84 = DAT_00c7b640;
        local_80 = DAT_00c7b644;
        local_a8 = 0;
        local_a4 = 0;
        local_a0 = 0;
        local_8c = 0;
        local_88 = 0;
        local_7c = 0;
        local_78 = 0;
        local_74 = 0;
        local_70 = 0;
        local_6c = 0;
        local_64 = 0xffffffff;
        local_60 = 0xffffffff;
        local_5c = 0x42700000;
        local_58 = 0x3f800000;
        local_54 = 0x3f800000;
        local_50 = 0;
        local_4c = 1;
        local_48 = 0;
        piStack_44 = (int *)0x0;
        uStack_40 = 0;
        piStack_3c = (int *)0x0;
        local_8 = 0;
        if ((*(int *)(iVar18 + 0x28) == 0x3c5) && (*(int *)(iVar18 + 0x2c) == 0)) {
          bVar12 = true;
        }
        else {
          bVar12 = false;
        }
        if (bVar12) {
          local_114 = 0;
          uStack_110 = 0;
          uStack_10c = 0xffffffff;
          uStack_108 = 0xffffffff;
          local_124 = 0;
          local_fc = DAT_00c7b640;
          local_f8 = DAT_00c7b644;
          local_120 = 0;
          local_11c = 0;
          local_118 = 0;
          local_104 = 0;
          local_100 = 0;
          local_f4 = 0;
          local_f0 = 0;
          local_ec = 0;
          local_e8 = 0;
          local_e4 = 0;
          local_dc = 0xffffffff;
          local_d8 = 0xffffffff;
          local_d4 = 0x42700000;
          local_d0 = 0x3f800000;
          local_cc = 0x3f800000;
          local_c8 = 0;
          local_c4 = 1;
          local_c0 = 0;
          piStack_bc = (int *)0x0;
          uStack_b8 = 0;
          piStack_b4 = (int *)0x0;
          local_8._1_3_ = 0;
          uVar13 = local_8._1_3_;
          local_8._0_1_ = 1;
          local_8._1_3_ = 0;
          if (*(int *)(iVar18 + 0x3c0) != 0) {
            cVar14 = FUN_007eeeb0(*(int *)(iVar18 + 0x3c0),&local_124,1);
            uVar13 = local_8._1_3_;
            if (cVar14 != '\0') {
              cVar14 = FUN_007eeeb0(iVar18,&local_ac,0);
              uVar13 = local_8._1_3_;
              if (cVar14 != '\0') {
                iVar18 = *(int *)(in_ECX + 4);
                if (*(int *)(iVar18 + 0x78) == *(int *)(iVar18 + 0x7c)) {
                  FUN_004d7530(*(int *)(iVar18 + 0x78),&local_ac);
                }
                else {
                  FUN_004d3130(&local_ac);
                  *(int *)(iVar18 + 0x78) = *(int *)(iVar18 + 0x78) + 0x78;
                }
                iVar18 = *(int *)(in_ECX + 4);
                if (*(int *)(iVar18 + 0x78) == *(int *)(iVar18 + 0x7c)) {
                  FUN_004d7530(*(int *)(iVar18 + 0x78),&local_124);
                  uVar13 = local_8._1_3_;
                }
                else {
                  FUN_004d3130(&local_124);
                  *(int *)(iVar18 + 0x78) = *(int *)(iVar18 + 0x78) + 0x78;
                  uVar13 = local_8._1_3_;
                }
              }
            }
          }
          local_8._1_3_ = uVar13;
          local_8._0_1_ = 2;
          if (piStack_b4 != (int *)0x0) {
            cVar14 = (**(code **)(*piStack_b4 + 0xc))();
            if ((cVar14 != '\0') && (DAT_00c7e84c != (code *)0x0)) {
              (*DAT_00c7e84c)(&uStack_b8);
            }
          }
          local_8 = CONCAT31(local_8._1_3_,3);
          if (piStack_bc != (int *)0x0) {
            cVar14 = (**(code **)(*piStack_bc + 0xc))();
            if ((cVar14 != '\0') && (DAT_00c7e850 != (code *)0x0)) {
              (*DAT_00c7e850)(&local_c0);
            }
          }
        }
        else {
          cVar14 = FUN_007eeeb0(iVar18,&local_ac,0);
          if (cVar14 != '\0') {
            iVar18 = *(int *)(in_ECX + 4);
            if (*(int *)(iVar18 + 0x78) == *(int *)(iVar18 + 0x7c)) {
              FUN_004d7530(*(int *)(iVar18 + 0x78),&local_ac);
            }
            else {
              FUN_004d3130(&local_ac);
              *(int *)(iVar18 + 0x78) = *(int *)(iVar18 + 0x78) + 0x78;
            }
          }
        }
        local_8 = 4;
        if (piStack_3c != (int *)0x0) {
          cVar14 = (**(code **)(*piStack_3c + 0xc))();
          if ((cVar14 != '\0') && (DAT_00c7e84c != (code *)0x0)) {
            (*DAT_00c7e84c)(&uStack_40);
          }
        }
        local_8 = 5;
        if (piStack_44 != (int *)0x0) {
          cVar14 = (**(code **)(*piStack_44 + 0xc))();
          if ((cVar14 != '\0') && (DAT_00c7e850 != (code *)0x0)) {
            (*DAT_00c7e850)(&local_48);
          }
        }
        local_14 = local_14 + 1;
      } while (local_14 < *(uint *)(in_ECX + 0x1264));
    }
  }
  ExceptionList = local_10;
  return;
}

