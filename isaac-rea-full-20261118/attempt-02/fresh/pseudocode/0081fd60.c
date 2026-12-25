/* Static decompiler output; not original source. Address 0x0081fd60 */

void FUN_0081fd60(void)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  char cVar5;
  uint uVar6;
  int in_ECX;
  short *psVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined1 local_6c [8];
  int local_64;
  int local_60;
  undefined4 *local_5c;
  undefined4 *local_58;
  undefined1 local_54 [4];
  undefined1 local_50 [4];
  int local_4c;
  undefined1 local_48 [8];
  int local_40 [4];
  int *local_30;
  undefined4 local_2c;
  uint local_28;
  undefined4 *local_24;
  int local_20;
  int *local_1c;
  int local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b017cd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar6 = *(uint *)(*(int *)(in_ECX + 4) + 0x5c);
  local_2c = 7;
  FUN_00a112c0(1,"SpawnRNG seed: %u\n",uVar6,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  iVar10 = *(int *)(in_ECX + 4);
  piVar8 = *(int **)(iVar10 + 0x14);
  local_1c = *(int **)(iVar10 + 0x10);
  if (((piVar8 != (int *)0x0) && (*piVar8 == 0)) && (piVar8[2] == 6)) {
    local_1c = piVar8;
  }
  *(int *)(iVar10 + 0x40) = *(int *)(iVar10 + 0x40) + 1;
  *(undefined1 *)(in_ECX + 1) = 0;
  local_40[2] = 0;
  local_40[3] = 0;
  local_40[2] = FUN_00a0f4c0(0x14);
  *(int *)local_40[2] = local_40[2];
  *(int *)(local_40[2] + 4) = local_40[2];
  *(int *)(local_40[2] + 8) = local_40[2];
  *(undefined2 *)(local_40[2] + 0xc) = 0x101;
  local_8 = 0;
  local_40[0] = 0;
  local_40[1] = 0;
  local_40[0] = FUN_00a0f4c0(0x14);
  *(int *)local_40[0] = local_40[0];
  *(int *)(local_40[0] + 4) = local_40[0];
  *(int *)(local_40[0] + 8) = local_40[0];
  *(undefined2 *)(local_40[0] + 0xc) = 0x101;
  puVar9 = (undefined4 *)0x0;
  local_20 = 0;
  local_60 = 0;
  local_5c = (undefined4 *)0x0;
  local_24 = (undefined4 *)0x0;
  local_58 = (undefined4 *)0x0;
  local_8 = CONCAT31(local_8._1_3_,2);
  local_28 = 0;
  if ((short)local_1c[0x11] != 0) {
    local_20 = 0;
    do {
      if (uVar6 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      uVar6 = uVar6 >> 2 ^ uVar6;
      uVar6 = uVar6 << 7 ^ uVar6;
      uVar6 = uVar6 >> ((byte)local_2c & 0x1f) ^ uVar6;
      psVar7 = (short *)(local_1c[0x10] + local_20);
      local_18 = *psVar7 + 1 + (psVar7[1] + 1) * *(int *)(in_ECX + 0xc);
      if ((char)psVar7[4] != '\0') {
        local_30 = (int *)FUN_0082d290((float)((double)(int)uVar6 +
                                              (double)(&DAT_00bacb00)[-((int)uVar6 >> 0x1f)]) *
                                       2.3283062e-10);
        local_14 = (int *)(*(int *)(in_ECX + 4) + 0x80);
        FUN_004288a0(local_6c,&local_18);
        if (((*(char *)(local_64 + 0xd) != '\0') || (local_18 < *(int *)(local_64 + 0x10))) ||
           (local_64 == *local_14)) {
          local_14 = (int *)0x0;
          cVar5 = FUN_007ed310(local_18,local_30,uVar6,&local_14,1);
          if ((cVar5 != '\0') && (local_14 != (int *)0x0)) {
            FUN_004e45c0(local_48,&local_18);
            FUN_008284a0(local_50,&local_14);
            if (puVar9 == local_24) {
              FUN_0042c920(puVar9,&local_14);
              local_24 = local_58;
              puVar9 = local_5c;
            }
            else {
              *puVar9 = local_14;
              local_5c = puVar9 + 1;
              puVar9 = local_5c;
            }
          }
        }
      }
      local_20 = local_20 + 0x10;
      local_28 = local_28 + 1;
    } while (local_28 < *(ushort *)(local_1c + 0x11));
    local_20 = local_60;
  }
  uVar6 = (int)puVar9 - local_20 >> 2;
  local_28 = 0;
  local_60 = local_20;
  if (uVar6 != 0) {
    do {
      piVar8 = *(int **)(local_20 + local_28 * 4);
      (**(code **)(*piVar8 + 0xc))();
      cVar5 = (**(code **)(*piVar8 + 0x48))();
      if (cVar5 != '\0') {
        puVar1 = (uint *)(*(int *)(in_ECX + 4) + 0x44);
        *puVar1 = *puVar1 & 0xfffffffe;
        puVar1 = (uint *)(*(int *)(in_ECX + 4) + 0x44);
        *puVar1 = *puVar1 & 0xffffff7f;
      }
      local_28 = local_28 + 1;
    } while (local_28 < uVar6);
  }
  if (local_40[3] == 0) {
    puVar1 = (uint *)(*(int *)(in_ECX + 4) + 0x44);
    *puVar1 = *puVar1 | 1;
  }
  else {
    uVar6 = 0;
    if (*(int *)(in_ECX + 0x1264) != 0) {
      do {
        piVar8 = *(int **)(*(int *)(in_ECX + 0x125c) + uVar6 * 4);
        local_30 = piVar8;
        _Find_lower_bound<>(local_6c,&local_30);
        if (((*(char *)(local_64 + 0xd) != '\0') || (piVar8 < *(int **)(local_64 + 0x10))) ||
           (local_64 == local_40[0])) {
          local_30 = (int *)piVar8[0xcb];
          FUN_004288a0(local_54,&local_30);
          if (((*(char *)(local_4c + 0xd) == '\0') && (*(int *)(local_4c + 0x10) <= piVar8[0xcb]))
             && (local_4c != local_40[2])) {
            (**(code **)(*piVar8 + 0x28))();
          }
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(uint *)(in_ECX + 0x1264));
    }
    piVar8 = (int *)(in_ECX + 0x724);
    iVar10 = 8;
    do {
      iVar2 = *piVar8;
      if ((iVar2 != 0) && (*(int *)(iVar2 + 0xc) != 1)) {
        *(undefined4 *)(iVar2 + 0xc) = 1;
        FUN_0070ee40();
        iVar3 = *(int *)(iVar2 + 0x15c);
        if ((iVar3 == 7) ||
           ((((iVar2 = *(int *)(iVar2 + 0x160), iVar2 == 7 || (iVar3 == 8)) || (iVar2 == 8)) ||
            ((iVar3 == 0x1d || (iVar2 == 0x1d)))))) {
          FUN_0040ccd0(&DAT_00b1d644,4);
        }
      }
      piVar8 = piVar8 + 1;
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
  }
  if (local_20 != 0) {
    uVar6 = (int)local_24 - local_20 & 0xfffffffc;
    iVar10 = local_20;
    if (0xfff < uVar6) {
      iVar10 = *(int *)(local_20 + -4);
      uVar6 = uVar6 + 0x23;
      if (0x1f < (local_20 - iVar10) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar10,uVar6);
  }
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (local_40,*(undefined4 *)(local_40[0] + 4));
  FUN_00aef15c(local_40[0],0x14);
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (local_40 + 2,*(undefined4 *)(local_40[2] + 4));
  FUN_00aef15c(local_40[2],0x14);
  ExceptionList = local_10;
  return;
}

