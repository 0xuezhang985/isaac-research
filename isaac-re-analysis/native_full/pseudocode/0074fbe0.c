/* Static decompiler output; not original source. Address 0x0074fbe0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0074fbe0(int param_1)

{
  code *pcVar1;
  undefined1 *puVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  int *in_ECX;
  int iVar7;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  int *piVar11;
  undefined4 *puVar12;
  int in_stack_fffffb44;
  undefined4 in_stack_fffffb48;
  int local_484;
  int local_480;
  int local_47c;
  undefined4 *local_478;
  int local_474;
  int *local_470;
  int local_46c;
  int local_468;
  undefined1 *local_464;
  uint local_460;
  int *local_45c;
  undefined1 *local_458;
  undefined4 local_454;
  int local_450;
  int local_44c;
  undefined1 *local_448;
  char local_441;
  undefined1 local_440 [696];
  undefined4 local_188 [54];
  char local_ad;
  int local_78 [6];
  undefined1 local_60 [4];
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30 [3];
  undefined1 local_24;
  undefined4 local_20;
  undefined1 local_1c;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afe469;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_458 = DAT_00c71678 + 0x18910;
  local_47c = param_1;
  piVar11 = in_ECX + 0x5eb7;
  for (iVar7 = 0x1fb; iVar7 != 0; iVar7 = iVar7 + -1) {
    *piVar11 = -1;
    piVar11 = piVar11 + 1;
  }
  local_478 = (undefined4 *)(param_1 + 0x2b8);
  in_ECX[0x60b3] = 0;
  local_45c = in_ECX;
  local_18 = uVar4;
  memset(local_478,0,0xa9);
  local_460 = 0;
  uVar8 = 0;
  do {
    if ((((uVar8 != 2) && (uVar8 != 7)) && (uVar8 != 3)) && (uVar8 != 5)) {
      if (0xc < uVar8) {
        iVar7 = FUN_0042a030(uVar4);
        *(char *)in_ECX = (char)*in_ECX + (char)(iVar7 + 0x5a70075);
        *in_ECX = *in_ECX + iVar7 + 0x5a70075;
        pcVar1 = (code *)swi(3);
        uVar5 = (*pcVar1)();
        return uVar5;
      }
      (&local_460)[uVar8 >> 5] = (&local_460)[uVar8 >> 5] | 1 << ((byte)uVar8 & 0x1f);
    }
    uVar8 = uVar8 + 1;
  } while (uVar8 < 0xd);
  in_ECX[0x60c5] = 0;
  local_450 = 0;
  do {
    if (*in_ECX == 7) {
      if (local_450 != 1) {
        if ((local_450 == 2) || (local_450 == 3)) {
          local_448 = DAT_00c71678;
          if ((*(int *)(DAT_00c7169c + 0x2a414) - *(int *)(DAT_00c7169c + 0x2a410) >> 2 < 0x70) ||
             ((iVar7 = *(int *)(*(int *)(DAT_00c7169c + 0x2a410) + 0x1bc), iVar7 == 0 ||
              (local_441 = '\x01', (*(uint *)(iVar7 + 0xb8) & 0x80000000) == 0)))) {
            local_441 = '\0';
          }
          piVar11 = *(int **)(DAT_00c71678 + 0x1baa8);
          puVar6 = DAT_00c71678;
          if (piVar11 != *(int **)(DAT_00c71678 + 0x1baac)) {
            do {
              iVar7 = *piVar11;
              if (*(int *)(iVar7 + 0x2c) == 0) {
                cVar3 = FUN_00771550(0x6f,0);
                if (cVar3 == '\0') {
                  puVar6 = local_448;
                  if (((local_441 == '\0') || (*(int *)(iVar7 + 0x1e6c) == 0)) ||
                     (cVar3 = FUN_00771550(0x6f,0), puVar6 = local_448, cVar3 == '\0'))
                  goto LAB_0074fd81;
                  iVar7 = *(int *)(iVar7 + 0x1e6c);
                }
                if (iVar7 != 0) goto LAB_0074fda5;
                break;
              }
LAB_0074fd81:
              piVar11 = piVar11 + 1;
            } while (piVar11 != *(int **)(puVar6 + 0x1baac));
          }
        }
        else {
LAB_0074fda5:
          if (local_450 != 4) goto LAB_0074fe6b;
          local_448 = DAT_00c71678;
          if (((*(int *)(DAT_00c7169c + 0x2a414) - *(int *)(DAT_00c7169c + 0x2a410) >> 2 < 0x6f) ||
              (iVar7 = *(int *)(*(int *)(DAT_00c7169c + 0x2a410) + 0x1b8), iVar7 == 0)) ||
             (local_441 = '\x01', (*(uint *)(iVar7 + 0xb8) & 0x80000000) == 0)) {
            local_441 = '\0';
          }
          piVar11 = *(int **)(DAT_00c71678 + 0x1baa8);
          puVar6 = DAT_00c71678;
          if (piVar11 != *(int **)(DAT_00c71678 + 0x1baac)) {
            do {
              iVar7 = *piVar11;
              if (*(int *)(iVar7 + 0x2c) == 0) {
                cVar3 = FUN_00771550(0x6e,0);
                if (cVar3 == '\0') {
                  puVar6 = local_448;
                  if (((local_441 == '\0') || (*(int *)(iVar7 + 0x1e6c) == 0)) ||
                     (cVar3 = FUN_00771550(0x6e,0), puVar6 = local_448, cVar3 == '\0'))
                  goto LAB_0074fe4d;
                  iVar7 = *(int *)(iVar7 + 0x1e6c);
                }
                if (iVar7 != 0) goto LAB_0074fe6b;
                break;
              }
LAB_0074fe4d:
              piVar11 = piVar11 + 1;
            } while (piVar11 != *(int **)(puVar6 + 0x1baac));
          }
        }
      }
    }
    else {
LAB_0074fe6b:
      uVar4 = in_ECX[0x60b5];
      if (uVar4 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        uVar4 = in_ECX[0x60b5];
        if (uVar4 == 0) {
          pcVar1 = (code *)swi(3);
          uVar5 = (*pcVar1)();
          return uVar5;
        }
      }
      uVar4 = uVar4 >> ((byte)in_ECX[0x60b6] & 0x1f) ^ uVar4;
      uVar4 = uVar4 << ((byte)in_ECX[0x60b7] & 0x1f) ^ uVar4;
      uVar4 = uVar4 >> ((byte)in_ECX[0x60b8] & 0x1f) ^ uVar4;
      in_ECX[0x60b5] = uVar4;
      FUN_009adaf0(uVar4);
      local_8 = 0;
      puVar9 = local_478;
      puVar12 = local_188;
      for (iVar7 = 0x2a; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar12 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar12 = puVar12 + 1;
      }
      *(undefined1 *)puVar12 = *(undefined1 *)puVar9;
      iVar7 = 0;
      do {
        uVar4 = in_ECX[0x60b5];
        if (uVar4 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          uVar4 = in_ECX[0x60b5];
          if (uVar4 == 0) {
            pcVar1 = (code *)swi(3);
            uVar5 = (*pcVar1)();
            return uVar5;
          }
        }
        uVar4 = uVar4 >> ((byte)in_ECX[0x60b6] & 0x1f) ^ uVar4;
        uVar4 = uVar4 << ((byte)in_ECX[0x60b7] & 0x1f) ^ uVar4;
        uVar4 = uVar4 >> ((byte)in_ECX[0x60b8] & 0x1f) ^ uVar4;
        in_ECX[0x60b5] = uVar4;
        local_448 = (undefined1 *)(uVar4 % 0xb + 1);
        if (uVar4 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          uVar4 = in_ECX[0x60b5];
          if (uVar4 == 0) {
            pcVar1 = (code *)swi(3);
            uVar5 = (*pcVar1)();
            return uVar5;
          }
        }
        uVar4 = uVar4 >> ((byte)in_ECX[0x60b6] & 0x1f) ^ uVar4;
        uVar4 = uVar4 << ((byte)in_ECX[0x60b7] & 0x1f) ^ uVar4;
        uVar4 = uVar4 >> ((byte)in_ECX[0x60b8] & 0x1f) ^ uVar4;
        in_ECX[0x60b5] = uVar4;
        local_464 = local_448;
        iVar10 = uVar4 % 0xb + 1;
        local_468 = iVar10;
        cVar3 = FUN_009b0180(&local_468,1);
      } while ((cVar3 == '\0') && (iVar7 = iVar7 + 1, iVar7 < 0x50));
      if (local_450 < 2) {
        if ((local_450 == 0) && (*in_ECX == 7)) {
          uVar4 = in_ECX[0x60b5];
          if (uVar4 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            uVar4 = in_ECX[0x60b5];
            if (uVar4 == 0) {
              pcVar1 = (code *)swi(3);
              uVar5 = (*pcVar1)();
              return uVar5;
            }
          }
          uVar4 = uVar4 >> ((byte)in_ECX[0x60b6] & 0x1f) ^ uVar4;
          uVar4 = uVar4 << ((byte)in_ECX[0x60b7] & 0x1f) ^ uVar4;
          uVar4 = uVar4 >> ((byte)in_ECX[0x60b8] & 0x1f) ^ uVar4;
        }
        else {
          uVar5 = FUN_0074f690((int)local_448 * 0xd + local_468);
          FUN_00422830(*in_ECX,uVar5,extraout_ECX);
          uVar4 = in_ECX[0x60b5];
          if (uVar4 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            uVar4 = in_ECX[0x60b5];
            if (uVar4 == 0) {
              pcVar1 = (code *)swi(3);
              uVar5 = (*pcVar1)();
              return uVar5;
            }
          }
          uVar4 = uVar4 >> ((byte)in_ECX[0x60b6] & 0x1f) ^ uVar4;
          uVar4 = uVar4 << ((byte)in_ECX[0x60b7] & 0x1f) ^ uVar4;
          uVar4 = uVar4 >> ((byte)in_ECX[0x60b8] & 0x1f) ^ uVar4;
        }
        in_ECX[0x60b5] = uVar4;
        local_44c = FUN_00739080();
        local_448 = local_464;
        iVar10 = local_468;
      }
      else {
        iVar7 = (int)local_448 * 0xd + iVar10;
        if (local_450 < 4) {
          local_44c = 0;
          FUN_0074f690(iVar7);
          uVar5 = FUN_0082d030(0xffffffff);
          uVar4 = in_ECX[0x60b5];
          if (uVar4 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            uVar4 = in_ECX[0x60b5];
            if (uVar4 == 0) {
              pcVar1 = (code *)swi(3);
              uVar5 = (*pcVar1)();
              return uVar5;
            }
          }
          uVar4 = uVar4 >> ((byte)in_ECX[0x60b6] & 0x1f) ^ uVar4;
          uVar4 = uVar4 << ((byte)in_ECX[0x60b7] & 0x1f) ^ uVar4;
          uVar4 = uVar4 >> ((byte)in_ECX[0x60b8] & 0x1f) ^ uVar4;
          in_ECX[0x60b5] = uVar4;
          local_44c = FUN_0082cdd0(uVar4,1,uVar5,0,4,0xd,in_stack_fffffb44,in_stack_fffffb48,1,10,
                                   &local_44c,0xffffffff,in_ECX[0x60b8]);
        }
        else {
          local_454 = 0;
          FUN_0074f690(iVar7);
          uVar5 = FUN_0082d030(0xffffffff);
          uVar4 = in_ECX[0x60b5];
          if (uVar4 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            uVar4 = in_ECX[0x60b5];
            if (uVar4 == 0) {
              pcVar1 = (code *)swi(3);
              uVar5 = (*pcVar1)();
              return uVar5;
            }
          }
          uVar4 = uVar4 >> ((byte)in_ECX[0x60b6] & 0x1f) ^ uVar4;
          uVar4 = uVar4 << ((byte)in_ECX[0x60b7] & 0x1f) ^ uVar4;
          uVar4 = uVar4 >> ((byte)in_ECX[0x60b8] & 0x1f) ^ uVar4;
          in_ECX[0x60b5] = uVar4;
          local_44c = FUN_0082cdd0(uVar4,1,uVar5,0,2,0xd,in_stack_fffffb44,in_stack_fffffb48,1,10,
                                   &local_454,0xffffffff,in_ECX[0x60b8]);
        }
      }
      iVar7 = local_44c;
      uVar5 = FUN_007381b0(iVar10,local_448,*(undefined4 *)(local_44c + 0x48));
      local_8._0_1_ = 1;
      puVar6 = (undefined1 *)FUN_009b0330(uVar5);
      local_8 = (uint)local_8._1_3_ << 8;
      local_448 = puVar6;
      FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
                (local_78,*(undefined4 *)(local_78[0] + 4));
      FUN_00aef15c(local_78[0],0x14);
      *(undefined4 *)(puVar6 + 0x20) = 0xffffffff;
      *(undefined4 *)(puVar6 + 0x28) = 0xffffffff;
      *(undefined4 *)(puVar6 + 0x2c) = 0xffffffff;
      FUN_009afc70();
      uVar4 = in_ECX[0x60b5];
      if (uVar4 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        uVar4 = in_ECX[0x60b5];
        if (uVar4 == 0) {
          pcVar1 = (code *)swi(3);
          uVar5 = (*pcVar1)();
          return uVar5;
        }
      }
      uVar4 = uVar4 >> ((byte)in_ECX[0x60b6] & 0x1f) ^ uVar4;
      uVar4 = uVar4 << ((byte)in_ECX[0x60b7] & 0x1f) ^ uVar4;
      uVar4 = uVar4 >> ((byte)in_ECX[0x60b8] & 0x1f) ^ uVar4;
      in_ECX[0x60b5] = uVar4;
      FUN_00738ab0(puVar6,iVar7,uVar4,in_ECX[0x60b8],0);
      puVar6 = local_448;
      if (local_450 < 2) {
        in_ECX[0x60c5] = in_ECX[0x60b3] + -1;
      }
      uVar8 = 0;
      iVar7 = local_44c + 0x38;
      uVar4 = 1;
      local_44c = iVar7;
      do {
        if (((*(uint *)(iVar7 + (uVar8 >> 5) * 4) & uVar4) == 0) &&
           ((FUN_0074c160(*(undefined4 *)(puVar6 + 0x18),uVar8), local_484 != DAT_00c35d20 ||
            (iVar7 = local_44c, local_480 != DAT_00c35d24)))) {
          FUN_009b1910(&local_484,extraout_ECX_00);
          iVar7 = local_44c;
        }
        puVar2 = local_448;
        in_ECX = local_45c;
        uVar8 = uVar8 + 1;
        uVar4 = uVar4 << 1 | (uint)((int)uVar4 < 0);
      } while ((int)uVar8 < 8);
      local_60[0] = *local_448;
      local_5c = *(undefined4 *)(local_448 + 4);
      local_58 = *(undefined4 *)(local_448 + 8);
      local_54 = *(undefined4 *)(local_448 + 0xc);
      local_50 = *(undefined4 *)(local_448 + 0x10);
      local_4c = *(undefined4 *)(local_448 + 0x14);
      local_48 = *(undefined4 *)(local_448 + 0x18);
      local_44 = *(undefined4 *)(local_448 + 0x1c);
      local_40 = *(undefined4 *)(local_448 + 0x20);
      local_3c = *(undefined4 *)(local_448 + 0x24);
      local_38 = *(undefined4 *)(local_448 + 0x28);
      local_34 = *(undefined4 *)(local_448 + 0x2c);
      local_30[0] = 0;
      local_30[1] = 0;
      local_30[0] = FUN_00a0f4c0(0x14);
      *(int *)local_30[0] = local_30[0];
      *(int *)(local_30[0] + 4) = local_30[0];
      *(int *)(local_30[0] + 8) = local_30[0];
      *(undefined2 *)(local_30[0] + 0xc) = 0x101;
      local_8._0_1_ = 2;
      FUN_00709280(puVar2 + 0x30,local_45c);
      local_30[2] = *(int *)(puVar2 + 0x38);
      local_24 = puVar2[0x3c];
      local_20 = *(undefined4 *)(puVar2 + 0x40);
      local_1c = puVar2[0x44];
      local_8 = CONCAT31(local_8._1_3_,3);
      uVar4 = in_ECX[0x60b5];
      if (local_450 < 2) {
        if (uVar4 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          uVar4 = in_ECX[0x60b5];
          if (uVar4 == 0) {
            pcVar1 = (code *)swi(3);
            uVar5 = (*pcVar1)();
            return uVar5;
          }
        }
        uVar4 = uVar4 >> ((byte)in_ECX[0x60b6] & 0x1f) ^ uVar4;
        uVar4 = uVar4 << ((byte)in_ECX[0x60b7] & 0x1f) ^ uVar4;
        uVar4 = uVar4 >> ((byte)in_ECX[0x60b8] & 0x1f) ^ uVar4;
        in_stack_fffffb44 = (uVar4 & 3) + 3;
      }
      else {
        if (uVar4 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          uVar4 = in_ECX[0x60b5];
          if (uVar4 == 0) {
            pcVar1 = (code *)swi(3);
            uVar5 = (*pcVar1)();
            return uVar5;
          }
        }
        uVar4 = uVar4 >> ((byte)in_ECX[0x60b6] & 0x1f) ^ uVar4;
        uVar4 = uVar4 << ((byte)in_ECX[0x60b7] & 0x1f) ^ uVar4;
        uVar4 = uVar4 >> ((byte)in_ECX[0x60b8] & 0x1f) ^ uVar4;
        in_stack_fffffb44 = uVar4 % 3 + 1;
      }
      in_ECX[0x60b5] = uVar4;
      in_stack_fffffb48 = 0;
      FUN_009adbb0(in_stack_fffffb44,0,0,0,&local_460,0,local_60);
      if (local_ad == '\0') {
        FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
                  (local_30,*(undefined4 *)(local_30[0] + 4));
        FUN_00aef15c(local_30[0],0x14);
        FID_conflict__Tidy();
        FID_conflict__Tidy();
        FUN_007527b0();
        ExceptionList = local_10;
        return 0;
      }
      FUN_009af0e0(&local_474);
      local_8._0_1_ = 4;
      piVar11 = (int *)(local_474 + 4);
      uVar5 = extraout_ECX_01;
      if (piVar11 != local_470) {
        do {
          iVar7 = *piVar11;
          local_448 = &DAT_0000000f;
          uVar5 = *(undefined4 *)(iVar7 + 0x18);
          switch(uVar5) {
          case 4:
            local_448 = (undefined1 *)0x5f;
            break;
          case 6:
            local_448 = (undefined1 *)0xaf;
            break;
          case 8:
          case 9:
          case 10:
          case 0xb:
          case 0xc:
            local_448 = (undefined1 *)0xff;
          }
          FUN_0074f690(*(int *)(iVar7 + 0xc) * 0xd + *(int *)(iVar7 + 8));
          local_454 = FUN_0082d030(0xffffffff);
          uVar4 = in_ECX[0x60b5];
          if (uVar4 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            uVar4 = in_ECX[0x60b5];
            if (uVar4 == 0) {
              pcVar1 = (code *)swi(3);
              uVar5 = (*pcVar1)();
              return uVar5;
            }
          }
          uVar4 = uVar4 >> ((byte)in_ECX[0x60b6] & 0x1f) ^ uVar4;
          uVar4 = uVar4 << ((byte)in_ECX[0x60b7] & 0x1f) ^ uVar4;
          uVar4 = uVar4 >> ((byte)in_ECX[0x60b8] & 0x1f) ^ uVar4;
          in_stack_fffffb44 = 0;
          in_ECX[0x60b5] = uVar4;
          uVar5 = FUN_0082c7d0(uVar4,1,local_454,1,uVar5,0,0xffffffff,1,0xf,&local_448,0,0xffffffff)
          ;
          in_stack_fffffb48 = 0x750655;
          FUN_00738ab0(*piVar11,uVar5,in_ECX[0x60b5],extraout_ECX_02,0);
          piVar11 = piVar11 + 1;
          uVar5 = extraout_ECX_03;
        } while (piVar11 != local_470);
      }
      iVar7 = local_474;
      FUN_009b1950(local_440,uVar5);
      local_8 = CONCAT31(local_8._1_3_,3);
      if (iVar7 != 0) {
        uVar4 = (local_46c - iVar7 >> 2) * 4;
        iVar10 = iVar7;
        if (0xfff < uVar4) {
          iVar10 = *(int *)(iVar7 + -4);
          uVar4 = uVar4 + 0x23;
          if (0x1f < (iVar7 - iVar10) - 4U) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(iVar10,uVar4);
        local_474 = 0;
        local_470 = (int *)0x0;
        local_46c = 0;
      }
      FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
                (local_30,*(undefined4 *)(local_30[0] + 4));
      FUN_00aef15c(local_30[0],0x14);
      local_8 = 0xffffffff;
      FID_conflict__Tidy();
      FID_conflict__Tidy();
      FUN_007527b0();
    }
    local_450 = local_450 + 1;
    if (4 < local_450) {
      ExceptionList = local_10;
      return 1;
    }
  } while( true );
}

