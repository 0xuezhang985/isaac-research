/* Static decompiler output; not original source. Address 0x00741e60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1
FUN_00741e60(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  int *piVar1;
  uint *puVar2;
  code *pcVar3;
  undefined1 uVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  uint *puVar10;
  undefined4 ****ppppuVar11;
  undefined4 uVar12;
  undefined4 *in_ECX;
  undefined4 extraout_ECX;
  int **ppiVar13;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int iVar14;
  undefined4 *puVar15;
  void *pvVar16;
  int iVar17;
  int *piVar18;
  undefined4 uVar19;
  int *local_7c;
  int *local_78;
  uint local_70;
  int local_6c;
  undefined4 *local_68;
  undefined4 local_64;
  uint local_60;
  size_t local_5c;
  void *local_58;
  size_t local_54;
  uint local_50;
  uint local_4c;
  int *local_48;
  int *local_44;
  int local_40;
  void *local_3c;
  undefined4 *local_38;
  uint local_34;
  undefined4 ***local_30 [3];
  undefined8 local_24;
  uint local_1c;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afdc65;
  local_10 = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_64 = param_3;
  local_34 = param_5;
  local_60 = param_1;
  local_4c = param_2;
  local_18 = uVar6;
  if (*(int *)(param_2 + 0x310) == 0) {
    local_40 = FUN_00422830(*in_ECX,in_ECX[1],DAT_00c71678 + 0x1af70);
    uVar7 = in_ECX[0x60b5];
    if (uVar7 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      uVar7 = in_ECX[0x60b5];
      if (uVar7 == 0) {
        pcVar3 = (code *)swi(3);
        uVar4 = (*pcVar3)();
        return uVar4;
      }
    }
    uVar7 = uVar7 >> ((byte)in_ECX[0x60b6] & 0x1f) ^ uVar7;
    uVar7 = uVar7 << ((byte)in_ECX[0x60b7] & 0x1f) ^ uVar7;
    in_ECX[0x60b5] = uVar7 >> ((byte)in_ECX[0x60b8] & 0x1f) ^ uVar7;
    iVar8 = FUN_00739080();
    if (iVar8 == 0) {
      FUN_00a112c0(1,
                   "[warn] could not find matching boss room (boss id: %d) for the current stage\n",
                   local_40);
    }
    else {
      local_50 = FUN_009aef10(*(undefined4 *)(iVar8 + 0x48),iVar8 + 0x38,0);
      if (local_50 != 0) {
        uVar19 = 0;
        uVar12 = extraout_ECX;
        uVar9 = FUN_007e90f0(extraout_ECX,0);
        FUN_00738ab0(local_50,iVar8,uVar9,uVar12,uVar19);
        iVar8 = in_ECX[0x60b3];
        in_ECX[iVar8 * 0x2e + -0x18] = 1;
        in_ECX[iVar8 * 0x2e + -0x19] = 1;
        in_ECX[0x60c5] = in_ECX[0x60b3] + -1;
        goto LAB_0074228c;
      }
    }
LAB_00741f41:
    uVar4 = 0;
  }
  else {
    local_5c = *(int *)(param_2 + 0x310) - 1;
    if (-1 < (int)local_5c) {
      local_50 = param_2 + local_5c * 0xc + 0x170;
      local_68 = (undefined4 *)(local_5c * 0xb8 + param_2 + 0x78);
      pvVar16 = (void *)0xffffffff;
      do {
        local_6c = FUN_007474a0(local_50,0);
        local_40 = *(int *)(local_6c + 0x48);
        if ((int)pvVar16 < 0) {
          iVar8 = FUN_009aef10(local_40,local_6c + 0x38,0);
          local_40 = iVar8;
        }
        else {
          FUN_009b0b00(&local_24,
                       *(undefined4 *)(*(int *)(param_1 + 0x364) + 4 + (int)pvVar16 * 0x48),1);
          local_8 = 0;
          iVar8 = local_24._4_4_;
          iVar14 = local_40;
          iVar17 = (int)local_24;
          if ((int)local_24 != local_24._4_4_) {
            do {
              if (*(int *)(iVar17 + 0x18) == iVar14) {
                cVar5 = FUN_009b0180(iVar17 + 8,*(int *)(iVar17 + 0x18));
                if ((cVar5 != '\0') && (iVar8 = FUN_009b0440(iVar17 + 0x28), iVar8 < 2)) {
                  FUN_009af980(iVar17);
                  local_44 = (int *)(*(uint *)(iVar17 + 0x1c) & *(uint *)(local_6c + 0x38));
                  if (local_44 == *(int **)(iVar17 + 0x1c)) {
                    iVar8 = FUN_009b0330(iVar17);
                    local_8 = 0xffffffff;
                    local_40 = iVar8;
                    FUN_007527b0();
                    goto LAB_007420be;
                  }
                }
                iVar8 = local_24._4_4_;
                iVar14 = local_40;
              }
              iVar17 = iVar17 + 0x48;
            } while (iVar17 != iVar8);
          }
          iVar8 = 0;
          local_8 = 0xffffffff;
          local_40 = 0;
          FUN_007527b0();
        }
LAB_007420be:
        if (iVar8 == 0) goto LAB_00741f41;
        uVar7 = in_ECX[0x60b5];
        local_3c = *(void **)(iVar8 + 4);
        if (uVar7 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          uVar7 = in_ECX[0x60b5];
          if (uVar7 == 0) {
            pcVar3 = (code *)swi(3);
            uVar4 = (*pcVar3)();
            return uVar4;
          }
        }
        uVar7 = uVar7 >> ((byte)in_ECX[0x60b6] & 0x1f) ^ uVar7;
        uVar7 = uVar7 << ((byte)in_ECX[0x60b7] & 0x1f) ^ uVar7;
        uVar7 = uVar7 >> ((byte)in_ECX[0x60b8] & 0x1f) ^ uVar7;
        in_ECX[0x60b5] = uVar7;
        FUN_00738ab0(iVar8,local_6c,uVar7,in_ECX[0x60b8],0);
        puVar15 = local_68;
        local_44 = (int *)0x1;
        local_38 = in_ECX + in_ECX[0x60b3] * 0x2e + -0x29;
        local_38[0x11] = local_68[-0xd] | 1;
        ppiVar13 = &local_44;
        if ((int *)local_68[-0xe] != (int *)0x0) {
          ppiVar13 = (int **)(local_68 + -0xe);
        }
        local_44 = local_38 + 0x1a;
        local_38[0x10] = *ppiVar13;
        if (local_44 != local_68 + -4) {
          local_48 = (int *)local_68[-4];
          local_54 = local_68[-3] - (int)local_48;
          local_58 = (void *)*local_44;
          local_70 = (int)local_54 >> 5;
          if ((uint)(local_38[0x1c] - (int)local_58 >> 5) < local_70) {
            FUN_005711a0(local_70);
            local_58 = (void *)*local_44;
          }
          memmove(local_58,local_48,local_54);
          local_44[1] = local_54 + (int)local_58;
        }
        if (local_38 + 0x1d != puVar15 + -1) {
          FUN_007095c0(puVar15[-1],*puVar15,local_34);
        }
        local_48 = puVar15 + 2;
        piVar18 = local_38 + 0x20;
        if (piVar18 != local_48) {
          iVar8 = *piVar18;
          FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
                    (piVar18,*(undefined4 *)(iVar8 + 4));
          *(int *)(iVar8 + 4) = iVar8;
          *(int *)iVar8 = iVar8;
          *(int *)(iVar8 + 8) = iVar8;
          local_38[0x21] = 0;
          FUN_00709280(local_48,local_34);
          puVar15 = local_68;
        }
        if (local_38 + 0x22 != puVar15 + 4) {
          FUN_007095c0(puVar15[4],puVar15[5],local_34);
        }
        puVar15 = (undefined4 *)(local_6c + 0x38);
        local_38[6] = *puVar15;
        FUN_00741cf0();
        FUN_009b1a00(local_40,puVar15);
        local_5c = local_5c - 1;
        local_50 = local_50 - 0xc;
        local_68 = local_68 + -0x2e;
        in_ECX[0x60c5] = in_ECX[0x60b3] + -1;
        pvVar16 = local_3c;
      } while (-1 < (int)local_5c);
    }
LAB_0074228c:
    local_58 = (void *)(*(int *)(local_4c + 0x314) + -1);
    if (-1 < (int)local_58) {
      local_54 = local_4c + ((int)local_58 + (*(int *)(local_4c + 0x314) + 0x5e) * 2) * 4;
      puVar15 = (undefined4 *)(local_4c + 0x200 + (int)local_58 * 0xb8);
      do {
        iVar8 = FUN_007474a0(local_54,0);
        local_3c = (void *)FUN_009ae0e0(*(undefined4 *)(iVar8 + 0x48),iVar8 + 0x38);
        if (local_3c == (void *)0x0) goto LAB_00741f41;
        uVar7 = in_ECX[0x60b5];
        if (uVar7 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          uVar7 = in_ECX[0x60b5];
          if (uVar7 == 0) {
            pcVar3 = (code *)swi(3);
            uVar4 = (*pcVar3)();
            return uVar4;
          }
        }
        uVar7 = uVar7 >> ((byte)in_ECX[0x60b6] & 0x1f) ^ uVar7;
        uVar7 = uVar7 << ((byte)in_ECX[0x60b7] & 0x1f) ^ uVar7;
        uVar7 = uVar7 >> ((byte)in_ECX[0x60b8] & 0x1f) ^ uVar7;
        in_ECX[0x60b5] = uVar7;
        FUN_00738ab0(local_3c,iVar8,uVar7,in_ECX[0x60b8],0);
        piVar18 = in_ECX + in_ECX[0x60b3] * 0x2e + -0x29;
        piVar18[0x11] = puVar15[-0xd];
        piVar18[0x10] = puVar15[-0xe];
        local_48 = piVar18;
        if (piVar18 + 0x1a != puVar15 + -4) {
          local_3c = (void *)puVar15[-4];
          local_5c = puVar15[-3] - (int)local_3c;
          local_44 = (int *)piVar18[0x1a];
          local_50 = (int)local_5c >> 5;
          if ((uint)(piVar18[0x1c] - (int)local_44 >> 5) < local_50) {
            FUN_005711a0(local_50);
            local_44 = (int *)piVar18[0x1a];
          }
          memmove(local_44,local_3c,local_5c);
          piVar18[0x1b] = local_5c + (int)local_44;
        }
        if (piVar18 + 0x1d != puVar15 + -1) {
          FUN_007095c0(puVar15[-1],*puVar15,local_34);
        }
        piVar1 = piVar18 + 0x20;
        if (piVar1 != puVar15 + 2) {
          iVar8 = *piVar1;
          FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
                    (piVar1,*(undefined4 *)(iVar8 + 4));
          piVar18 = local_48;
          *(int *)(iVar8 + 4) = iVar8;
          *(int *)iVar8 = iVar8;
          *(int *)(iVar8 + 8) = iVar8;
          local_48[0x21] = 0;
          FUN_00709280(puVar15 + 2,local_34);
        }
        if (piVar18 + 0x22 != puVar15 + 4) {
          FUN_007095c0(puVar15[4],puVar15[5],local_34);
        }
        FUN_00741cf0();
        puVar15 = puVar15 + -0x2e;
        local_58 = (void *)((int)local_58 + -1);
        local_54 = local_54 - 0xc;
      } while (-1 < (int)local_58);
    }
    FUN_009af0e0(&local_7c);
    local_8 = 1;
    piVar18 = local_7c;
    if (local_7c != local_78) {
      do {
        iVar8 = *piVar18;
        if (((*(int *)(iVar8 + 8) == DAT_00c5d088) && (*(int *)(iVar8 + 0xc) == DAT_00c5d08c)) &&
           (*(int *)(iVar8 + 0x40) == 0)) {
          local_3c = (void *)(iVar8 + 0x1c);
          uVar7 = in_ECX[0x60b5];
          local_48 = *(int **)(iVar8 + 0x18);
          if (uVar7 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n",uVar6);
            uVar7 = in_ECX[0x60b5];
            if (uVar7 == 0) {
              pcVar3 = (code *)swi(3);
              uVar4 = (*pcVar3)();
              return uVar4;
            }
          }
          uVar7 = uVar7 >> ((byte)in_ECX[0x60b6] & 0x1f) ^ uVar7;
          uVar7 = uVar7 << ((byte)in_ECX[0x60b7] & 0x1f) ^ uVar7;
          uVar7 = uVar7 >> ((byte)in_ECX[0x60b8] & 0x1f) ^ uVar7;
          in_ECX[0x60b5] = uVar7;
          iVar8 = FUN_0082c7d0(uVar7,1,0x24,1,local_48,0,0xffffffff,0,0,local_3c,0,0xffffffff);
          uVar12 = extraout_ECX_00;
          if (iVar8 == 0) {
LAB_007428f6:
            uVar4 = 0;
            goto LAB_00742bdc;
          }
        }
        else {
          local_3c = (void *)(iVar8 + 0x1c);
          uVar7 = in_ECX[0x60b5];
          local_48 = *(int **)(iVar8 + 0x18);
          if (uVar7 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n",uVar6);
            uVar7 = in_ECX[0x60b5];
            if (uVar7 == 0) {
              pcVar3 = (code *)swi(3);
              uVar4 = (*pcVar3)();
              return uVar4;
            }
          }
          uVar7 = uVar7 >> ((byte)in_ECX[0x60b6] & 0x1f) ^ uVar7;
          uVar7 = uVar7 << ((byte)in_ECX[0x60b7] & 0x1f) ^ uVar7;
          uVar7 = uVar7 >> ((byte)in_ECX[0x60b8] & 0x1f) ^ uVar7;
          in_ECX[0x60b5] = uVar7;
          iVar8 = FUN_0082c7d0(uVar7,1,0x24,1,local_48,0,0xffffffff,1,local_34,local_3c,local_64,
                               0xffffffff);
          uVar12 = extraout_ECX_01;
          if (iVar8 == 0) {
            uVar12 = FUN_008295c0();
            FUN_00829500(local_30,0x14);
            local_8 = CONCAT31(local_8._1_3_,2);
            ppppuVar11 = local_30;
            if (0xf < local_1c) {
              ppppuVar11 = (undefined4 ****)local_30[0];
            }
            FUN_00a112c0(1,"failed to get room %s %s %d\n",ppppuVar11,uVar12,local_64);
            if (0xf < local_1c) {
              uVar6 = local_1c + 1;
              ppppuVar11 = (undefined4 ****)local_30[0];
              if (0xfff < uVar6) {
                ppppuVar11 = (undefined4 ****)local_30[0][-1];
                uVar6 = local_1c + 0x24;
                if (0x1f < (uint)((int)local_30[0] + (-4 - (int)ppppuVar11))) {
                    /* WARNING: Subroutine does not return */
                  _invalid_parameter_noinfo_noreturn();
                }
              }
              FUN_00aef15c(ppppuVar11,uVar6);
            }
            goto LAB_007428f6;
          }
        }
        FUN_00738ab0(*piVar18,iVar8,in_ECX[0x60b5],uVar12,0);
        piVar18 = piVar18 + 1;
      } while (piVar18 != local_78);
    }
    pvVar16 = ThreadLocalStoragePointer;
    local_38 = (undefined4 *)(DAT_00c71678 + 0x18910);
    if ((*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c8108c) &&
       (FUN_00aef29d(&DAT_00c8108c), DAT_00c8108c == -1)) {
      local_8._0_1_ = 3;
      FUN_006ef590();
      _atexit(FUN_00b15b30);
      local_8 = CONCAT31(local_8._1_3_,1);
      FUN_00aef253(&DAT_00c8108c);
    }
    puVar2 = in_ECX + 0x60b5;
    FUN_00428940(puVar2);
    uVar6 = *puVar2;
    local_34 = 0;
    if (uVar6 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      uVar6 = *puVar2;
      if (uVar6 == 0) {
        pcVar3 = (code *)swi(3);
        uVar4 = (*pcVar3)();
        return uVar4;
      }
    }
    uVar6 = uVar6 >> ((byte)in_ECX[0x60b6] & 0x1f) ^ uVar6;
    uVar6 = uVar6 << ((byte)in_ECX[0x60b7] & 0x1f) ^ uVar6;
    uVar6 = uVar6 >> ((byte)in_ECX[0x60b8] & 0x1f) ^ uVar6;
    *puVar2 = uVar6;
    local_34 = FUN_0082c7d0(uVar6,1,0,3,0xd,0,0xffffffff,1,10,&local_34,0xffffffff,0xffffffff);
    iVar8 = *(int *)pvVar16;
    if (*(int *)(iVar8 + 0xc) < DAT_00c8108c) {
      FUN_00aef29d(&DAT_00c8108c);
      if (DAT_00c8108c == -1) {
        local_8._0_1_ = 4;
        FUN_006ef590();
        _atexit(FUN_00b15b30);
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_00aef253(&DAT_00c8108c);
      }
      iVar8 = *(int *)pvVar16;
    }
    puVar10 = &DAT_00c810a0;
    if ((uint)in_ECX[0x60c3] < 3) {
      puVar10 = in_ECX + 0x5b51;
    }
    *puVar10 = local_34;
    if ((*(int *)(iVar8 + 0xc) < DAT_00c8108c) && (FUN_00aef29d(&DAT_00c8108c), DAT_00c8108c == -1))
    {
      local_8._0_1_ = 5;
      FUN_006ef590();
      _atexit(FUN_00b15b30);
      local_8 = CONCAT31(local_8._1_3_,1);
      FUN_00aef253(&DAT_00c8108c);
    }
    FUN_00428940(puVar2);
    uVar6 = *puVar2;
    local_34 = 0;
    if (uVar6 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      uVar6 = *puVar2;
      if (uVar6 == 0) {
        pcVar3 = (code *)swi(3);
        uVar4 = (*pcVar3)();
        return uVar4;
      }
    }
    uVar6 = uVar6 >> ((byte)in_ECX[0x60b6] & 0x1f) ^ uVar6;
    uVar6 = uVar6 << ((byte)in_ECX[0x60b7] & 0x1f) ^ uVar6;
    uVar6 = uVar6 >> ((byte)in_ECX[0x60b8] & 0x1f) ^ uVar6;
    *puVar2 = uVar6;
    local_34 = FUN_0082c7d0(uVar6,1,0,0x16,0xd,0,0xffffffff,1,10,&local_34,0xffffffff,0);
    iVar8 = *(int *)pvVar16;
    if (*(int *)(iVar8 + 0xc) < DAT_00c8108c) {
      FUN_00aef29d(&DAT_00c8108c);
      if (DAT_00c8108c == -1) {
        local_8._0_1_ = 6;
        FUN_006ef590();
        _atexit(FUN_00b15b30);
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_00aef253(&DAT_00c8108c);
      }
      iVar8 = *(int *)pvVar16;
    }
    puVar10 = &DAT_00c810a0;
    if ((uint)in_ECX[0x60c3] < 3) {
      puVar10 = in_ECX + 0x5c09;
    }
    *puVar10 = local_34;
    if ((*(int *)(iVar8 + 0xc) < DAT_00c8108c) && (FUN_00aef29d(&DAT_00c8108c), DAT_00c8108c == -1))
    {
      local_8._0_1_ = 7;
      FUN_006ef590();
      _atexit(FUN_00b15b30);
      local_8 = CONCAT31(local_8._1_3_,1);
      FUN_00aef253(&DAT_00c8108c);
    }
    FUN_00428940(puVar2);
    uVar6 = *puVar2;
    local_34 = 0;
    if (uVar6 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      uVar6 = *puVar2;
      if (uVar6 == 0) {
        pcVar3 = (code *)swi(3);
        uVar4 = (*pcVar3)();
        return uVar4;
      }
    }
    uVar6 = uVar6 >> ((byte)in_ECX[0x60b6] & 0x1f) ^ uVar6;
    uVar6 = uVar6 << ((byte)in_ECX[0x60b7] & 0x1f) ^ uVar6;
    uVar6 = uVar6 >> ((byte)in_ECX[0x60b8] & 0x1f) ^ uVar6;
    *puVar2 = uVar6;
    local_34 = FUN_0082c7d0(uVar6,1,0,0x10,0xd,0,0xffffffff,1,10,&local_34,0xffffffff,0);
    if ((*(int *)(*(int *)pvVar16 + 0xc) < DAT_00c8108c) &&
       (FUN_00aef29d(&DAT_00c8108c), DAT_00c8108c == -1)) {
      local_8._0_1_ = 8;
      FUN_006ef590();
      _atexit(FUN_00b15b30);
      local_8 = CONCAT31(local_8._1_3_,1);
      FUN_00aef253(&DAT_00c8108c);
    }
    puVar10 = &DAT_00c810a0;
    if ((uint)in_ECX[0x60c3] < 3) {
      puVar10 = in_ECX + 0x5bad;
    }
    *puVar10 = local_34;
    if ((*(char *)(DAT_00c7169c + 0xe4) == '\0') &&
       (((*(int *)(DAT_00c7169c + 8) != 2 || (DAT_00c71678 == 0)) ||
        ((*(int *)(DAT_00c71678 + 0x26630) == 0 && (*(char *)(DAT_00c71678 + 0x26589) == '\0'))))))
    {
      local_4c = 1;
    }
    else {
      local_4c = 2;
    }
    if ((*(char *)(DAT_00c7169c + 0xe5) == '\0') &&
       (((*(int *)(DAT_00c7169c + 8) != 2 || (DAT_00c71678 == 0)) ||
        ((*(int *)(DAT_00c71678 + 0x26630) == 0 && (*(char *)(DAT_00c71678 + 0x26589) == '\0'))))))
    {
      local_60 = 1;
    }
    else {
      local_60 = 2;
    }
    if ((*(char *)(DAT_00c7169c + 0xe6) != '\0') ||
       (((*(int *)(DAT_00c7169c + 8) == 2 && (DAT_00c71678 != 0)) &&
        ((*(int *)(DAT_00c71678 + 0x26630) != 0 || (*(char *)(DAT_00c71678 + 0x26589) != '\0'))))))
    {
      local_4c = local_4c + 1;
    }
    uVar6 = *puVar2;
    if (uVar6 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      uVar6 = *puVar2;
      if (uVar6 == 0) {
        pcVar3 = (code *)swi(3);
        uVar4 = (*pcVar3)();
        return uVar4;
      }
    }
    uVar6 = uVar6 >> ((byte)in_ECX[0x60b6] & 0x1f) ^ uVar6;
    local_24 = 0x300000003;
    uVar6 = uVar6 << ((byte)in_ECX[0x60b7] & 0x1f) ^ uVar6;
    uVar6 = uVar6 >> ((byte)in_ECX[0x60b8] & 0x1f) ^ uVar6;
    local_64 = 0x1a;
    *puVar2 = uVar6;
    pvVar16 = ThreadLocalStoragePointer;
    if (uVar6 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar3 = (code *)swi(3);
      uVar4 = (*pcVar3)();
      return uVar4;
    }
    uVar6 = uVar6 >> 3 ^ uVar6;
    uVar6 = uVar6 << 3 ^ uVar6;
    uVar6 = uVar6 >> 0x1a ^ uVar6;
    local_34 = uVar6 % local_4c;
    if (uVar6 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar3 = (code *)swi(3);
      uVar4 = (*pcVar3)();
      return uVar4;
    }
    uVar6 = uVar6 >> 3 ^ uVar6;
    uVar6 = uVar6 << 3 ^ uVar6;
    local_34 = local_34 + (uVar6 >> 0x1a ^ uVar6) % local_60;
    if ((*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c8108c) &&
       (FUN_00aef29d(&DAT_00c8108c), DAT_00c8108c == -1)) {
      local_8._0_1_ = 9;
      FUN_006ef590();
      _atexit(FUN_00b15b30);
      local_8 = CONCAT31(local_8._1_3_,1);
      FUN_00aef253(&DAT_00c8108c);
    }
    FUN_00428940(puVar2);
    uVar6 = *puVar2;
    local_3c = (void *)0x0;
    if (uVar6 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      uVar6 = *puVar2;
      if (uVar6 == 0) {
        pcVar3 = (code *)swi(3);
        uVar4 = (*pcVar3)();
        return uVar4;
      }
    }
    uVar6 = uVar6 >> ((byte)in_ECX[0x60b6] & 0x1f) ^ uVar6;
    uVar6 = uVar6 << ((byte)in_ECX[0x60b7] & 0x1f) ^ uVar6;
    uVar6 = uVar6 >> ((byte)in_ECX[0x60b8] & 0x1f) ^ uVar6;
    *puVar2 = uVar6;
    local_34 = FUN_0082c7d0(uVar6,1,0,2,0xd,0,0xffffffff,1,10,&local_3c,local_34,0xffffffff);
    if ((*(int *)(*(int *)pvVar16 + 0xc) < DAT_00c8108c) &&
       (FUN_00aef29d(&DAT_00c8108c), DAT_00c8108c == -1)) {
      local_8._0_1_ = 10;
      FUN_006ef590();
      _atexit(FUN_00b15b30);
      local_8 = CONCAT31(local_8._1_3_,1);
      FUN_00aef253(&DAT_00c8108c);
    }
    puVar10 = &DAT_00c810a0;
    if ((uint)in_ECX[0x60c3] < 3) {
      puVar10 = in_ECX + 0x5d4b;
    }
    *puVar10 = local_34;
    uVar6 = *puVar2;
    if (uVar6 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      uVar6 = *puVar2;
      if (uVar6 == 0) {
        pcVar3 = (code *)swi(3);
        uVar4 = (*pcVar3)();
        return uVar4;
      }
    }
    uVar6 = uVar6 >> ((byte)in_ECX[0x60b6] & 0x1f) ^ uVar6;
    uVar6 = uVar6 << ((byte)in_ECX[0x60b7] & 0x1f) ^ uVar6;
    iVar8 = *(int *)pvVar16;
    *puVar2 = uVar6 >> ((byte)in_ECX[0x60b8] & 0x1f) ^ uVar6;
    if ((*(int *)(iVar8 + 0xc) < DAT_00c8108c) && (FUN_00aef29d(&DAT_00c8108c), DAT_00c8108c == -1))
    {
      local_8._0_1_ = 0xb;
      FUN_006ef590();
      _atexit(FUN_00b15b30);
      local_8 = CONCAT31(local_8._1_3_,1);
      FUN_00aef253(&DAT_00c8108c);
    }
    FUN_00428940(puVar2);
    uVar6 = *puVar2;
    local_34 = 0;
    if (uVar6 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      uVar6 = *puVar2;
      if (uVar6 == 0) {
        pcVar3 = (code *)swi(3);
        uVar4 = (*pcVar3)();
        return uVar4;
      }
    }
    uVar6 = uVar6 >> ((byte)in_ECX[0x60b6] & 0x1f) ^ uVar6;
    uVar6 = uVar6 << ((byte)in_ECX[0x60b7] & 0x1f) ^ uVar6;
    uVar6 = uVar6 >> ((byte)in_ECX[0x60b8] & 0x1f) ^ uVar6;
    *puVar2 = uVar6;
    uVar12 = FUN_0082c7d0(uVar6,1,0,0xf,0xd,0,0xffffffff,1,10,&local_34,1,0xffffffff);
    if ((*(int *)(*(int *)pvVar16 + 0xc) < DAT_00c8108c) &&
       (FUN_00aef29d(&DAT_00c8108c), DAT_00c8108c == -1)) {
      local_8 = CONCAT31(local_8._1_3_,0xc);
      FUN_006ef590();
      _atexit(FUN_00b15b30);
      FUN_00aef253(&DAT_00c8108c);
    }
    if ((uint)in_ECX[0x60c3] < 3) {
      puVar15 = in_ECX + 0x5e31;
    }
    else {
      puVar15 = &DAT_00c810a0;
    }
    *puVar15 = uVar12;
    uVar4 = 1;
LAB_00742bdc:
    FID_conflict__Tidy();
  }
  ExceptionList = local_10;
  return uVar4;
}

