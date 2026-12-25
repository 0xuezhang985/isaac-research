/* Static decompiler output; not original source. Address 0x0083b280 */

void FUN_0083b280(uint param_1,char param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  undefined4 *extraout_ECX;
  undefined4 *extraout_ECX_00;
  undefined4 *extraout_ECX_01;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  undefined4 in_stack_fffffea0;
  undefined4 uVar9;
  int *piVar10;
  uint *puVar11;
  undefined1 local_144 [4];
  int *local_140;
  undefined1 local_120 [4];
  int *local_11c;
  int local_fc;
  int *local_f8;
  int *local_d8;
  undefined1 local_d4 [4];
  int *local_d0;
  undefined4 local_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 local_bc;
  undefined4 uStack_b8;
  undefined4 local_b4;
  int local_b0;
  undefined1 local_ac [4];
  int *local_a8;
  undefined4 local_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 local_94;
  undefined4 uStack_90;
  undefined4 local_8c;
  int local_88;
  undefined1 local_84 [4];
  int *local_80;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 local_6c;
  undefined4 uStack_68;
  undefined4 local_64;
  int local_60;
  int *local_5c;
  undefined4 local_58;
  undefined1 local_54 [4];
  int *local_50;
  int local_4c;
  int *local_48;
  int *local_44;
  int *local_40 [2];
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  uint *local_28;
  char local_21;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0272c;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  if (param_1 < 2) {
    piVar5 = (int *)(in_ECX + param_1 * 0x14);
    local_38 = (int *)*piVar5;
    if (local_38 != (int *)0x0) {
      if (param_2 == '\0') {
        *(undefined1 *)(piVar5 + 1) = 1;
      }
      else {
        local_5c = piVar5;
        FUN_0083bf50(DAT_00bf93b4 ^ (uint)&stack0xfffffff0);
        local_44 = piVar5 + 2;
        local_14 = 0;
        puVar6 = (undefined4 *)*local_44;
        puVar4 = extraout_ECX;
        if (puVar6 != (undefined4 *)piVar5[3]) {
          do {
            puVar4 = puVar6 + 1;
            if (puVar6[1] != 0) {
              local_58 = *puVar6;
              FUN_0040c550(puVar4);
              local_14._0_1_ = 1;
              in_stack_fffffea0 = 0x83b33b;
              FUN_0083c320(&local_4c,&local_58);
              local_14._0_1_ = 2;
              puVar4 = (undefined4 *)0x0;
              if (((local_50 != (int *)0x0) &&
                  (cVar1 = (**(code **)(*local_50 + 0xc))(), puVar4 = extraout_ECX_00, cVar1 != '\0'
                  )) && (DAT_00c7163c != (code *)0x0)) {
                (*DAT_00c7163c)(local_54);
                puVar4 = extraout_ECX_01;
              }
              local_14 = (uint)local_14._1_3_ << 8;
            }
            puVar6 = puVar6 + 10;
          } while (puVar6 != (undefined4 *)piVar5[3]);
        }
        piVar10 = (int *)0x83b37c;
        FUN_00709300(puVar4);
        piVar5[3] = piVar5[2];
        iVar7 = *(int *)((int)local_38 + 0x1df0);
        if (iVar7 != *(int *)((int)local_38 + 0x1dec)) {
          local_28 = (uint *)(iVar7 + -0x14);
          do {
            local_21 = (char)local_28[-1];
            if (local_21 == '\0') {
              piVar5 = (int *)*local_28;
LAB_0083b473:
              uVar8 = 0;
              piVar10 = (int *)0x83b487;
              local_30 = piVar5;
              local_2c = (int *)FUN_0072fd10(piVar5);
              piVar5 = local_30;
            }
            else {
              uVar8 = *local_28;
              piVar5 = (int *)0x0;
              if ((uVar8 & 0x7fff) == 0x4b) {
                piVar10 = *(int **)(DAT_00c71678 + 0x18304);
                in_stack_fffffea0 = 0x83b3d1;
                iVar2 = FUN_00740bc0(piVar10,0xffffffff);
                uVar3 = *(uint *)(iVar2 + 0x5c);
                if (uVar3 != 0) {
                  uVar3 = uVar3 >> 2 ^ uVar3;
                  uVar3 = uVar3 << 7 ^ uVar3;
                  uVar8 = (uVar3 >> 0x19 ^ uVar3) % 0xbd + 1 | *local_28 & 0x8000;
                }
                piVar5 = (int *)0x0;
              }
              else if (((uVar8 & 0x7fff) == 0xa6) &&
                      (piVar5 = *(int **)((int)local_38 + 0x1fb8), local_30 = piVar5,
                      piVar5 != (int *)0x0)) {
                local_21 = '\0';
                goto LAB_0083b473;
              }
              local_34 = *(int **)(DAT_00c7169c + 0x2a410);
              if ((int)(uVar8 & 0x7fff) < *(int *)(DAT_00c7169c + 0x2a414) - (int)local_34 >> 2) {
                local_2c = (int *)local_34[uVar8 & 0x7fff];
              }
              else {
                local_2c = (int *)0x0;
              }
            }
            if ((local_2c != (int *)0x0) && (*local_2c != 3)) {
              if (local_2c[1] < 0) {
                puVar11 = local_28 + -2;
                FUN_0040c4a0(0);
                iVar2 = FUN_0083aae0(in_stack_fffffea0,piVar10,puVar11);
                local_14._0_1_ = 3;
                local_88 = local_2c[1];
                FUN_0040c550(iVar2);
                local_7c = *(undefined4 *)(iVar2 + 8);
                uStack_78 = *(undefined4 *)(iVar2 + 0xc);
                uStack_74 = *(undefined4 *)(iVar2 + 0x10);
                uStack_70 = *(undefined4 *)(iVar2 + 0x14);
                local_6c = *(undefined4 *)(iVar2 + 0x18);
                uStack_68 = *(undefined4 *)(iVar2 + 0x1c);
                local_64 = *(undefined4 *)(iVar2 + 0x20);
                local_14._0_1_ = 4;
                piVar10 = (int *)0x83b506;
                FUN_0083bf90(&local_88);
                local_14._0_1_ = 5;
                if (((local_80 != (int *)0x0) &&
                    (cVar1 = (**(code **)(*local_80 + 0xc))(), cVar1 != '\0')) &&
                   (DAT_00c7163c != (code *)0x0)) {
                  piVar10 = (int *)0x83b52b;
                  (*DAT_00c7163c)(local_84);
                }
                local_14._0_1_ = 6;
                if (((local_f8 != (int *)0x0) &&
                    (cVar1 = (**(code **)(*local_f8 + 0xc))(), cVar1 != '\0')) &&
                   (DAT_00c7163c != (code *)0x0)) {
                  piVar5 = &local_fc;
LAB_0083b79e:
                  piVar10 = (int *)0x83b7a1;
                  (*DAT_00c7163c)(piVar5);
                }
              }
              else {
                piVar10 = (int *)(uVar8 | 0x80000);
                if (local_21 == '\0') {
                  piVar10 = piVar5;
                }
                puVar4 = &local_58;
                uVar9 = 0x83b587;
                local_34 = piVar10;
                FUN_004288a0(puVar4,&local_34);
                if ((*(char *)((int)local_50 + 0xd) != '\0') ||
                   (local_30 = local_50, (int)piVar10 < local_50[4])) {
                  local_30 = local_40[0];
                }
                if (local_30 != local_40[0]) {
                  puVar11 = local_28 + -2;
                  FUN_0040c550(local_30 + 5);
                  iVar2 = FUN_0083aae0(uVar9,puVar4,puVar11);
                  local_14._0_1_ = 7;
                  local_b0 = local_30[4];
                  FUN_0040c550(iVar2);
                  local_a4 = *(undefined4 *)(iVar2 + 8);
                  uStack_a0 = *(undefined4 *)(iVar2 + 0xc);
                  uStack_9c = *(undefined4 *)(iVar2 + 0x10);
                  uStack_98 = *(undefined4 *)(iVar2 + 0x14);
                  local_94 = *(undefined4 *)(iVar2 + 0x18);
                  uStack_90 = *(undefined4 *)(iVar2 + 0x1c);
                  local_8c = *(undefined4 *)(iVar2 + 0x20);
                  local_14._0_1_ = 8;
                  FUN_0083bf90(&local_b0);
                  local_14._0_1_ = 9;
                  if (((local_a8 != (int *)0x0) &&
                      (cVar1 = (**(code **)(*local_a8 + 0xc))(), cVar1 != '\0')) &&
                     (DAT_00c7163c != (code *)0x0)) {
                    (*DAT_00c7163c)(local_ac);
                  }
                  local_14._0_1_ = 10;
                  if (((local_11c != (int *)0x0) &&
                      (cVar1 = (**(code **)(*local_11c + 0xc))(), cVar1 != '\0')) &&
                     (DAT_00c7163c != (code *)0x0)) {
                    (*DAT_00c7163c)(local_120);
                  }
                  piVar10 = &local_60;
                  local_14 = (uint)local_14._1_3_ << 8;
                  in_stack_fffffea0 = 0x83b686;
                  FUN_00414d60(piVar10,local_30);
                  goto LAB_0083b7a8;
                }
                piVar5 = local_2c + 0xe;
                if (0xf < (uint)local_2c[0x13]) {
                  piVar5 = (int *)*piVar5;
                }
                piVar10 = &local_4c;
                in_stack_fffffea0 = 0x83b6a3;
                FUN_009588a0(piVar10,piVar5);
                local_14._0_1_ = 0xb;
                if (local_4c != 0) {
                  puVar11 = local_28 + -2;
                  FUN_0040c550(&local_4c);
                  iVar2 = FUN_0083aae0(in_stack_fffffea0,piVar10,puVar11);
                  local_14._0_1_ = 0xc;
                  local_d8 = local_34;
                  FUN_0040c550(iVar2);
                  local_cc = *(undefined4 *)(iVar2 + 8);
                  uStack_c8 = *(undefined4 *)(iVar2 + 0xc);
                  uStack_c4 = *(undefined4 *)(iVar2 + 0x10);
                  uStack_c0 = *(undefined4 *)(iVar2 + 0x14);
                  local_bc = *(undefined4 *)(iVar2 + 0x18);
                  uStack_b8 = *(undefined4 *)(iVar2 + 0x1c);
                  local_b4 = *(undefined4 *)(iVar2 + 0x20);
                  local_14._0_1_ = 0xd;
                  piVar10 = (int *)0x83b720;
                  FUN_0083bf90(&local_d8);
                  local_14._0_1_ = 0xe;
                  if (((local_d0 != (int *)0x0) &&
                      (cVar1 = (**(code **)(*local_d0 + 0xc))(), cVar1 != '\0')) &&
                     (DAT_00c7163c != (code *)0x0)) {
                    piVar10 = (int *)0x83b74b;
                    (*DAT_00c7163c)(local_d4);
                  }
                  local_14._0_1_ = 0xf;
                  if (((local_140 != (int *)0x0) &&
                      (cVar1 = (**(code **)(*local_140 + 0xc))(), cVar1 != '\0')) &&
                     (DAT_00c7163c != (code *)0x0)) {
                    piVar10 = (int *)0x83b779;
                    (*DAT_00c7163c)(local_144);
                  }
                }
                local_14._0_1_ = 0x10;
                if (((local_48 != (int *)0x0) &&
                    (cVar1 = (**(code **)(*local_48 + 0xc))(), cVar1 != '\0')) &&
                   (DAT_00c7163c != (code *)0x0)) {
                  piVar5 = &local_4c;
                  goto LAB_0083b79e;
                }
              }
              local_14 = (uint)local_14._1_3_ << 8;
            }
LAB_0083b7a8:
            iVar7 = iVar7 + -0x1c;
            local_28 = local_28 + -7;
            piVar5 = local_5c;
          } while (iVar7 != *(int *)((int)local_38 + 0x1dec));
        }
        local_38 = (int *)*local_40[0];
        if (local_38 != local_40[0]) {
          do {
            FUN_0040c7f0(0);
            std::
            _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
            ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                          *)&local_38);
          } while (local_38 != local_40[0]);
        }
        *(undefined1 *)(piVar5 + 1) = 0;
        FUN_00415800(local_40,local_40[0][1]);
        FUN_00aef15c(local_40[0],0x1c);
      }
    }
  }
  ExceptionList = local_1c;
  return;
}

