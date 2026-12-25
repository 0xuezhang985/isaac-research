/* Static decompiler output; not original source. Address 0x007fe220 */

void FUN_007fe220(void)

{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  code *pcVar4;
  char cVar5;
  uint uVar6;
  undefined4 uVar7;
  int *piVar8;
  uint uVar9;
  int in_ECX;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint *puVar13;
  int iVar14;
  float fVar15;
  undefined1 local_5c [8];
  int local_54;
  uint *local_50;
  uint *local_4c;
  uint *local_48;
  undefined4 local_44;
  undefined4 local_40;
  int local_3c [2];
  int *local_34;
  uint local_30;
  uint local_2c;
  uint *local_28;
  uint *local_24;
  uint local_20;
  uint *local_1c;
  int local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b01417;
  local_10 = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *(undefined1 *)(in_ECX + 0x11f4) = 0;
  local_3c[0] = 0;
  local_3c[1] = 0;
  local_18 = in_ECX;
  local_3c[0] = FUN_00a0f4c0(0x14,uVar6);
  *(int *)local_3c[0] = local_3c[0];
  *(int *)(local_3c[0] + 4) = local_3c[0];
  *(int *)(local_3c[0] + 8) = local_3c[0];
  *(undefined2 *)(local_3c[0] + 0xc) = 0x101;
  uVar6 = 0;
  local_8 = 0;
  if (*(int *)(in_ECX + 0x1264) != 0) {
    do {
      iVar10 = *(int *)(*(int *)(in_ECX + 0x125c) + uVar6 * 4);
      if ((((((1 < *(int *)(DAT_00c71678 + 0x26614)) && (*(int *)(iVar10 + 0x28) == 1)) ||
            (iVar11 = *(int *)(iVar10 + 0x28), iVar11 - 10U < 0x3de)) ||
           ((iVar11 == 1 || (iVar11 == 6)))) || (iVar11 == 5)) || (iVar11 == 4)) {
        iVar11 = (int)((*(float *)(iVar10 + 0x33c) - 40.0) / 40.0 + 0.5);
        iVar10 = (int)((*(float *)(iVar10 + 0x340) - 120.0) / 40.0 + 0.5);
        if (((iVar11 < 0) ||
            (iVar14 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc), iVar14 <= iVar11)) ||
           ((iVar10 < 0 || (*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x10) <= iVar10)))) {
          local_28 = (uint *)0xffffffff;
        }
        else {
          local_28 = (uint *)(iVar14 * iVar10 + iVar11);
        }
        FUN_004e45c0(&local_44,&local_28);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(in_ECX + 0x1264));
  }
  uVar6 = DAT_00c71678;
  piVar8 = *(int **)(DAT_00c71678 + 0x1baa8);
  if (*(int *)(DAT_00c71678 + 0x1baac) - (int)piVar8 >> 2 == 0) {
    FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
    piVar8 = *(int **)(uVar6 + 0x1baa8);
  }
  iVar10 = *piVar8;
  iVar11 = *(int *)(iVar10 + 0x1798);
  if (iVar11 - *(int *)(iVar10 + 0x1794) >> 4 < 0x2e) {
    FUN_00a112c0(0x10,"Card ID out of bounds!\n");
    iVar11 = *(int *)(iVar10 + 0x1798);
  }
  uVar6 = (iVar11 - *(int *)(iVar10 + 0x1794) >> 4) - 1;
  if (0x2d < uVar6) {
    uVar6 = 0x2d;
  }
  puVar13 = (uint *)(uVar6 * 0x10 + *(int *)(iVar10 + 0x1794));
  uVar6 = *puVar13;
  local_28 = puVar13;
  if (uVar6 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    uVar6 = *puVar13;
    if (uVar6 == 0) {
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
  }
  uVar6 = uVar6 >> ((byte)puVar13[1] & 0x1f) ^ uVar6;
  uVar6 = uVar6 << ((byte)puVar13[2] & 0x1f) ^ uVar6;
  uVar6 = uVar6 >> ((byte)puVar13[3] & 0x1f) ^ uVar6;
  *puVar13 = uVar6;
  if ((uVar6 & 7) == 0) {
    uVar7 = FUN_006eef60();
    iVar10 = FUN_00703850(&DAT_00c7b640,0x4b18967f);
    local_44 = *(undefined4 *)(iVar10 + 0x33c);
    local_40 = *(undefined4 *)(iVar10 + 0x340);
    piVar8 = (int *)FUN_00428b20(1000,0x21,&local_44,&DAT_00c7b640,0,0,uVar7);
    (**(code **)(*piVar8 + 0xc))();
  }
  local_1c = (uint *)0x0;
  local_50 = (uint *)0x0;
  local_4c = (uint *)0x0;
  local_24 = (uint *)0x0;
  local_48 = (uint *)0x0;
  local_8 = CONCAT31(local_8._1_3_,1);
  iVar10 = *(int *)(in_ECX + 0xc);
  uVar6 = (*(int *)(in_ECX + 0x10) * iVar10) / 2;
  if (uVar6 != 0) {
    if (0x3fffffff < uVar6) {
      FUN_00415bc0();
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    FUN_0042c880(uVar6);
    iVar10 = *(int *)(in_ECX + 0xc);
    local_24 = local_48;
    local_1c = local_50;
  }
  iVar11 = 1;
  local_50 = local_1c;
  local_48 = local_24;
  if (1 < iVar10) {
    do {
      iVar10 = *(int *)(in_ECX + 0x10);
      iVar14 = 1;
      if (1 < iVar10) {
        do {
          iVar2 = *(int *)(*(int *)(*(int *)(local_18 + 4) + 0x10) + 0x48);
          if (iVar2 == 0xb) {
            if (*(int *)(local_18 + 0xc) / 2 <= iVar11) goto LAB_007fe72c;
joined_r0x007fe6ae:
            if (iVar14 <= iVar10 / 2) goto LAB_007fe72c;
          }
          else {
            if (iVar2 == 0xc) {
              if (*(int *)(local_18 + 0xc) / 2 < iVar11) goto joined_r0x007fe6ae;
            }
            else if (iVar2 == 9) {
              if (iVar11 < *(int *)(local_18 + 0xc) / 2) {
joined_r0x007fe6d3:
                if (iVar14 < iVar10 / 2) goto LAB_007fe51b;
              }
            }
            else if (iVar2 == 10) {
              if (*(int *)(local_18 + 0xc) / 2 < iVar11) goto joined_r0x007fe6d3;
            }
            else if ((((iVar2 == 2) || (iVar2 == 7)) && (2 < iVar14 - 3U)) ||
                    (((iVar2 == 3 || (iVar2 == 5)) && (4 < iVar11 - 5U)))) goto LAB_007fe51b;
LAB_007fe72c:
            iVar10 = *(int *)(DAT_00c71678 + 0x18300);
            if (((iVar11 < 0) || (*(int *)(iVar10 + 0xc) <= iVar11)) ||
               ((iVar14 < 0 || (*(int *)(iVar10 + 0x10) <= iVar14)))) {
              local_20 = 0xffffffff;
            }
            else {
              local_20 = *(int *)(iVar10 + 0xc) * iVar14 + iVar11;
              if (((local_20 < 0x1c0) &&
                  (iVar10 = *(int *)(iVar10 + 0x24 + local_20 * 4), iVar10 != 0)) &&
                 (*(int *)(iVar10 + 4) != 1)) goto LAB_007fe51b;
            }
            uVar6 = local_20;
            FUN_004288a0(local_5c,&local_20);
            if ((*(char *)(local_54 + 0xd) != '\0') ||
               (iVar10 = local_54, (int)uVar6 < *(int *)(local_54 + 0x10))) {
              iVar10 = local_3c[0];
            }
            if (iVar10 == local_3c[0]) {
              if (local_4c == local_24) {
                FUN_0042c920(local_4c,&local_20);
                local_24 = local_48;
                *(undefined1 *)(local_18 + 0x11f4) = 1;
              }
              else {
                *local_4c = uVar6;
                local_4c = local_4c + 1;
                *(undefined1 *)(local_18 + 0x11f4) = 1;
              }
            }
          }
LAB_007fe51b:
          iVar10 = *(int *)(local_18 + 0x10);
          iVar14 = iVar14 + 1;
        } while (iVar14 < iVar10);
      }
      iVar11 = iVar11 + 1;
      in_ECX = local_18;
    } while (iVar11 < *(int *)(local_18 + 0xc));
    local_1c = local_50;
  }
  puVar13 = local_4c;
  local_50 = local_1c;
  if (local_1c != local_4c) {
    do {
      puVar1 = local_28;
      uVar6 = *local_28;
      if (uVar6 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        uVar6 = *puVar1;
        if (uVar6 == 0) {
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
      }
      uVar6 = uVar6 >> ((byte)puVar1[1] & 0x1f) ^ uVar6;
      uVar6 = uVar6 << ((byte)puVar1[2] & 0x1f) ^ uVar6;
      uVar6 = uVar6 >> ((byte)puVar1[3] & 0x1f) ^ uVar6;
      *puVar1 = uVar6;
      if ((uVar6 & 3) == 0) break;
      local_18 = 0;
      if (uVar6 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        uVar6 = *puVar1;
        if (uVar6 == 0) {
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
      }
      uVar6 = uVar6 >> ((byte)puVar1[1] & 0x1f) ^ uVar6;
      uVar6 = uVar6 << ((byte)puVar1[2] & 0x1f) ^ uVar6;
      uVar6 = uVar6 >> ((byte)puVar1[3] & 0x1f) ^ uVar6;
      *puVar1 = uVar6;
      uVar9 = uVar6;
      if (uVar6 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        uVar9 = *puVar1;
      }
      if (uVar9 == 0) {
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      uVar9 = uVar9 >> ((byte)puVar1[1] & 0x1f) ^ uVar9;
      uVar9 = uVar9 << ((byte)puVar1[2] & 0x1f) ^ uVar9;
      uVar9 = uVar9 >> ((byte)puVar1[3] & 0x1f) ^ uVar9;
      *puVar1 = uVar9;
      local_2c = uVar9;
      if (uVar9 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        uVar9 = *puVar1;
      }
      if (uVar9 == 0) {
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      uVar9 = uVar9 >> ((byte)puVar1[1] & 0x1f) ^ uVar9;
      uVar9 = uVar9 << ((byte)puVar1[2] & 0x1f) ^ uVar9;
      local_30 = uVar9 >> ((byte)puVar1[3] & 0x1f) ^ uVar9;
      iVar10 = DAT_00c71678 + 0x1baa8;
      *puVar1 = local_30;
      iVar10 = FUN_009be080(0x21f,iVar10,1);
      uVar9 = DAT_00c71678;
      local_20 = DAT_00c71678;
      if (iVar10 == 0) {
        if (*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2 < 0x220) {
          uVar7 = 0;
        }
        else {
          uVar7 = *(undefined4 *)(*(int *)(DAT_00c7169c + 0x2a404) + 0x87c);
        }
        cVar5 = FUN_009be7f0(uVar7);
        if (cVar5 != '\0') goto LAB_007fe7f7;
      }
      else {
LAB_007fe7f7:
        if (uVar6 % 100 < 0x21) {
          local_18 = 6;
        }
      }
      if (((*(int *)(DAT_00c7169c + 0x2a414) - *(int *)(DAT_00c7169c + 0x2a410) >> 2 < 0x5c) ||
          (iVar10 = *(int *)(*(int *)(DAT_00c7169c + 0x2a410) + 0x16c), iVar10 == 0)) ||
         (local_11 = '\x01', (*(uint *)(iVar10 + 0xb8) & 0x80000000) == 0)) {
        local_11 = '\0';
      }
      piVar8 = *(int **)(uVar9 + 0x1baa8);
      uVar6 = uVar9;
      if (piVar8 != *(int **)(uVar9 + 0x1baac)) {
        do {
          iVar10 = *piVar8;
          if (*(int *)(iVar10 + 0x2c) == 0) {
            cVar5 = FUN_00771550(0x5b,0);
            if (cVar5 == '\0') {
              uVar9 = local_20;
              if (((local_11 == '\0') || (*(int *)(iVar10 + 0x1e6c) == 0)) ||
                 (cVar5 = FUN_00771550(0x5b,0), uVar9 = local_20, cVar5 == '\0')) goto LAB_007fe8a2;
              iVar10 = *(int *)(iVar10 + 0x1e6c);
            }
            uVar6 = DAT_00c71678;
            if ((iVar10 != 0) && (local_2c % 100 < 0x21)) {
              local_18 = 5;
            }
            break;
          }
LAB_007fe8a2:
          piVar8 = piVar8 + 1;
          uVar6 = DAT_00c71678;
        } while (piVar8 != *(int **)(uVar9 + 0x1baac));
      }
      iVar10 = local_18;
      iVar11 = FUN_009be080(0xca,uVar6 + 0x1baa8,1);
      puVar1 = local_28;
      if (iVar11 != 0) {
        fVar15 = 0.0;
        for (piVar8 = *(int **)(DAT_00c71678 + 0x1baa8); piVar8 != *(int **)(DAT_00c71678 + 0x1baac)
            ; piVar8 = piVar8 + 1) {
          iVar11 = *piVar8;
          if ((*(int *)(iVar11 + 0x2c) == 0) && (*(char *)(iVar11 + 0x20a9) == '\0')) {
            fVar15 = fVar15 + *(float *)(iVar11 + 0x156c);
          }
        }
        local_18 = iVar10;
        if ((int)((int)(fVar15 * -5.0) + (local_30 / 100) * -100 + local_30) < 0xb) {
          local_18 = 3;
        }
      }
      uVar9 = (int)puVar13 - (int)local_1c >> 2;
      uVar6 = *local_28;
      if (uVar6 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        uVar6 = *puVar1;
        if (uVar6 == 0) {
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
      }
      uVar6 = uVar6 >> ((byte)puVar1[1] & 0x1f) ^ uVar6;
      uVar6 = uVar6 << ((byte)puVar1[2] & 0x1f) ^ uVar6;
      uVar6 = uVar6 >> ((byte)puVar1[3] & 0x1f) ^ uVar6;
      uVar12 = 0;
      *puVar1 = uVar6;
      if (uVar9 != 0) {
        uVar12 = uVar6 % uVar9;
      }
      uVar6 = local_1c[uVar12];
      puVar1 = local_1c + uVar12;
      memmove(puVar1,puVar1 + 1,(int)puVar13 - (int)(puVar1 + 1));
      puVar1 = local_28;
      puVar13 = puVar13 + -1;
      uVar9 = *local_28;
      local_20 = *(uint *)(DAT_00c71678 + 0x18300);
      local_4c = puVar13;
      if (uVar9 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        uVar9 = *puVar1;
        if (uVar9 == 0) {
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
      }
      uVar9 = uVar9 >> ((byte)puVar1[1] & 0x1f) ^ uVar9;
      uVar9 = uVar9 << ((byte)puVar1[2] & 0x1f) ^ uVar9;
      local_30 = uVar9 >> ((byte)puVar1[3] & 0x1f) ^ uVar9;
      *puVar1 = local_30;
      if (((int)uVar6 < 0) || (0x1bf < (int)uVar6)) {
        FUN_00a112c0(0x10,"SpawnGridEntity: Grid index invalid\n");
      }
      if ((uVar6 < 0x1c0) && (*(int *)(local_20 + 0x76c + uVar6 * 4) < 0x385)) {
        piVar8 = (int *)FUN_00a0f4c0(0x19c);
        local_8._0_1_ = 9;
        local_34 = piVar8;
        if (piVar8 == (int *)0x0) {
          piVar8 = (int *)0x0;
        }
        else {
          FUN_00709c40();
          *piVar8 = (int)IsaacRepentancePlus::GridEntity_Poop::vftable;
          piVar8[0x56] = 0;
          piVar8[0x5a] = 0;
          piVar8[0x5b] = 0xf;
          *(undefined1 *)(piVar8 + 0x56) = 0;
          piVar8[0x5d] = 0;
          piVar8[0x5e] = 0;
          piVar8[0x5f] = 0;
          piVar8[0x60] = 0;
          iVar10 = DAT_00c7b644;
          piVar8[0x61] = DAT_00c7b640;
          piVar8[0x62] = iVar10;
          iVar10 = DAT_00c7b644;
          piVar8[99] = DAT_00c7b640;
          piVar8[100] = iVar10;
          piVar8[0x65] = 0;
          piVar8[0x66] = 0;
        }
        local_8 = CONCAT31(local_8._1_3_,1);
        if (piVar8 != (int *)0x0) {
          piVar8[1] = 0xe;
          piVar8[9] = uVar6;
          puVar3 = *(undefined4 **)(local_20 + 0x24 + uVar6 * 4);
          if (puVar3 != (undefined4 *)0x0) {
            (**(code **)*puVar3)(1);
          }
          *(int **)(local_20 + 0x24 + uVar6 * 4) = piVar8;
          piVar8[2] = local_18;
          piVar8[5] = local_30;
          piVar8[6] = 0;
          piVar8[0xf] = 0;
          (**(code **)(*piVar8 + 0x20))();
          uVar6 = DAT_00c71678;
          piVar8[4] = piVar8[4] + 1;
          *(undefined1 *)(piVar8 + 7) = 1;
          piVar8[10] = *(int *)(uVar6 + 0x264f8);
        }
      }
    } while (local_1c != puVar13);
  }
  if (local_1c != (uint *)0x0) {
    uVar6 = (int)local_24 - (int)local_1c & 0xfffffffc;
    puVar13 = local_1c;
    if (0xfff < uVar6) {
      puVar13 = (uint *)local_1c[-1];
      uVar6 = uVar6 + 0x23;
      if (0x1f < (uint)((int)local_1c + (-4 - (int)puVar13))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(puVar13,uVar6);
  }
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (local_3c,*(undefined4 *)(local_3c[0] + 4));
  FUN_00aef15c(local_3c[0],0x14);
  ExceptionList = local_10;
  return;
}

