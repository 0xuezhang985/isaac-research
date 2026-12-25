/* Static decompiler output; not original source. Address 0x0060bae0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0060bae0(int param_1)

{
  char *****pppppcVar1;
  uint uVar2;
  code *pcVar3;
  undefined8 uVar4;
  char cVar5;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  char *****pppppcVar11;
  int *piVar12;
  int *in_ECX;
  undefined4 extraout_ECX;
  int iVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  int iVar16;
  int *piVar17;
  int local_dc [8];
  undefined4 local_bc;
  undefined4 uStack_b8;
  undefined4 local_b4;
  undefined4 *local_b0;
  uint uStack_ac;
  undefined4 *puStack_a8;
  char ****ppppcStack_a4;
  int *local_9c;
  undefined1 local_98 [4];
  int *local_94;
  uint local_8c;
  int *local_88;
  uint uStack_84;
  undefined8 uStack_80;
  undefined4 *local_78;
  int *local_74;
  undefined4 local_70;
  int local_6c;
  undefined4 *local_68;
  uint local_64;
  int *local_60;
  char ****local_5c;
  undefined4 *local_58;
  char ****local_54 [5];
  undefined4 *local_40;
  char ****local_3c;
  int *piStack_38;
  uint uStack_34;
  int iStack_30;
  uint uStack_2c;
  undefined4 *local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af6655;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_9c = in_ECX;
  local_6c = __RTDynamicCast(in_ECX[0x12d],0,
                             &IsaacRepentancePlus::Entity_Effect::ExtraData::RTTI_Type_Descriptor,
                             &IsaacRepentancePlus::PickupGhostData::RTTI_Type_Descriptor,0,local_24)
  ;
  if (local_6c == 0) {
    (**(code **)(*in_ECX + 0x28))();
  }
  else {
    iVar13 = local_6c + 4;
    iVar16 = 4;
    do {
      if (*(char *)(iVar13 + 0x109) != '\0') {
        FUN_00407f10();
      }
      iVar6 = local_6c;
      iVar13 = iVar13 + 0x114;
      iVar16 = iVar16 + -1;
    } while (iVar16 != 0);
    *(undefined4 *)(local_6c + 0x454) = 0;
    local_74 = (int *)0x0;
    local_70 = 0;
    local_74 = (int *)FUN_00a0f4c0(0x28);
    *local_74 = (int)local_74;
    local_74[1] = (int)local_74;
    local_74[2] = (int)local_74;
    *(undefined2 *)(local_74 + 3) = 0x101;
    local_14 = 0;
    local_64 = 0;
    if (*(int *)(param_1 + 0x10) != 0) {
      do {
        local_8c = *(int *)(param_1 + 0xc) + local_64;
        puVar14 = *(undefined4 **)
                   (*(int *)(param_1 + 4) + (*(int *)(param_1 + 8) - 1U & local_8c) * 4);
        local_88 = (int *)*puVar14;
        uStack_84 = puVar14[1];
        uStack_80 = *(undefined8 *)(puVar14 + 2);
        local_78 = (undefined4 *)puVar14[4];
        iVar13 = puVar14[2];
        uVar10 = puVar14[3];
        if (local_88 == (int *)&DAT_00000005) {
          local_60 = local_88;
          local_58 = local_78;
          cVar5 = FUN_006ddcd0(&uStack_80,0,0);
          if (cVar5 != '\0') {
            iVar13 = (int)uStack_80;
            uVar10 = uStack_80._4_4_;
            goto LAB_0060bc31;
          }
        }
        else {
LAB_0060bc31:
          uVar2 = uStack_84;
          iVar16 = (int)uStack_80;
          if (*(int *)(DAT_00c71678 + 0x26584) == 0x2b) {
            if (uStack_84 == 300) {
              uStack_80 = CONCAT44(uStack_80._4_4_,0x10);
              uVar4 = uStack_80;
              uStack_80._0_4_ = 0x10;
              iVar16 = 0x10;
              iVar13 = (int)uStack_80;
              uVar10 = uStack_80._4_4_;
              uStack_80 = uVar4;
            }
          }
          else if (uStack_84 == 300) {
            if ((((int)uStack_80 < 0) ||
                (*(int *)(DAT_00c7169c + 0x2a42c) - *(int *)(DAT_00c7169c + 0x2a428) >> 2 <=
                 (int)uStack_80)) ||
               (iVar13 = *(int *)(*(int *)(DAT_00c7169c + 0x2a428) + (int)uStack_80 * 4),
               iVar13 == 0)) {
              uStack_80 = CONCAT44(uStack_80._4_4_,2);
              iVar13 = 2;
              iVar16 = 2;
              uVar10 = uStack_80._4_4_;
            }
            else {
              iVar13 = *(int *)(iVar13 + 0x54);
              uStack_80 = CONCAT44(uStack_80._4_4_,iVar13);
              iVar16 = iVar13;
              uVar10 = uStack_80._4_4_;
            }
          }
          piVar12 = local_88;
          uVar8 = uStack_84;
          local_60 = local_88;
          local_58 = local_78;
          iVar6 = FUN_00694fb0(local_88,uStack_84,iVar16);
          if (iVar6 != 0) {
            if (local_60 == (int *)&DAT_00000005) {
              if (uVar2 < 0x29) {
                if (uVar2 == 0x28) {
                  if (((iVar16 == 4) || (iVar16 == 6)) || (iVar16 == 7)) {
LAB_0060bd04:
                    local_3c = (char ****)0x1f4;
                  }
                  else {
                    local_3c = (char ****)0xa;
                  }
                }
                else if (uVar2 == 10) {
                  if (((iVar16 == 4) || (iVar16 == 7)) || (iVar16 == 0xb)) goto LAB_0060bd04;
                  if ((((iVar16 == 6) || (iVar16 == 10)) || (iVar16 == 3)) || (iVar16 == 8)) {
                    local_3c = (char ****)0xc8;
                  }
                  else {
                    local_3c = (char ****)0xa;
                  }
                }
                else if (uVar2 == 0x14) {
                  if ((iVar16 == 3) || (iVar16 == 5)) goto LAB_0060bd04;
                  local_3c = (char ****)0xa;
                  if (iVar16 == 2) {
                    local_3c = (char ****)0xc8;
                  }
                }
                else {
                  if (uVar2 != 0x1e) goto LAB_0060bd7e;
                  if ((iVar16 == 2) || (iVar16 == 4)) goto LAB_0060bd04;
                  local_3c = (char ****)0xa;
                }
              }
              else if (uVar2 == 100) {
                local_3c = (char ****)0x2710;
              }
              else if (uVar2 == 0x15e) {
                local_3c = (char ****)0x3e8;
              }
              else {
LAB_0060bd7e:
                local_3c = (char ****)0x32;
              }
            }
            else {
              local_3c = (char ****)0x0;
            }
            local_28 = local_58;
            piStack_38 = piVar12;
            uStack_34 = uVar8;
            iStack_30 = iVar13;
            uStack_2c = uVar10;
            FUN_0060ca20(local_98,&local_3c);
          }
        }
        local_64 = local_64 + 1;
        iVar6 = local_6c;
      } while (local_64 < *(uint *)(param_1 + 0x10));
    }
    piVar12 = local_74;
    local_94 = local_74;
    if (local_74 != (int *)*local_74) {
      do {
        iVar13 = *(int *)(iVar6 + 0x454);
        if (3 < iVar13) break;
        local_60 = local_94;
        FUN_0060c700();
        local_b0 = (undefined4 *)local_60[5];
        uStack_ac = local_60[6];
        puStack_a8 = (undefined4 *)local_60[7];
        ppppcStack_a4 = (char ****)local_60[8];
        local_68 = local_b0;
        local_64 = uStack_ac;
        local_58 = puStack_a8;
        iVar16 = FUN_00694fb0(local_b0,uStack_ac,puStack_a8);
        if (iVar16 != 0) {
          *(int *)(local_6c + 0x454) = *(int *)(local_6c + 0x454) + 1;
          piVar17 = (int *)(local_6c + 4 + iVar13 * 0x114);
          local_60 = piVar17;
          FUN_0040bd50(iVar16 + 0x74,0);
          iVar13 = FUN_0040b220(0);
          *(undefined4 *)(iVar13 + 0x40) = 0;
          *(undefined4 *)(iVar13 + 0x44) = 0xc0800000;
          if (local_68 == (undefined4 *)&DAT_00000005) {
            if (local_64 == 0x15e) {
              if ((int)((uint)local_58 & 0x7fff) <
                  *(int *)(DAT_00c7169c + 0x2a414) - *(int *)(DAT_00c7169c + 0x2a410) >> 2) {
                iVar13 = *(int *)(*(int *)(DAT_00c7169c + 0x2a410) + ((uint)local_58 & 0x7fff) * 4);
              }
              else {
                iVar13 = 0;
              }
              local_64 = *(uint *)(iVar13 + 0x48);
              local_58 = (undefined4 *)(iVar13 + 0x38);
              if (0xf < *(uint *)(iVar13 + 0x4c)) {
                local_58 = (undefined4 *)*local_58;
              }
              if (local_64 < 0x10) {
                local_5c = (char ****)*local_58;
                piStack_38 = (int *)local_58[1];
                uStack_34 = local_58[2];
                iStack_30 = local_58[3];
                puVar14 = (undefined4 *)&DAT_0000000f;
                local_3c = local_5c;
              }
              else {
                puVar14 = (undefined4 *)(local_64 | 0xf);
                if ((undefined4 *)0x7fffffff < puVar14) {
                  puVar14 = (undefined4 *)0x7fffffff;
                }
                local_5c = (char ****)FUN_0040cf00();
                local_3c = local_5c;
                memcpy(local_5c,local_58,local_64 + 1);
              }
              piVar12 = local_60;
              local_14._0_1_ = 1;
              uStack_2c = local_64;
              local_28 = puVar14;
              if (0 < piVar17[0x20]) {
                local_58 = (undefined4 *)piVar17[0x1f];
                local_8c = local_58[6];
                local_68 = local_58 + 2;
                if (0xf < (uint)local_58[7]) {
                  local_68 = (undefined4 *)*local_68;
                }
                cVar5 = FUN_0040cae0(local_68,local_8c);
                piVar17 = piVar12;
                if (cVar5 == '\0') {
                  puVar15 = local_58;
                  if ((char *****)(local_58 + 2) != &local_3c) {
                    pppppcVar11 = &local_3c;
                    if (&DAT_0000000f < puVar14) {
                      pppppcVar11 = (char *****)local_5c;
                    }
                    FUN_0040ccd0(pppppcVar11,local_64);
                    local_5c = local_3c;
                    puVar15 = (undefined4 *)piVar12[0x1f];
                    puVar14 = local_28;
                  }
                  *(undefined1 *)(puVar15 + 0xc) = 0;
                }
              }
              local_14 = (uint)local_14._1_3_ << 8;
              if (&DAT_0000000f < puVar14) {
                puVar15 = (undefined4 *)((int)puVar14 + 1);
                pppppcVar11 = (char *****)local_5c;
                if ((undefined4 *)0xfff < puVar15) {
                  pppppcVar1 = (char *****)local_5c[-1];
                  pcVar7 = (char *)((int)local_5c + (-4 - (int)pppppcVar1));
joined_r0x0060c20f:
                  puVar15 = puVar14 + 9;
                  pppppcVar11 = pppppcVar1;
                  if ((char *)0x1f < pcVar7) {
                    /* WARNING: Subroutine does not return */
                    _invalid_parameter_noinfo_noreturn();
                  }
                }
LAB_0060c216:
                FUN_00aef15c(pppppcVar11,puVar15);
              }
            }
            else if (local_64 == 100) {
              iVar13 = FUN_0040b220(1);
              *(undefined4 *)(iVar13 + 0x40) = 0;
              *(undefined4 *)(iVar13 + 0x44) = 0x40800000;
              if (local_58 != (undefined4 *)0x0) {
                uVar10 = *(uint *)(DAT_00c71678 + 0x26550);
                uVar2 = *(uint *)(DAT_00c71678 + 0xc);
                uVar8 = FUN_006f9400();
                uVar9 = FUN_006f95a0();
                if ((~uVar9 & (uVar8 | uVar10 | uVar2) & 0x40) == 0) {
                  iVar13 = FUN_0072fd10(local_58);
                  FUN_0040cf50(iVar13 + 0x38);
                  local_14._0_1_ = 3;
                  if (*(int *)(DAT_00c71678 + 0x26584) == 0x20) {
                    uStack_80 = 0x150000000b;
                    local_8c = 0xd;
                    local_68 = (undefined4 *)0x0;
                    pppppcVar11 = (char *****)ppppcStack_a4;
                    do {
                      if (pppppcVar11 == (char *****)0x0) {
                        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                        pcVar3 = (code *)swi(3);
                        (*pcVar3)();
                        return;
                      }
                      uVar10 = (uint)pppppcVar11 >> ((byte)uStack_80 & 0x1f) ^ (uint)pppppcVar11;
                      uVar10 = uVar10 << ((byte)((ulonglong)uStack_80 >> 0x20) & 0x1f) ^ uVar10;
                      local_5c = (char ****)(uVar10 >> ((byte)local_8c & 0x1f) ^ uVar10);
                      iVar13 = (uint)local_5c % 0x2dc + 1;
                      if ((((iVar13 != 0) &&
                           (iVar13 < *(int *)(DAT_00c7169c + 0x2a408) -
                                     *(int *)(DAT_00c7169c + 0x2a404) >> 2)) && (iVar13 != 0xeb)) &&
                         (((iVar13 != 0x2b && (iVar13 != 0x3d)) &&
                          (iVar16 = FUN_0072fd10(iVar13), iVar16 != 0)))) {
                        iVar13 = FUN_0072fd10(iVar13);
                        pppppcVar11 = (char *****)(iVar13 + 0x38);
                        if (local_54 != pppppcVar11) {
                          if (0xf < *(uint *)(iVar13 + 0x4c)) {
                            pppppcVar11 = (char *****)*pppppcVar11;
                          }
                          FUN_0040ccd0(pppppcVar11,*(undefined4 *)(iVar13 + 0x48));
                        }
                        break;
                      }
                      local_68 = (undefined4 *)((int)local_68 + 1);
                      pppppcVar11 = (char *****)local_5c;
                    } while ((int)local_68 < 0xf);
                  }
                  piVar17 = local_60;
                  FUN_0040bf30(1,local_54);
                  local_14 = (uint)local_14._1_3_ << 8;
                  pppppcVar11 = (char *****)local_54[0];
                  puVar14 = local_40;
                  if (&DAT_0000000f < local_40) goto LAB_0060c1f6;
                }
                else {
                  local_3c = (char ****)FUN_0040cf00();
                  piVar17 = local_60;
                  uStack_2c = 0x27;
                  local_28 = (undefined4 *)&DAT_0000002f;
                  *local_3c = (char ***)0x2f786667;
                  local_3c[1] = (char ***)0x6d657449;
                  local_3c[2] = (char ***)0x6f432f73;
                  local_3c[3] = (char ***)0x63656c6c;
                  local_3c[4] = (char ***)0x6c626974;
                  local_3c[5] = (char ***)0x712f7365;
                  local_3c[6] = (char ***)0x74736575;
                  local_3c[7] = (char ***)0x6d6e6f69;
                  local_3c[8] = (char ***)0x2e6b7261;
                  *(undefined2 *)(local_3c + 9) = 0x6e70;
                  *(char *)((int)local_3c + 0x26) = 'g';
                  *(char *)((int)local_3c + 0x27) = '\0';
                  local_14._0_1_ = 2;
                  FUN_0040bf30(1,&local_3c);
                  local_14 = (uint)local_14._1_3_ << 8;
                  pppppcVar11 = (char *****)local_3c;
                  puVar14 = local_28;
                  if (&DAT_0000000f < local_28) {
LAB_0060c1f6:
                    puVar15 = (undefined4 *)((int)puVar14 + 1);
                    if ((undefined4 *)0xfff < puVar15) {
                      pppppcVar1 = (char *****)pppppcVar11[-1];
                      pcVar7 = (char *)((int)pppppcVar11 + (-4 - (int)pppppcVar1));
                      goto joined_r0x0060c20f;
                    }
                    goto LAB_0060c216;
                  }
                }
              }
            }
          }
          iVar13 = FUN_0040b430("shadow");
          if (iVar13 != 0) {
            *(undefined1 *)(iVar13 + 0x74) = 0;
          }
          FUN_0040c000(extraout_ECX);
          piVar12 = piVar17 + 6;
          if (0xf < (uint)piVar17[0xb]) {
            piVar12 = (int *)*piVar12;
          }
          cVar5 = FUN_0040a5d0(piVar12,1);
          if (((cVar5 != '\0') && (piVar17[0xd] != 0)) && (FUN_00408e00(), piVar17[0xd] != 0)) {
            *(undefined1 *)(piVar17 + 0x11) = 0;
          }
          local_bc = 0;
          uStack_b8 = 0;
          local_b4 = 0;
          piVar12 = local_74;
          if (piVar17 + 0x2a != local_dc) {
            piVar17[0x2e] = 0;
            piVar17[0x2f] = 0;
            piVar17[0x30] = 0;
            piVar17[0x31] = 0;
            piVar17[0x32] = 0;
            piVar17[0x33] = 0;
            piVar17[0x2a] = 0x3f800000;
            piVar17[0x2b] = 0x3f800000;
            piVar17[0x2c] = 0x3f800000;
            piVar17[0x2d] = 0x3f400000;
            piVar17[0x34] = 0;
          }
        }
        FUN_0060c700();
        iVar6 = local_6c;
      } while (local_94 != (int *)*piVar12);
    }
    if (*(int *)(local_6c + 0x454) == 0) {
      (**(code **)(*local_9c + 0x28))();
      piVar12 = local_74;
    }
    FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
              (&local_74,piVar12[1]);
    FUN_00aef15c(local_74,0x28);
  }
  ExceptionList = local_1c;
  return;
}

