/* Static decompiler output; not original source. Address 0x004f2c20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004f2c20(void)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  char cVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  float *pfVar10;
  char *pcVar11;
  int iVar12;
  code *in_ECX;
  code *pcVar13;
  int iVar14;
  uint *puVar15;
  code *extraout_EDX;
  code *extraout_EDX_00;
  code *pcVar16;
  int iVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined1 *local_250;
  undefined4 local_24c;
  undefined4 local_248;
  undefined4 local_244;
  undefined4 local_240;
  undefined4 local_23c;
  undefined4 local_238;
  undefined4 local_234;
  undefined4 local_230;
  undefined4 local_22c;
  undefined4 local_228;
  undefined4 local_224;
  int local_220;
  undefined1 *local_21c;
  float local_218;
  code *local_214;
  float local_210;
  float local_20c;
  undefined4 *local_208;
  undefined4 *local_204;
  float local_200;
  float local_1fc;
  code *local_1f8;
  code *local_1f4;
  float local_1f0;
  code *local_1ec;
  code *local_1e4;
  code *local_1e0;
  char local_1d9;
  code *local_1d8;
  float local_1d4;
  undefined1 local_1d0 [168];
  undefined1 local_128 [168];
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  int local_54;
  char local_50 [8];
  undefined4 *local_48;
  code *local_44;
  code *local_40;
  uint local_3c;
  char local_38 [8];
  uint local_30;
  undefined4 local_2c;
  code *local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af3f10;
  local_1c = ExceptionList;
  uVar7 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  pcVar13 = *(code **)(in_ECX + 0xbec);
  local_1d4 = (float)((int)*(float *)(in_ECX + 0x3a4) - (int)*(float *)(in_ECX + 0x3a0));
  local_1d8 = free_exref;
  local_1ec = in_ECX;
  local_1e0 = pcVar13;
  local_24 = uVar7;
  if ((pcVar13 == (code *)0x0) ||
     ((((*(int *)(DAT_00c71678 + 0x26614) < 2 || (*(int *)(pcVar13 + 0x28) != 1)) &&
       (0x3dd < *(int *)(pcVar13 + 0x28) - 10U)) ||
      (puVar4 = &stack0xfffffffc,
      ((*(uint *)(pcVar13 + 0x168) & 0x20000000) != 0) !=
      ((*(uint *)(in_ECX + 0x168) & 0x20000000) != 0))))) {
    FUN_0041af60(local_38 + 4,*(int *)(in_ECX + 0x28),0xffffffff,0xffffffff,0,0);
    pcVar13 = (code *)0x0;
    local_14 = 0;
    local_1e0 = in_ECX;
    if (local_28 != (code *)0x0) {
      do {
        pcVar16 = *(code **)(local_30 + (int)pcVar13 * 4);
        if (((pcVar16 != (code *)0x0) &&
            (((1 < *(int *)(DAT_00c71678 + 0x26614) && (*(int *)(pcVar16 + 0x28) == 1)) ||
             (*(int *)(pcVar16 + 0x28) - 10U < 0x3de)))) &&
           (((pcVar16 != in_ECX &&
             (((*(uint *)(pcVar16 + 0x168) & 0x20000000) != 0) ==
              ((*(uint *)(in_ECX + 0x168) & 0x20000000) != 0))) &&
            ((local_1e0 = *(code **)(pcVar16 + 0xbec), local_1e0 != (code *)0x0 &&
             (((1 < *(int *)(DAT_00c71678 + 0x26614) && (*(int *)(local_1e0 + 0x28) == 1)) ||
              (*(int *)(local_1e0 + 0x28) - 10U < 0x3de)))))))) break;
        pcVar13 = pcVar13 + 1;
        local_1e0 = in_ECX;
      } while (pcVar13 < local_28);
    }
    pcVar13 = local_1e0;
    if (*(int *)(in_ECX + 0xbec) != 0) {
      local_214 = in_ECX + 0xbec;
      FUN_004cf210(&local_214);
    }
    *(code **)(in_ECX + 0xbec) = pcVar13;
    if (pcVar13 != (code *)0x0) {
      FUN_004cdcf0(in_ECX + 0xbec);
    }
    local_14 = 0xffffffff;
    *(int *)(in_ECX + 0xba0) = 1;
    puVar4 = puStack_20;
    if (local_38[4] == '\0') {
      if (DAT_00c7de78 == 0) {
        puVar15 = &DAT_00c7f618;
      }
      else {
        puVar15 = (uint *)(DAT_00c7de78 + 0x30);
      }
      if (local_30 != 0) {
        uVar2 = *(uint *)(local_30 - 4);
        uVar1 = *puVar15;
        *puVar15 = *puVar15 - uVar2;
        puVar15[1] = puVar15[1] - (uint)(uVar1 < uVar2);
        (*local_1d8)((uint *)(local_30 - 4));
        puVar4 = puStack_20;
      }
    }
  }
  puStack_20 = puVar4;
  local_14 = 0xffffffff;
  local_1f4 = (code *)0x3f800000;
  if (pcVar13 == in_ECX) {
    if (*(int *)(in_ECX + 0xbc4) < 1) {
      if (*(int *)(in_ECX + 0xba0) < 1) {
        local_208 = (undefined4 *)0x0;
        local_204 = (undefined4 *)0x0;
        local_208 = (undefined4 *)FUN_00a0f4c0(0x18,uVar7);
        *local_208 = local_208;
        local_208[1] = local_208;
        local_208[2] = local_208;
        *(undefined2 *)(local_208 + 3) = 0x101;
        local_14 = 5;
        FUN_0041af60(local_38 + 4,*(int *)(in_ECX + 0x28),0xffffffff,0xffffffff,0,0);
        local_14 = CONCAT31(local_14._1_3_,6);
        local_214 = (code *)0x0;
        local_1e4 = (code *)local_30;
        if (local_28 != (code *)0x0) {
          do {
            fVar19 = *(float *)(local_30 + (int)local_214 * 4);
            pcVar13 = local_214;
            if ((fVar19 != 0.0) &&
               (((1 < *(int *)(DAT_00c71678 + 0x26614) && (*(int *)((int)fVar19 + 0x28) == 1)) ||
                (local_30 = (uint)local_1e4, *(int *)((int)fVar19 + 0x28) - 10U < 0x3de)))) {
              local_1d9 = (*(uint *)((int)fVar19 + 0x168) & 0x20000000) != 0;
              cVar6 = FUN_004567b0();
              local_30 = (uint)local_1e4;
              pcVar13 = extraout_EDX_00;
              if ((local_1d9 == cVar6) &&
                 (pcVar13 = extraout_EDX_00, *(code **)((int)fVar19 + 0xbec) == in_ECX)) {
                if (*(int *)((int)fVar19 + 0xb64) != 4) {
                  iVar9 = 4;
                  goto LAB_004f3590;
                }
                local_1ec = *(code **)((int)fVar19 + 0x33c);
                local_20c = *(float *)((int)fVar19 + 0x340);
                iVar9 = FUN_006be840();
                fVar18 = *(float *)(iVar9 + 0x340) - local_20c;
                fVar20 = *(float *)(iVar9 + 0x33c) - (float)local_1ec;
                fVar18 = fVar18 * fVar18 + fVar20 * fVar20;
                FUN_00435a50();
                local_200 = fVar18 - *(float *)((int)fVar19 + 0x380) * 20.0;
                local_1fc = fVar19;
                FUN_004f86d0(&local_220,&local_200);
                local_30 = (uint)local_1e4;
                pcVar13 = local_214;
              }
            }
            local_214 = pcVar13 + 1;
          } while (local_214 < local_28);
        }
        iVar9 = 0;
        puVar8 = (undefined4 *)*local_208;
        while (puVar8 != local_208) {
          if (iVar9 == 0) {
            *(undefined4 *)(puVar8[5] + 0xbc0) = 2;
          }
          else {
            *(uint *)(puVar8[5] + 0xbc0) = (uint)(iVar9 == 1);
          }
          if (*(int *)(puVar8[5] + 0xba4) < 4) {
            *(undefined4 *)(puVar8[5] + 0xba4) = 0x1e;
          }
          puVar3 = (undefined4 *)puVar8[2];
          if (*(char *)((int)puVar3 + 0xd) == '\0') {
            cVar6 = *(char *)((int)*puVar3 + 0xd);
            puVar8 = puVar3;
            puVar3 = (undefined4 *)*puVar3;
            while (cVar6 == '\0') {
              cVar6 = *(char *)((int)*puVar3 + 0xd);
              puVar8 = puVar3;
              puVar3 = (undefined4 *)*puVar3;
            }
          }
          else {
            cVar6 = *(char *)((int)puVar8[1] + 0xd);
            puVar5 = (undefined4 *)puVar8[1];
            puVar3 = puVar8;
            while ((puVar8 = puVar5, cVar6 == '\0' && (puVar3 == (undefined4 *)puVar8[2]))) {
              cVar6 = *(char *)((int)puVar8[1] + 0xd);
              puVar5 = (undefined4 *)puVar8[1];
              puVar3 = puVar8;
            }
          }
          iVar9 = iVar9 + 1;
        }
        iVar9 = 300;
LAB_004f3590:
        *(int *)(in_ECX + 0xba0) = iVar9;
        if (local_38[4] == '\0') {
          if (DAT_00c7de78 == 0) {
            puVar15 = &DAT_00c7f618;
          }
          else {
            puVar15 = (uint *)(DAT_00c7de78 + 0x30);
          }
          if (local_1e4 != (code *)0x0) {
            uVar1 = *(uint *)((int)local_1e4 - 4U);
            uVar7 = *puVar15;
            *puVar15 = *puVar15 - uVar1;
            puVar15[1] = puVar15[1] - (uint)(uVar7 < uVar1);
            (*local_1d8)((uint *)((int)local_1e4 - 4U));
          }
        }
        local_14 = 0xffffffff;
        FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
                  (&local_208,local_208[1]);
        uVar7 = 0x18;
        puVar8 = local_208;
        goto LAB_004f3600;
      }
    }
    else {
      pcVar16 = (code *)0x0;
      local_204 = (undefined4 *)0x0;
      local_48 = (undefined4 *)0x0;
      local_1f8 = (code *)0x0;
      local_44 = (code *)0x0;
      local_214 = (code *)0x0;
      local_40 = (code *)0x0;
      local_14 = 2;
      FUN_0041af60(local_38 + 4,*(int *)(in_ECX + 0x28),1,0xffffffff,0,0);
      local_14 = CONCAT31(local_14._1_3_,3);
      local_1e4 = (code *)0x0;
      uVar7 = local_30;
      pcVar13 = local_28;
      if (local_28 == (code *)0x0) {
        puVar8 = (undefined4 *)0x0;
      }
      else {
        do {
          puVar8 = *(undefined4 **)(uVar7 + (int)local_1e4 * 4);
          pcVar16 = local_1e4;
          if ((puVar8 != (undefined4 *)0x0) &&
             (((1 < *(int *)(DAT_00c71678 + 0x26614) && (puVar8[10] == 1)) ||
              (uVar7 = local_30, puVar8[10] - 10 < 0x3de)))) {
            local_1d9 = (puVar8[0x5a] & 0x20000000) != 0;
            local_204 = puVar8;
            cVar6 = FUN_004567b0();
            uVar7 = local_30;
            pcVar13 = local_28;
            pcVar16 = extraout_EDX;
            if ((local_1d9 == cVar6) && (pcVar16 = extraout_EDX, (code *)puVar8[0x2fb] == in_ECX)) {
              local_20c = (float)puVar8[0xd0];
              local_210 = (float)puVar8[0xcf];
              cVar6 = FUN_00944a40(&local_210);
              uVar7 = local_30;
              pcVar13 = local_28;
              pcVar16 = local_1e4;
              if (cVar6 != '\0') {
                if (puVar8[0x2d9] != 4) {
                  local_204 = local_48;
                  puVar8 = local_48;
                  pcVar16 = local_1f8;
                  goto LAB_004f3030;
                }
                if (local_1f8 == local_214) {
                  FUN_0042c920(local_1f8,&local_204);
                  local_214 = local_40;
                  local_1f8 = local_44;
                  uVar7 = local_30;
                  pcVar13 = local_28;
                  pcVar16 = local_1e4;
                }
                else {
                  *(undefined4 **)local_1f8 = puVar8;
                  local_1f8 = local_1f8 + 4;
                  local_44 = local_1f8;
                }
              }
            }
          }
          local_1e4 = pcVar16 + 1;
        } while (local_1e4 < pcVar13);
        local_204 = local_48;
        puVar8 = local_48;
        pcVar16 = local_1f8;
      }
LAB_004f3030:
      puVar3 = local_204;
      pcVar13 = (code *)((int)pcVar16 - (int)puVar8 >> 2);
      local_1e4 = (code *)0x0;
      local_1f8 = pcVar13;
      if (pcVar13 != (code *)0x0) {
        local_230 = 0x3f800000;
        local_22c = 0;
        local_238 = 0;
        local_234 = 0xc1900000;
        local_240 = 0;
        local_23c = 0x3f800000;
        local_248 = 0;
        local_244 = 0xc1900000;
        local_250 = &DAT_bf800000;
        local_24c = 0;
        local_228 = 0;
        local_224 = 0xc1900000;
        local_220 = 0;
        local_21c = &DAT_bf800000;
        local_200 = 0.0;
        local_1fc = -18.0;
        do {
          *(undefined4 *)(puVar3[(int)local_1e4] + 0xb64) = 9;
          local_20c = (float)(puVar3[(int)local_1e4] + 0x48);
          cVar6 = FUN_0040a5d0(&DAT_00b1d2ec,1);
          fVar19 = local_20c;
          if (cVar6 != '\0') {
            FUN_0040a1b0();
            *(undefined1 *)((int)fVar19 + 0x44) = 1;
            pcVar13 = local_1f8;
          }
          local_70 = 0;
          uStack_6c = 0;
          uStack_68 = 0;
          uStack_64 = 0;
          local_60 = 0;
          local_5c = 0;
          *(undefined4 *)(puVar3[(int)local_1e4] + 0xbc4) = 0xffffffa6;
          local_58 = 0;
          local_80 = 0x3f19999a;
          uStack_7c = 0x3d4ccccd;
          uStack_78 = 0;
          uStack_74 = 0x3f4ccccd;
          FUN_0060b890(&local_230,0x20,&local_80,0x40000000);
          local_70 = 0;
          uStack_6c = 0;
          uStack_68 = 0;
          uStack_64 = 0;
          local_60 = 0;
          local_5c = 0;
          local_58 = 0;
          local_80 = 0x3f19999a;
          uStack_7c = 0x3d4ccccd;
          uStack_78 = 0;
          uStack_74 = 0x3f4ccccd;
          FUN_0060b890(&local_240,0x20,&local_80,0x40000000);
          local_60 = 0;
          local_70 = 0;
          uStack_6c = 0;
          uStack_68 = 0;
          uStack_64 = 0;
          local_5c = 0;
          local_58 = 0;
          local_80 = 0x3f19999a;
          uStack_7c = 0x3d4ccccd;
          uStack_78 = 0;
          uStack_74 = 0x3f4ccccd;
          FUN_0060b890(&local_250,0x20,&local_80,0x40000000);
          local_60 = 0;
          local_70 = 0;
          uStack_6c = 0;
          uStack_68 = 0;
          uStack_64 = 0;
          local_5c = 0;
          local_58 = 0;
          local_80 = 0x3f19999a;
          uStack_7c = 0x3d4ccccd;
          uStack_78 = 0;
          uStack_74 = 0x3f4ccccd;
          FUN_0060b890(&local_220,0x20,&local_80,0x40000000);
          local_1e4 = (code *)((int)local_1e4 + 1);
          in_ECX = local_1ec;
        } while (local_1e4 < pcVar13);
      }
      *(int *)(in_ECX + 0xbc4) = -0x5a;
      if (local_38[4] == '\0') {
        if (DAT_00c7de78 == 0) {
          puVar15 = &DAT_00c7f618;
        }
        else {
          puVar15 = (uint *)(DAT_00c7de78 + 0x30);
        }
        if (local_30 != 0) {
          uVar1 = *(uint *)(local_30 - 4);
          uVar7 = *puVar15;
          *puVar15 = *puVar15 - uVar1;
          puVar15[1] = puVar15[1] - (uint)(uVar7 < uVar1);
          (*local_1d8)((uint *)(local_30 - 4));
        }
      }
      local_14 = 0xffffffff;
      pcVar13 = local_1e0;
      if (local_204 != (undefined4 *)0x0) {
        uVar7 = ((int)local_214 - (int)local_204 >> 2) * 4;
        puVar8 = local_204;
        if (0xfff < uVar7) {
          puVar8 = (undefined4 *)local_204[-1];
          uVar7 = uVar7 + 0x23;
          if (0x1f < (uint)((int)local_204 + (-4 - (int)puVar8))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
LAB_004f3600:
        FUN_00aef15c(puVar8,uVar7);
        pcVar13 = local_1e0;
      }
    }
  }
  if (0 < *(int *)(in_ECX + 0xba0)) {
    *(int *)(in_ECX + 0xba0) = *(int *)(in_ECX + 0xba0) - (int)local_1d4;
  }
  if (0 < *(int *)(in_ECX + 0xba4)) {
    *(int *)(in_ECX + 0xba4) = *(int *)(in_ECX + 0xba4) - (int)local_1d4;
  }
  iVar9 = *(int *)(in_ECX + 0xbc4);
  if (iVar9 < 0) {
    iVar12 = 0;
    if (iVar9 + (int)local_1d4 < 0) {
      iVar12 = iVar9 + (int)local_1d4;
    }
LAB_004f3656:
    *(int *)(in_ECX + 0xbc4) = iVar12;
  }
  else if (0 < iVar9) {
    iVar12 = 0;
    if (0 < iVar9 - (int)local_1d4) {
      iVar12 = iVar9 - (int)local_1d4;
    }
    goto LAB_004f3656;
  }
  switch(*(int *)(in_ECX + 0xb64)) {
  case 0:
    *(int *)(in_ECX + 0xb64) = 4;
    *(int *)(in_ECX + 0xbc0) = 0;
    break;
  case 4:
    local_40 = (code *)&DAT_0000000f;
    local_44 = (code *)&DAT_00000008;
    local_54._0_1_ = 'W';
    local_54._1_1_ = 'a';
    local_54._2_1_ = 'l';
    local_54._3_1_ = 'k';
    builtin_strncpy(local_50,"Vert",5);
    local_28 = (code *)&DAT_0000000f;
    local_2c = 8;
    local_3c._0_1_ = 'W';
    local_3c._1_1_ = 'a';
    local_3c._2_1_ = 'l';
    local_3c._3_1_ = 'k';
    builtin_strncpy(local_38,"Hori",5);
    local_14._0_1_ = 9;
    local_14._1_3_ = 0;
    FUN_006c1330(&local_3c,&local_54,0x3dcccccd);
    local_14 = CONCAT31(local_14._1_3_,8);
    if (&DAT_0000000f < local_28) {
      pcVar16 = local_28 + 1;
      uVar7 = local_3c;
      if ((code *)0xfff < pcVar16) {
        uVar7 = *(uint *)(local_3c - 4);
        pcVar16 = local_28 + 0x24;
        if (0x1f < (local_3c - uVar7) - 4) goto LAB_004f3766;
      }
      FUN_00aef15c(uVar7,pcVar16);
    }
    local_14 = 0xffffffff;
    local_2c = 0;
    local_28 = (code *)&DAT_0000000f;
    local_3c = local_3c & 0xffffff00;
    if (&DAT_0000000f < local_40) {
      pcVar16 = local_40 + 1;
      iVar9 = local_54;
      if ((code *)0xfff < pcVar16) {
        iVar9 = *(int *)(local_54 + -4);
        pcVar16 = local_40 + 0x24;
        if (0x1f < (local_54 - iVar9) - 4U) {
LAB_004f3766:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar9,pcVar16);
    }
    if (*(int *)(in_ECX + 0xf1c) == -1) {
      if ((*(uint *)(in_ECX + 0x168) & 0x1000800) == 0) {
        if (((*(int *)(in_ECX + 0xbc0) == 1) || (*(int *)(in_ECX + 0xbc0) == 2)) ||
           (pcVar13 == (code *)0x0)) {
          local_1d8 = (code *)FUN_006be840();
          if (*(int *)(in_ECX + 0xbc0) == 1) {
            if (pcVar13 == (code *)0x0) {
              pfVar10 = (float *)FUN_006bec40(&local_228,0);
              uVar23 = 0x3f2e147b;
            }
            else {
              local_1ec = *(code **)(local_1d8 + 0x33c);
              local_20c = *(float *)(local_1d8 + 0x340);
              fVar19 = (*(float *)(in_ECX + 0x340) - local_20c) *
                       (*(float *)(in_ECX + 0x340) - local_20c) +
                       (*(float *)(in_ECX + 0x33c) - (float)local_1ec) *
                       (*(float *)(in_ECX + 0x33c) - (float)local_1ec);
              FUN_00435a50();
              uVar23 = 0x3f2e147b;
              local_200 = *(float *)(local_1d8 + 0x360) * fVar19 * 0.15 + (float)local_1ec;
              pfVar10 = &local_200;
              local_1fc = *(float *)(local_1d8 + 0x364) * fVar19 * 0.15 + local_20c;
            }
          }
          else {
            if (pcVar13 == (code *)0x0) {
              pfVar10 = (float *)FUN_006bec40(&local_228,0);
            }
            else {
              local_200 = *(float *)(local_1d8 + 0x33c);
              local_1fc = *(float *)(local_1d8 + 0x340);
              pfVar10 = &local_200;
            }
            uVar23 = 0x3f4ccccd;
          }
          FUN_007e33c0(pfVar10,uVar23,900,1);
          if (pcVar13 != (code *)0x0) {
            if ((((*(int *)(in_ECX + 0x2c) != 1) || (uVar7 = FUN_006eef60(), uVar7 % 0xc != 0)) ||
                (*(int *)(in_ECX + 0xbc4) < 0)) ||
               ((20.0 <= ABS(*(float *)(local_1d8 + 0x33c) - *(float *)(in_ECX + 0x33c)) &&
                (20.0 <= ABS(*(float *)(local_1d8 + 0x340) - *(float *)(in_ECX + 0x340)))))) {
              if (((*(int *)(in_ECX + 0xbc0) == 2) &&
                  ((uVar7 = FUN_006eef60(), pcVar13 = local_1d8, (uVar7 & 3) == 0 &&
                   (*(int *)(in_ECX + 0xba4) < 1)))) &&
                 (ABS(*(float *)(local_1d8 + 0x340) - *(float *)(in_ECX + 0x340)) < 24.0)) {
                local_21c = *(undefined1 **)(local_1d8 + 0x340);
                local_220 = *(int *)(local_1d8 + 0x33c);
                cVar6 = FUN_007f0df0(in_ECX + 0x33c,&local_220,1,900,0,0,0);
                if (cVar6 != '\0') {
                  *(int *)(in_ECX + 0xb64) = 6;
                  FUN_0040a380("DashBegin",0);
                  fVar19 = *(float *)(in_ECX + 0x33c);
                  pfVar10 = (float *)(pcVar13 + 0x33c);
                  in_ECX[0x148] = (code)(*pfVar10 <= fVar19 && fVar19 != *pfVar10);
                  pfVar10 = (float *)(pcVar13 + 0x33c);
                  pcVar13 = local_1f4;
                  if (*pfVar10 <= fVar19 && fVar19 != *pfVar10) {
                    pcVar13 = (code *)&DAT_bf800000;
                  }
                  uVar23 = 0xa7;
                  *(code **)(in_ECX + 0x334) = pcVar13;
                  *(int *)(in_ECX + 0x338) = 0;
                  if (*(int *)(in_ECX + 0x2c) == 1) {
                    uVar23 = 0x70;
                  }
                  *(int *)(in_ECX + 0x410) = 0;
                  FUN_006d6ba0(uVar23,0x3f800000,2,0,0x3f800000);
                  goto LAB_004f3c11;
                }
              }
              if (((*(int *)(in_ECX + 0xbc0) == 1) && (*(int *)(in_ECX + 0xba4) < 1)) &&
                 (cVar6 = FUN_006cae60(1,7), cVar6 != '\0')) {
                pcVar11 = "AttackHori";
                *(int *)(in_ECX + 0xb64) = 8;
                if (ABS(*(float *)(in_ECX + 0x360)) <= ABS(*(float *)(in_ECX + 0x364))) {
                  pcVar11 = "AttackVert";
                }
                FUN_0040a380(pcVar11,0);
                *(int *)(in_ECX + 0x410) = 0;
              }
            }
            else if ((-1 < *(int *)(pcVar13 + 0xbc4)) && (*(int *)(pcVar13 + 0x3c0) == 0)) {
              *(int *)(pcVar13 + 0xbc4) = 8;
            }
          }
        }
        else {
          iVar9 = FUN_006be840();
          local_200 = *(float *)(iVar9 + 0x33c);
          local_1fc = *(float *)(iVar9 + 0x340);
          FUN_007e4940(&local_200,0);
          *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.8;
        }
      }
      else {
        iVar9 = FUN_006be840();
        local_200 = *(float *)(iVar9 + 0x33c);
        local_1fc = *(float *)(iVar9 + 0x340);
        FUN_007e4940(&local_200,0);
        *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.8;
      }
    }
    else {
      uVar24 = 1;
      uVar22 = 900;
      uVar21 = 0x3f4ccccd;
      uVar23 = FUN_006bec40(&local_200,0);
      FUN_007e33c0(uVar23,uVar21,uVar22,uVar24);
    }
LAB_004f3c11:
    *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.97;
    break;
  case 6:
    *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.7;
    if (*(int *)(in_ECX + 0x410) == 0) {
      if (*(int *)(in_ECX + 0x7c) == 0) {
LAB_004f4463:
        FUN_0040a380("DashLoop",0);
        if (*(int *)(in_ECX + 0x7c) != 0) goto LAB_004f4478;
LAB_004f4489:
        if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(*(int *)(in_ECX + 0x7c) + 0x34) == '\0'))
        break;
      }
      else {
        cVar6 = FUN_0040add0("Shoot");
        if (cVar6 != '\0') {
          local_1d4 = 7.9874e-44;
          if (*(int *)(in_ECX + 0x2c) == 1) {
            local_1d4 = 1.66755e-43;
          }
          local_1d8 = local_1f4;
          if (*(int *)(in_ECX + 0xc64) == 0x12) {
            local_1d8 = (code *)0x3fc00000;
          }
          else if (*(int *)(in_ECX + 0xc64) == 0x13) {
            local_1d8 = (code *)0x3f000000;
          }
          FUN_00956780();
          FUN_0092dc30(local_1d4,0x3f800000,2,0,local_1d8,0);
        }
        if ((*(int *)(in_ECX + 0x7c) == 0) || (in_ECX[0x8c] == (code)0x0)) goto LAB_004f4463;
LAB_004f4478:
        cVar6 = FUN_0040ae70("Shoot");
        if (cVar6 == '\0') goto LAB_004f4489;
      }
      *(int *)(in_ECX + 0x188) = 2;
      iVar9 = *(int *)(DAT_00c71678 + 0x18300);
      iVar12 = (int)((*(float *)(in_ECX + 0x33c) - 40.0) / 40.0 + 0.5);
      iVar17 = (int)((*(float *)(in_ECX + 0x340) - 120.0) / 40.0 + 0.5);
      if ((iVar12 < 0) ||
         (((iVar14 = *(int *)(iVar9 + 0xc), iVar14 <= iVar12 || (iVar17 < 0)) ||
          (*(int *)(iVar9 + 0x10) <= iVar17)))) {
        iVar14 = *(int *)(iVar9 + 0xc);
        iVar12 = -1;
      }
      else {
        iVar12 = iVar14 * iVar17 + iVar12;
      }
      fVar19 = *(float *)(in_ECX + 0x39c);
      fVar18 = 0.8;
      *(float *)(in_ECX + 0x360) =
           *(float *)(in_ECX + 0x334) * 10.0 * fVar19 + *(float *)(in_ECX + 0x360);
      *(float *)(in_ECX + 0x364) =
           *(float *)(in_ECX + 0x338) * 10.0 * fVar19 + *(float *)(in_ECX + 0x364);
      if (fVar19 != (float)local_1f4) {
        fVar18 = 0.8 / ((fVar19 + 0.8) - fVar19 * 0.8);
      }
      *(float *)(in_ECX + 0x364) =
           ((((float)(iVar12 / iVar14) * 40.0 + 120.0) - *(float *)(in_ECX + 0x340)) -
           *(float *)(in_ECX + 0x364)) * ((float)local_1f4 - fVar18) + *(float *)(in_ECX + 0x364);
      local_1ec = (code *)(*(float *)(in_ECX + 0x338) * 40.0 + *(float *)(in_ECX + 0x340));
      local_1f0 = *(float *)(in_ECX + 0x334) * 40.0 + *(float *)(in_ECX + 0x33c);
      iVar9 = FUN_007f0780(local_1f0,local_1ec);
      if ((iVar9 != 0) || ((*(uint *)(in_ECX + 0x168) & 0x1000a00) != 0)) {
        FUN_0040a380("DashEnd",0);
        *(int *)(in_ECX + 0x410) = 1;
      }
    }
    else {
      *(int *)(in_ECX + 0x188) = 4;
      if ((*(int *)(in_ECX + 0x7c) == 0) || (in_ECX[0x8c] == (code)0x0)) {
        *(int *)(in_ECX + 0xb64) = 4;
        *(int *)(in_ECX + 0xba4) = 0x2d;
        if (pcVar13 != (code *)0x0) {
          *(int *)(pcVar13 + 0xba0) = 1;
        }
      }
    }
    break;
  case 8:
    if (*(int *)(in_ECX + 0x7c) == 0) {
LAB_004f41e7:
      *(int *)(in_ECX + 0xba4) = 0x2d;
      goto LAB_004f41f1;
    }
    cVar6 = FUN_0040add0("Shoot");
    if (cVar6 != '\0') {
      if ((*(int *)(in_ECX + 0xf1c) == -1) ||
         ((fVar19 = *(float *)(in_ECX + 0xf20), fVar19 == DAT_00c7b640 &&
          (*(float *)(in_ECX + 0xf24) == DAT_00c7b644)))) {
        iVar9 = FUN_006be840();
        local_1d4 = *(float *)(iVar9 + 0x33c) - *(float *)(in_ECX + 0x33c);
        local_1d8 = (code *)(*(float *)(iVar9 + 0x340) - *(float *)(in_ECX + 0x340));
        fVar19 = local_1d4 * local_1d4 + (float)local_1d8 * (float)local_1d8;
        FUN_00435a50();
        if (fVar19 <= 0.0) {
          local_1f0 = local_1d4;
          local_1ec = local_1d8;
        }
        else {
          local_1ec = (code *)((10.0 / fVar19) * (float)local_1d8);
          local_1f0 = (10.0 / fVar19) * local_1d4;
        }
      }
      else {
        fVar19 = *(float *)(in_ECX + 0xf24) * *(float *)(in_ECX + 0xf24) + fVar19 * fVar19;
        FUN_00435a50();
        if (fVar19 <= 0.0) {
          local_1f0 = *(float *)(in_ECX + 0xf20);
          local_1ec = *(code **)(in_ECX + 0xf24);
        }
        else {
          local_1ec = (code *)((10.0 / fVar19) * *(float *)(in_ECX + 0xf24));
          local_1f0 = (10.0 / fVar19) * *(float *)(in_ECX + 0xf20);
        }
      }
      local_214 = local_1ec;
      local_218 = local_1f0;
      FUN_0043ef30();
      iVar9 = *(int *)(in_ECX + 0xc64);
      local_1d8 = local_1f4;
      if (*(int *)(in_ECX + 0x2c) == 1) {
        if (iVar9 == 0x12) {
          local_1d8 = (code *)0x3fc00000;
        }
        else if (iVar9 == 0x13) {
          local_1d8 = (code *)0x3f000000;
        }
        local_1d4 = 1.48538e-43;
        FUN_00956780();
        FUN_0092dc30(local_1d4,0x3f800000,2,0,local_1d8,0);
        uVar23 = 3;
      }
      else {
        if (iVar9 == 0x12) {
          local_1d8 = (code *)0x3fc00000;
        }
        else if (iVar9 == 0x13) {
          local_1d8 = (code *)0x3f000000;
        }
        local_1d4 = 2.0459e-43;
        FUN_00956780();
        FUN_0092dc30(local_1d4,0x3f800000,2,0,local_1d8,0);
        uVar23 = 1;
      }
      FUN_006cb2e0(in_ECX + 0x33c,&local_218,uVar23,local_128);
    }
    if (*(int *)(in_ECX + 0x7c) == 0) goto LAB_004f41e7;
    cVar6 = FUN_0040add0("Shoot2");
    if (cVar6 != '\0') {
      if ((*(int *)(in_ECX + 0xf1c) == -1) ||
         ((fVar19 = *(float *)(in_ECX + 0xf20), fVar19 == DAT_00c7b640 &&
          (*(float *)(in_ECX + 0xf24) == DAT_00c7b644)))) {
        iVar9 = FUN_006be840();
        local_1d4 = *(float *)(iVar9 + 0x33c) - *(float *)(in_ECX + 0x33c);
        local_1d8 = (code *)(*(float *)(iVar9 + 0x340) - *(float *)(in_ECX + 0x340));
        fVar19 = local_1d4 * local_1d4 + (float)local_1d8 * (float)local_1d8;
        FUN_00435a50();
        pfVar10 = &local_1f0;
        if (fVar19 <= 0.0) {
          local_1f0 = local_1d4;
          local_1ec = local_1d8;
        }
        else {
          local_1ec = (code *)((10.0 / fVar19) * (float)local_1d8);
          local_1f0 = (10.0 / fVar19) * local_1d4;
        }
      }
      else {
        local_1ec = *(code **)(in_ECX + 0xf24);
        fVar19 = (float)local_1ec * (float)local_1ec + fVar19 * fVar19;
        FUN_00435a50();
        if (fVar19 <= 0.0) {
          pfVar10 = &local_210;
          local_210 = *(float *)(in_ECX + 0xf20);
          local_20c = (float)*(int *)(in_ECX + 0xf24);
        }
        else {
          pfVar10 = &local_210;
          local_20c = (10.0 / fVar19) * (float)local_1ec;
          local_210 = (10.0 / fVar19) * *(float *)(in_ECX + 0xf20);
        }
      }
      local_210 = *pfVar10;
      local_20c = pfVar10[1];
      FUN_0043ef30();
      iVar9 = *(int *)(in_ECX + 0xc64);
      if (*(int *)(in_ECX + 0x2c) == 1) {
        if (iVar9 == 0x12) {
          local_1f4 = (code *)0x3fc00000;
        }
        else if (iVar9 == 0x13) {
          local_1f4 = (code *)0x3f000000;
        }
        local_1d4 = 1.5134e-43;
        FUN_00956780();
        FUN_0092dc30(local_1d4,0x3f800000,2,0,local_1f4,0);
        uVar23 = 4;
      }
      else {
        if (iVar9 == 0x12) {
          local_1f4 = (code *)0x3fc00000;
        }
        else if (iVar9 == 0x13) {
          local_1f4 = (code *)0x3f000000;
        }
        local_1d4 = 2.0459e-43;
        FUN_00956780();
        FUN_0092dc30(local_1d4,0x3f800000,2,0,local_1f4,0);
        uVar23 = 3;
      }
      FUN_006cb2e0(in_ECX + 0x33c,&local_210,uVar23,local_1d0);
    }
    if ((*(int *)(in_ECX + 0x7c) == 0) || (in_ECX[0x8c] == (code)0x0)) goto LAB_004f41e7;
    goto LAB_004f4217;
  case 9:
    if (*(int *)(in_ECX + 0x7c) != 0) {
      cVar6 = FUN_0040add0("Shoot");
      if (cVar6 != '\0') {
        if (*(int *)(in_ECX + 0xc64) == 0x12) {
          local_1f4 = (code *)0x3fc00000;
        }
        else if (*(int *)(in_ECX + 0xc64) == 0x13) {
          local_1f4 = (code *)0x3f000000;
        }
        local_1d4 = 1.70958e-43;
        FUN_00956780();
        FUN_0092dc30(local_1d4,0x3f800000,2,0,local_1f4,0);
      }
      if (*(int *)(in_ECX + 0x7c) != 0) {
        cVar6 = FUN_0040add0("Shoot2");
        if (cVar6 != '\0') {
          iVar9 = 0;
          local_1fc = -18.0;
          local_200 = 0.0;
          do {
            iVar12 = FUN_0096f310(1,in_ECX + 0x33c,(float)iVar9 * 90.0,0xf,&local_200,in_ECX,0);
            *(undefined4 *)(iVar12 + 0x4e0) = 0x3f400000;
            FUN_0097fc10();
            iVar9 = iVar9 + 1;
          } while (iVar9 < 4);
        }
        if ((*(int *)(in_ECX + 0x7c) != 0) && (in_ECX[0x8c] != (code)0x0)) goto LAB_004f4217;
      }
    }
    *(int *)(in_ECX + 0xba4) = 0x3c;
    *(int *)(in_ECX + 0xbc4) = -0x5a;
LAB_004f41f1:
    *(int *)(in_ECX + 0xb64) = 4;
    if (local_1e0 != (code *)0x0) {
      *(int *)(local_1e0 + 0xba0) = 1;
    }
LAB_004f4217:
    *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.6;
    goto LAB_004f46a3;
  }
LAB_004f46a3:
  pcVar13 = local_1e0;
  FUN_004cdd80(in_ECX + 0x33c,900);
  if (((in_ECX[0x173] != (code)0x0) && (pcVar13 != in_ECX)) &&
     ((*(int *)(in_ECX + 0xbc0) == 1 || (*(int *)(in_ECX + 0xbc0) == 2)))) {
    *(int *)(pcVar13 + 0xba0) = 0xf;
  }
  ExceptionList = local_1c;
  return;
}

