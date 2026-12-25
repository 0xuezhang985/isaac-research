/* Static decompiler output; not original source. Address 0x008caa30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008caa30(void)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  float *pfVar4;
  undefined4 *puVar5;
  int *piVar6;
  char *pcVar7;
  undefined4 ******ppppppuVar8;
  char *in_ECX;
  char *pcVar9;
  uint uVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  char *local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  uint local_e4;
  uint local_e0;
  undefined **local_dc;
  int local_d8;
  uint local_d4;
  char *local_d0;
  float local_cc;
  float local_c8;
  undefined4 *local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  undefined4 local_b0;
  undefined4 *****local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  uint local_98;
  undefined1 local_94 [64];
  undefined1 local_54 [64];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0598c;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_e0 = 0;
  if (*in_ECX != '\0') {
    local_c8 = DAT_00c78dc4 * 0.5 - 242.0;
    local_cc = DAT_00c78edc * 0.5 - 139.0;
    local_f8 = in_ECX;
    local_b8 = local_c8;
    local_b4 = local_cc;
    local_14 = uVar3;
    if (in_ECX[0x10d] != '\0') {
      if (in_ECX[0x74] == '\0') {
        FUN_0040a030(&local_b8,&DAT_00c7b640,&DAT_00c7b640);
        FUN_0040a030(&local_b8,&DAT_00c7b640,&DAT_00c7b640);
      }
      else {
        FUN_0040a030(&local_b8,&DAT_00c7b640,&DAT_00c7b640);
        FUN_0040a030(&local_b8,&DAT_00c7b640,&DAT_00c7b640);
      }
    }
    iVar12 = *(int *)(in_ECX + 0x568);
    iVar1 = *(int *)(in_ECX + 0x56c) - iVar12 >> 0x1f;
    if ((*(int *)(in_ECX + 0x56c) - iVar12) / 0x38 + iVar1 != iVar1) {
      local_d0 = in_ECX + 0x118;
      local_d4 = 0;
      uVar10 = 0;
      local_cc = local_b4;
      local_c8 = local_b8;
      do {
        if (0xdf < local_d4) {
          ExceptionList = local_10;
          return;
        }
        local_e4 = uVar10 + 1;
        local_c4 = (undefined4 *)(iVar12 + local_d4);
        FUN_0041e420(local_54,0x40,"Player%d Text",local_e4,uVar3);
        if (*(int *)(in_ECX + 0x38) == 0) {
          pfVar4 = (float *)0x0;
        }
        else {
          pfVar4 = (float *)FUN_0040ace0(local_54);
        }
        local_e8 = local_cc + pfVar4[1];
        local_ec = local_c8 + *pfVar4;
        local_dc = KAGE::System::UserProfileBase::vftable;
        local_c0 = local_e8;
        local_d8 = FUN_00a23ae0();
        local_8 = 0;
        local_dc = KAGE::System::UserProfile::vftable;
        if (((local_d8 != 0) && (*(int *)(local_d8 + 8) != 0 || *(int *)(local_d8 + 0xc) != 0)) &&
           (*(int *)(local_d8 + 0x14) == 0)) {
          FUN_00a23610();
        }
        local_8 = 1;
        cVar2 = (*(code *)local_dc[5])();
        local_8 = 0xffffffff;
        local_dc = KAGE::System::UserProfileBase::vftable;
        if (cVar2 != '\0') {
          puVar5 = (undefined4 *)FUN_0040b430("Player_Me");
          if (puVar5 == (undefined4 *)0x0) {
            FUN_00a112c0(4,"[warn] no layer named %s\n","Player_Me");
          }
          else {
            FUN_0040a7e0(*(undefined4 *)*puVar5,uVar10);
          }
        }
        puVar5 = local_c4;
        local_b0 = 1;
        local_ac = (undefined4 ******)0xffff;
        local_a8 = 0;
        local_a4 = 0x3f800000;
        local_a0 = 0xffffffff;
        local_9c = 0;
        local_98 = 0;
        local_8 = 2;
        piVar6 = local_c4 + 2;
        local_118 = 0;
        local_128 = 0x3e58d8d9;
        uStack_124 = 0x3e3cbcbd;
        uStack_120 = 0x3e34b4b5;
        uStack_11c = 0x3f800000;
        if (0xf < (uint)local_c4[7]) {
          piVar6 = (int *)*piVar6;
        }
        FUN_00a1aec0(piVar6,&local_ec,&local_128,&local_b0);
        local_8 = 0xffffffff;
        puVar11 = &DAT_00c78f08;
        local_e8 = local_c0 + 15.0;
        local_b4 = (float)(DAT_00c7169c + 0x4ae28);
        local_bc = 0.0;
        iVar12 = 0;
        local_c0 = local_e8;
        do {
          if (2 < (int)local_bc) break;
          cVar2 = FUN_008ca1d0(*puVar5,puVar5[1],iVar12);
          if (cVar2 != '\0') {
            puVar5 = puVar11;
            if (0xf < (uint)puVar11[5]) {
              puVar5 = (undefined4 *)*puVar11;
            }
            pcVar7 = (char *)FUN_009586f0(DAT_00c7169c + 0x4a920,puVar5);
            local_9c = 0;
            local_98 = 0xf;
            local_ac = (undefined4 ******)0x0;
            pcVar9 = pcVar7;
            do {
              cVar2 = *pcVar9;
              pcVar9 = pcVar9 + 1;
            } while (cVar2 != '\0');
            FUN_0040ccd0(pcVar7,(int)pcVar9 - (int)(pcVar7 + 1));
            local_e0 = local_e0 | 1;
            local_114 = 1;
            local_110 = 0xffff;
            local_10c = 0;
            local_108 = 0x3f800000;
            local_104 = 0xffffffff;
            local_100 = 0;
            local_fc = 0;
            local_8 = 4;
            ppppppuVar8 = &local_ac;
            if (0xf < local_98) {
              ppppppuVar8 = (undefined4 ******)local_ac;
            }
            local_118 = 0;
            local_128 = 0x3e58d8d9;
            uStack_124 = 0x3e3cbcbd;
            uStack_120 = 0x3e34b4b5;
            uStack_11c = 0x3f800000;
            FUN_00a1aec0(ppppppuVar8,&local_ec,&local_128,&local_114);
            local_e8 = local_c0 + 15.0;
            local_bc = (float)((int)local_bc + 1);
            local_8 = 0xffffffff;
            puVar5 = local_c4;
            local_c0 = local_e8;
            if (0xf < local_98) {
              uVar10 = local_98 + 1;
              ppppppuVar8 = (undefined4 ******)local_ac;
              if (0xfff < uVar10) {
                ppppppuVar8 = (undefined4 ******)local_ac[-1];
                uVar10 = local_98 + 0x24;
                if (0x1f < (uint)((int)local_ac + (-4 - (int)ppppppuVar8))) {
                    /* WARNING: Subroutine does not return */
                  _invalid_parameter_noinfo_noreturn();
                }
              }
              FUN_00aef15c(ppppppuVar8,uVar10);
              puVar5 = local_c4;
            }
          }
          puVar11 = puVar11 + 6;
          iVar12 = iVar12 + 1;
        } while ((int)puVar11 < 0xc79100);
        FUN_0041e420(local_94,0x40,"PlayerCharacter%d",local_e4);
        in_ECX = local_f8;
        if (*(int *)(local_f8 + 0x38) == 0) {
          pfVar4 = (float *)0x0;
        }
        else {
          pfVar4 = (float *)FUN_0040ace0(local_94);
        }
        pcVar9 = local_d0;
        local_b4 = *pfVar4;
        local_bc = pfVar4[1];
        iVar12 = local_c4[0xd];
        puVar5 = (undefined4 *)FUN_0040b430("Player_Character");
        if (puVar5 == (undefined4 *)0x0) {
          FUN_00a112c0(4,"[warn] no layer named %s\n","Player_Character");
        }
        else {
          FUN_0040a7e0(*(undefined4 *)*puVar5,iVar12 + -1);
        }
        local_f4 = local_c8 + local_b4;
        local_f0 = local_cc + local_bc;
        if (pcVar9[0x109] != '\0') {
          if (local_d0[0x70] == '\0') {
            FUN_0040a030(&local_f4,&DAT_00c7b640,&DAT_00c7b640);
          }
          else {
            FUN_0040a030(&local_f4,&DAT_00c7b640,&DAT_00c7b640);
          }
          FUN_0040a030(&local_f4,&DAT_00c7b640,&DAT_00c7b640);
        }
        iVar12 = *(int *)(in_ECX + 0x568);
        local_d4 = local_d4 + 0x38;
        local_d0 = local_d0 + 0x114;
        uVar10 = local_e4;
      } while (local_e4 < (uint)((*(int *)(in_ECX + 0x56c) - iVar12) / 0x38));
    }
  }
  ExceptionList = local_10;
  return;
}

