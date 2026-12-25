/* Static decompiler output; not original source. Address 0x008ca600 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008ca600(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  char *in_ECX;
  int extraout_ECX;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  char *pcVar10;
  char *pcVar11;
  uint local_68;
  int local_64;
  undefined8 local_60;
  int local_58;
  undefined4 local_48;
  uint local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  char local_28 [16];
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0591d;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (*in_ECX == '\0') {
    pcVar10 = (char *)0x8ca64c;
    local_18 = uVar3;
    FUN_004239b0(1);
    *(undefined4 *)(extraout_ECX + 0x118) = 0x42c00000;
    *(undefined4 *)(extraout_ECX + 0x24c) = 6;
    *(code **)(extraout_ECX + 0x264) = FUN_008cb190;
    *(char **)(extraout_ECX + 0x268) = in_ECX;
    pcVar11 = (char *)0x8ca681;
    FUN_004254b0(uVar3);
    iVar5 = *(int *)(in_ECX + 0x56c);
    iVar8 = *(int *)(in_ECX + 0x568);
    if (iVar8 != iVar5) {
      do {
        pcVar11 = (char *)0x8ca69e;
        FUN_0040d040();
        iVar8 = iVar8 + 0x38;
      } while (iVar8 != iVar5);
      iVar8 = *(int *)(in_ECX + 0x568);
    }
    iVar7 = DAT_00c71678;
    *(int *)(in_ECX + 0x56c) = iVar8;
    local_68 = 0;
    iVar8 = *(int *)(iVar7 + 0x1bbe4) - *(int *)(iVar7 + 0x1bbe0);
    iVar5 = iVar8 >> 0x1f;
    if (iVar8 / 0x68 + iVar5 != iVar5) {
      local_64 = 0;
      do {
        uVar3 = 0;
        iVar5 = *(int *)(*(int *)(iVar7 + 0x1bbe0) + local_64);
        pcVar10 = *(char **)(*(int *)(iVar7 + 0x1bbe0) + 4 + local_64);
        piVar9 = *(int **)(in_ECX + 0x568);
        iVar8 = *(int *)(in_ECX + 0x56c) - (int)piVar9 >> 0x1f;
        iVar6 = (*(int *)(in_ECX + 0x56c) - (int)piVar9) / 0x38 + iVar8;
        if (iVar6 != iVar8) {
          do {
            if ((*piVar9 == iVar5) && ((char *)piVar9[1] == pcVar10)) {
              pcVar11 = "Duplicate UserID in player info! \n";
              pcVar10 = (char *)0x10;
              FUN_00a112c0(0x10,"Duplicate UserID in player info! \n");
              goto LAB_008ca901;
            }
            uVar3 = uVar3 + 1;
            piVar9 = piVar9 + 0xe;
          } while (uVar3 < (uint)(iVar6 - iVar8));
        }
        local_60 = 0;
        local_48 = 0;
        local_44 = 0xf;
        local_58 = 0;
        local_30 = 0;
        local_40 = 0x3f800000;
        uStack_3c = 0x3f800000;
        uStack_38 = 0x3f800000;
        uStack_34 = 0x3f800000;
        local_2c = 1;
        local_8 = 0;
        if (*(int *)(in_ECX + 0x56c) == *(int *)(in_ECX + 0x570)) {
          FUN_008cb420(*(int *)(in_ECX + 0x56c),&local_60);
          iVar7 = DAT_00c71678;
        }
        else {
          FUN_008cb3a0();
          *(int *)(in_ECX + 0x56c) = *(int *)(in_ECX + 0x56c) + 0x38;
        }
        local_8 = 0xffffffff;
        if (0xf < local_44) {
          uVar3 = local_44 + 1;
          iVar8 = local_58;
          if (0xfff < uVar3) {
            iVar8 = *(int *)(local_58 + -4);
            uVar3 = local_44 + 0x24;
            if (0x1f < (local_58 - iVar8) - 4U) {
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(iVar8,uVar3);
          iVar7 = DAT_00c71678;
        }
        uVar2 = *(undefined4 *)(local_64 + 4 + *(int *)(iVar7 + 0x1bbe0));
        iVar8 = *(int *)(in_ECX + 0x56c);
        *(undefined4 *)(iVar8 + -0x38) = *(undefined4 *)(local_64 + *(int *)(iVar7 + 0x1bbe0));
        *(undefined4 *)(iVar8 + -0x34) = uVar2;
        *(undefined4 *)(*(int *)(in_ECX + 0x56c) + -4) =
             *(undefined4 *)(*(int *)(iVar7 + 0x1bbe0) + 8 + local_64);
        iVar8 = *(int *)(in_ECX + 0x56c);
        if (*(int *)(DAT_00c7169c + 0x4b3d8) == *(int *)(DAT_00c7169c + 0x4b3dc)) {
          iVar5 = FUN_009baaa0(*(undefined4 *)(iVar8 + -0x38));
          FUN_0041e420(local_28,0x10,"Player %d",iVar5 + 1);
          pcVar11 = local_28;
          do {
            cVar1 = *pcVar11;
            pcVar11 = pcVar11 + 1;
          } while (cVar1 != '\0');
          pcVar11 = pcVar11 + -(int)(local_28 + 1);
          pcVar10 = local_28;
          FUN_0040ccd0(pcVar10,pcVar11);
        }
        else {
          pcVar4 = (char *)FUN_0090f5f0(*(undefined4 *)(iVar8 + -0x38),
                                        *(undefined4 *)(iVar8 + -0x34),DAT_00c7169c + 0x4ae28,0x50);
          pcVar11 = pcVar4;
          do {
            cVar1 = *pcVar11;
            pcVar11 = pcVar11 + 1;
          } while (cVar1 != '\0');
          FUN_0040ccd0(pcVar4,(int)pcVar11 - (int)(pcVar4 + 1));
          pcVar11 = (char *)(*(int *)(in_ECX + 0x56c) + -0x30);
          if (0xf < *(uint *)(*(int *)(in_ECX + 0x56c) + -0x1c)) {
            pcVar11 = *(char **)pcVar11;
          }
          FUN_00a112c0(1,"Finalized stats for user %llu, %s \n",iVar5,pcVar10,pcVar11);
        }
LAB_008ca901:
        local_68 = local_68 + 1;
        local_64 = local_64 + 0x68;
        iVar7 = DAT_00c71678;
      } while (local_68 <
               (uint)((*(int *)(DAT_00c71678 + 0x1bbe4) - *(int *)(DAT_00c71678 + 0x1bbe0)) / 0x68))
      ;
    }
    if ((iVar7 == 0) || (*(int *)(iVar7 + 0x26630) == 0)) {
      if (DAT_00bf9438 == 1) {
        FUN_0091c770();
        iVar5 = DAT_00c7987c;
        DAT_00c79874 = FUN_008cb0f0;
        DAT_00bf9438 = 0;
        DAT_00bf943c = 0;
        DAT_00c79878 = in_ECX;
        FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
                  (&DAT_00c7987c,*(undefined4 *)(DAT_00c7987c + 4));
        *(int *)(iVar5 + 4) = iVar5;
        *(int *)iVar5 = iVar5;
        *(int *)(iVar5 + 8) = iVar5;
        DAT_00c79880 = 0;
        DAT_00bf9430 = 0x96;
        DAT_00bf9434 = 1;
      }
      iVar5 = DAT_00c7169c;
      *(undefined4 *)(DAT_00c7169c + 0x4c660) = 0;
      *(undefined4 *)(iVar5 + 0x4c65c) = 0;
    }
    else {
      FUN_00907690(pcVar10,pcVar11);
    }
    *in_ECX = '\x01';
    *(undefined4 *)(in_ECX + 0x574) = param_1;
  }
  ExceptionList = local_10;
  return;
}

