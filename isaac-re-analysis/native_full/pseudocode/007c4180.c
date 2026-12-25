/* Static decompiler output; not original source. Address 0x007c4180 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_007c4180(uint param_1,uint param_2,uint param_3)

{
  code *pcVar1;
  undefined2 *puVar2;
  char cVar3;
  undefined1 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *****pppppuVar8;
  char *pcVar9;
  undefined4 *****pppppuVar10;
  int iVar11;
  int iVar12;
  float *pfVar13;
  int *piVar14;
  undefined4 *puVar15;
  int *piVar16;
  undefined4 uVar17;
  int *in_ECX;
  uint *puVar18;
  char *pcVar19;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined2 *puVar20;
  undefined4 extraout_ECX_08;
  undefined4 extraout_ECX_09;
  undefined4 extraout_ECX_10;
  undefined4 extraout_ECX_11;
  uint uVar21;
  undefined4 extraout_ECX_12;
  char extraout_DL;
  byte bVar22;
  uint uVar23;
  undefined4 ****ppppuVar24;
  undefined4 uVar25;
  char *pcVar26;
  uint uVar27;
  undefined4 *puVar28;
  char *pcVar29;
  bool bVar30;
  float fVar31;
  undefined1 auVar32 [12];
  float fVar33;
  TypeDescriptor *pTVar34;
  undefined4 uVar35;
  TypeDescriptor *pTVar36;
  undefined4 uVar37;
  uint local_240;
  int local_23c;
  int *local_22c;
  undefined1 local_228 [4];
  int *local_224;
  undefined4 *local_220;
  undefined4 *local_21c;
  char local_216;
  char local_215;
  undefined4 local_214;
  undefined4 *local_210;
  int *local_20c;
  int *local_208;
  uint local_204;
  int local_168 [11];
  undefined4 ****local_13c [4];
  undefined4 ***local_12c;
  undefined4 ***pppuStack_128;
  undefined4 ****local_11c;
  undefined4 ***pppuStack_118;
  undefined4 ***pppuStack_114;
  undefined4 ***pppuStack_110;
  undefined4 ***local_10c;
  undefined4 ***pppuStack_108;
  undefined4 ****local_104;
  undefined4 ***pppuStack_100;
  undefined4 ***pppuStack_fc;
  undefined4 ***pppuStack_f8;
  undefined8 local_f4;
  undefined4 local_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  uint local_d8 [9];
  undefined8 local_b4;
  undefined1 local_ac [4];
  char local_a8 [132];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  piVar16 = DAT_00c71678;
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00afff9c;
  local_1c = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  DAT_00c71678[0x994b] = 0x1e;
  piVar16[0x994a] = 0x1e;
  piVar16[0x994c] = 0x3f800000;
  local_24 = uVar5;
  FUN_00425ac0(6,in_ECX);
  if (DAT_00c71678[0x9985] < 2) {
    local_240 = param_3;
  }
  else {
    iVar6 = FUN_0090ac70(in_ECX);
    if ((iVar6 == 0) ||
       (cVar3 = (**(code **)(*(int *)(iVar6 + 0x370) + 0x14))(uVar5), cVar3 != '\0')) {
      local_240 = param_3;
    }
    else {
      local_240 = param_3 | 0x900;
    }
  }
  local_204 = param_2 >> 0xb & 0xffffff01;
  uVar5 = param_2 & 0x7ff;
  if (uVar5 == 0xe) {
    iVar6 = in_ECX[0x5dc];
    puVar18 = (uint *)(iVar6 + 0x4b0);
    local_208 = DAT_00c71678 + 0x69d0;
    uVar7 = *puVar18;
    if (uVar7 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      uVar7 = *puVar18;
      if (uVar7 == 0) {
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    uVar7 = uVar7 >> ((byte)*(undefined4 *)(iVar6 + 0x4b4) & 0x1f) ^ uVar7;
    uVar7 = uVar7 << ((byte)*(undefined4 *)(iVar6 + 0x4b8) & 0x1f) ^ uVar7;
    uVar7 = uVar7 >> ((byte)*(undefined4 *)(iVar6 + 0x4bc) & 0x1f) ^ uVar7;
    *puVar18 = uVar7;
    FUN_00736c30(param_2,uVar7,puVar18);
  }
  else {
    uVar23 = -(uint)(uVar5 != 0) & uVar5;
    uVar7 = 0xe;
    if (uVar23 < 0xe) {
      uVar7 = uVar23;
    }
    *(undefined1 *)(uVar7 + 0x1af20 + (int)DAT_00c71678) = 1;
  }
  local_f4 = 0xf00000000;
  local_104 = (undefined4 *****)0x0;
  local_10c = (undefined4 ****)0x0;
  pppuStack_108 = (undefined4 ****)0xf;
  local_11c = (undefined4 *****)0x0;
  local_14 = 1;
  local_20c = DAT_00c7169c;
  if (((int)param_1 < 0) || (DAT_00c7169c[0xa90e] - DAT_00c7169c[0xa90d] >> 2 <= (int)param_1)) {
    local_23c = 0;
  }
  else {
    local_23c = *(int *)(DAT_00c7169c[0xa90d] + param_1 * 4);
  }
  if (DAT_00c71678[0x9961] == 0x20) {
    if (-1 < (int)param_1) {
      if ((int)param_1 < 0x32) {
        puVar18 = (uint *)(param_1 * 0x10 + in_ECX[0x5e2]);
        uVar7 = *puVar18;
        if (uVar7 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          uVar7 = *puVar18;
          if (uVar7 == 0) {
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
        }
        uVar7 = uVar7 >> ((byte)puVar18[1] & 0x1f) ^ uVar7;
        uVar7 = uVar7 << ((byte)puVar18[2] & 0x1f) ^ uVar7;
        local_208 = (int *)(uVar7 >> ((byte)puVar18[3] & 0x1f));
        uVar7 = (uint)local_208 ^ uVar7;
        *puVar18 = uVar7;
        uVar7 = uVar7 % 0x32;
        if (local_20c[0xa90e] - local_20c[0xa90d] >> 2 <= (int)uVar7) {
          local_23c = 0;
          goto LAB_007c46b3;
        }
        local_23c = *(int *)(local_20c[0xa90d] + uVar7 * 4);
      }
LAB_007c4477:
      if (local_23c != 0) {
        pppppuVar8 = (undefined4 *****)FUN_00724af0(local_d8 + 6,0x14);
        if (&local_104 != pppppuVar8) {
          if (0xf < local_f4._4_4_) {
            uVar7 = local_f4._4_4_ + 1;
            pppppuVar10 = (undefined4 *****)local_104;
            if (0xfff < uVar7) {
              pppppuVar10 = (undefined4 *****)local_104[-1];
              uVar7 = local_f4._4_4_ + 0x24;
              if (0x1f < (uint)((int)local_104 + (-4 - (int)pppppuVar10))) goto LAB_007c453e;
            }
            FUN_00aef15c(pppppuVar10,uVar7);
          }
          local_104 = *pppppuVar8;
          pppuStack_100 = pppppuVar8[1];
          pppuStack_fc = pppppuVar8[2];
          pppuStack_f8 = pppppuVar8[3];
          local_f4 = *(undefined8 *)(pppppuVar8 + 4);
          pppppuVar8[4] = (undefined4 ****)0x0;
          pppppuVar8[5] = (undefined4 ****)0xf;
          *(undefined1 *)pppppuVar8 = 0;
        }
        if (0xf < (uint)local_ac) {
          uVar23 = (int)local_ac + 1;
          uVar7 = local_d8[6];
          if (0xfff < uVar23) {
            uVar7 = *(uint *)(local_d8[6] - 4);
            uVar23 = (int)local_ac + 0x24;
            if (0x1f < (local_d8[6] - uVar7) - 4) {
LAB_007c453e:
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(uVar7,uVar23);
        }
        local_b4 = (ulonglong)(uint)local_b4;
        local_ac = (undefined1  [4])0xf;
        local_d8[6] = local_d8[6] & 0xffffff00;
        if (*(int *)(local_23c + 0x30) == 0) {
          local_13c[0] = (undefined4 *****)0x0;
          pppuStack_128 = (undefined4 ****)0xf;
          local_12c = (undefined4 ****)0x0;
        }
        else {
          pcVar9 = (char *)(local_23c + 0x20);
          if (0xf < *(uint *)(local_23c + 0x34)) {
            pcVar9 = *(char **)pcVar9;
          }
          local_20c = (int *)DAT_00c7169c[0x12a48];
          if (*pcVar9 == '#') {
            local_208 = (int *)(pcVar9 + 1);
            local_214 = (float)((uint)local_214 & 0xffffff);
            FUN_00a26af0("PocketItems",local_20c,local_208,(int)&local_214 + 3);
            if (local_214._3_1_ == '\0') {
              local_216 = '\0';
              pcVar9 = (char *)FUN_00a26af0("PocketItems",local_20c,local_208,&local_216);
            }
          }
          local_13c[0] = (undefined4 *****)0x0;
          local_12c = (undefined4 ****)0x0;
          pppuStack_128 = (undefined4 ****)0xf;
          pcVar19 = pcVar9;
          do {
            cVar3 = *pcVar19;
            pcVar19 = pcVar19 + 1;
          } while (cVar3 != '\0');
          FUN_0040ccd0(pcVar9,(int)pcVar19 - (int)(pcVar9 + 1));
        }
        if ((undefined4 ****)0xf < pppuStack_108) {
          ppppuVar24 = (undefined4 ****)((int)pppuStack_108 + 1);
          pppppuVar8 = (undefined4 *****)local_11c;
          if ((undefined4 ****)0xfff < ppppuVar24) {
            pppppuVar8 = (undefined4 *****)local_11c[-1];
            ppppuVar24 = (undefined4 ****)(pppuStack_108 + 9);
            if ((undefined1 *)0x1f < (undefined1 *)((int)local_11c + (-4 - (int)pppppuVar8))) {
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(pppppuVar8,ppppuVar24);
        }
        local_11c = local_13c[0];
        pppuStack_118 = local_13c[1];
        pppuStack_114 = local_13c[2];
        pppuStack_110 = local_13c[3];
        local_10c = local_12c;
        pppuStack_108 = pppuStack_128;
      }
    }
  }
  else if (-1 < (int)param_1) goto LAB_007c4477;
LAB_007c46b3:
  piVar16 = DAT_00c71678;
  local_208 = (int *)0x1d;
  FUN_004288a0(&local_224,&local_208);
  piVar14 = DAT_00c7169c;
  if ((*(char *)((int)local_21c + 0xd) != '\0') || (puVar15 = local_21c, 0x1d < (int)local_21c[4]))
  {
    puVar15 = (undefined4 *)piVar16[0x6ef6];
  }
  if (puVar15 != (undefined4 *)piVar16[0x6ef6]) {
    local_214 = (float)((uint)local_214 & 0xffffff);
    FUN_00a26af0("PocketItems",DAT_00c7169c[0x12a48],"QUESTION_MARKS_NAME",(int)&local_214 + 3);
    if (local_214._3_1_ == '\0') {
      local_216 = '\0';
      pcVar9 = (char *)FUN_00a26af0("PocketItems",piVar14[0x12a48],"QUESTION_MARKS_NAME",&local_216)
      ;
    }
    else {
      pcVar9 = "#QUESTION_MARKS_NAME";
    }
    pcVar19 = pcVar9;
    do {
      cVar3 = *pcVar19;
      pcVar19 = pcVar19 + 1;
    } while (cVar3 != '\0');
    FUN_0040ccd0(pcVar9,(int)pcVar19 - (int)(pcVar9 + 1));
    local_10c = (undefined4 ****)0x0;
    pppppuVar8 = &local_11c;
    if ((undefined4 ****)0xf < pppuStack_108) {
      pppppuVar8 = (undefined4 *****)local_11c;
    }
    *(undefined1 *)pppppuVar8 = 0;
  }
  piVar16 = DAT_00c71678;
  local_208 = (int *)0x9;
  FUN_004288a0(&local_224,&local_208);
  if ((*(char *)((int)local_21c + 0xd) != '\0') || (puVar15 = local_21c, 9 < (int)local_21c[4])) {
    puVar15 = (undefined4 *)piVar16[0x6ef6];
  }
  if (puVar15 != (undefined4 *)piVar16[0x6ef6]) {
    FUN_0040cf50(&local_104);
    pppppuVar8 = (undefined4 *****)FUN_00682b90();
    if (&local_104 != pppppuVar8) {
      if (0xf < local_f4._4_4_) {
        uVar7 = local_f4._4_4_ + 1;
        pppppuVar10 = (undefined4 *****)local_104;
        if (0xfff < uVar7) {
          pppppuVar10 = (undefined4 *****)local_104[-1];
          uVar7 = local_f4._4_4_ + 0x24;
          if (0x1f < (uint)((int)local_104 + (-4 - (int)pppppuVar10))) goto LAB_007c48c4;
        }
        FUN_00aef15c(pppppuVar10,uVar7);
      }
      local_104 = *pppppuVar8;
      pppuStack_100 = pppppuVar8[1];
      pppuStack_fc = pppppuVar8[2];
      pppuStack_f8 = pppppuVar8[3];
      local_f4 = *(undefined8 *)(pppppuVar8 + 4);
      pppppuVar8[4] = (undefined4 ****)0x0;
      pppppuVar8[5] = (undefined4 ****)0xf;
      *(undefined1 *)pppppuVar8 = 0;
    }
    if (0xf < local_d8[5]) {
      uVar23 = local_d8[5] + 1;
      uVar7 = local_d8[0];
      if (0xfff < uVar23) {
        uVar7 = *(uint *)(local_d8[0] - 4);
        uVar23 = local_d8[5] + 0x24;
        if (0x1f < (local_d8[0] - uVar7) - 4) {
LAB_007c48c4:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(uVar7,uVar23);
    }
    FUN_0040cf50(&local_11c);
    pppppuVar8 = (undefined4 *****)FUN_00682b90();
    if (&local_11c != pppppuVar8) {
      if ((undefined4 ****)0xf < pppuStack_108) {
        ppppuVar24 = (undefined4 ****)((int)pppuStack_108 + 1);
        pppppuVar10 = (undefined4 *****)local_11c;
        if ((undefined4 ****)0xfff < ppppuVar24) {
          pppppuVar10 = (undefined4 *****)local_11c[-1];
          ppppuVar24 = (undefined4 ****)(pppuStack_108 + 9);
          if ((undefined1 *)0x1f < (undefined1 *)((int)local_11c + (-4 - (int)pppppuVar10)))
          goto LAB_007c49a4;
        }
        FUN_00aef15c(pppppuVar10,ppppuVar24);
      }
      local_11c = *pppppuVar8;
      pppuStack_118 = pppppuVar8[1];
      pppuStack_114 = pppppuVar8[2];
      pppuStack_110 = pppppuVar8[3];
      local_10c = pppppuVar8[4];
      pppuStack_108 = pppppuVar8[5];
      pppppuVar8[4] = (undefined4 ****)0x0;
      pppppuVar8[5] = (undefined4 ****)0xf;
      *(undefined1 *)pppppuVar8 = 0;
    }
    if ((undefined4 ****)0xf < pppuStack_128) {
      ppppuVar24 = (undefined4 ****)((int)pppuStack_128 + 1);
      pppppuVar8 = (undefined4 *****)local_13c[0];
      if ((undefined4 ****)0xfff < ppppuVar24) {
        pppppuVar8 = (undefined4 *****)local_13c[0][-1];
        ppppuVar24 = (undefined4 ****)(pppuStack_128 + 9);
        if ((undefined1 *)0x1f < (undefined1 *)((int)local_13c[0] + (-4 - (int)pppppuVar8))) {
LAB_007c49a4:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pppppuVar8,ppppuVar24);
    }
    local_12c = (undefined4 ****)0x0;
    pppuStack_128 = (undefined4 ****)0xf;
    local_13c[0] = (undefined4 ****)((uint)local_13c[0] & 0xffffff00);
  }
  local_22c = (int *)(local_240 & 0x800);
  if (local_22c == (int *)0x0) {
    if (param_1 != 0x31) {
      pppppuVar8 = &local_11c;
      if ((undefined4 ****)0xf < pppuStack_108) {
        pppppuVar8 = (undefined4 *****)local_11c;
      }
      pppppuVar10 = &local_104;
      if (0xf < local_f4._4_4_) {
        pppppuVar10 = (undefined4 *****)local_104;
      }
      FUN_009a3410(in_ECX,pppppuVar10,pppppuVar8);
      goto LAB_007c4a29;
    }
LAB_007c4a2e:
    piVar16 = (int *)(in_ECX[0x5b5] + param_1 * 4);
    *piVar16 = *piVar16 + 1;
    if ((char)local_204 != '\0') {
      piVar16 = (int *)(in_ECX[0x5b5] + param_1 * 4);
      *piVar16 = *piVar16 + 1;
    }
  }
  else {
LAB_007c4a29:
    if (param_1 < 0x32) goto LAB_007c4a2e;
  }
  FUN_00763290();
  if (4 < *(int *)(in_ECX[0x5b5] + 0xac)) {
    FUN_00929a20(0x182);
  }
  uVar25 = 2;
  local_20c = (int *)DAT_00c7169c[0xa8f4];
  if (local_20c == (int *)0x0) {
    uVar25 = 900;
  }
  if (((int)param_1 < 0) || (in_ECX[0x5e3] - in_ECX[0x5e2] >> 4 <= (int)param_1)) {
    FUN_00a112c0(0x10,"Pill ID out of bounds!\n");
  }
  iVar6 = in_ECX[0x5e2];
  uVar7 = (in_ECX[0x5e3] - iVar6 >> 4) - 1;
  uVar23 = -(uint)(param_1 != 0) & param_1;
  if (uVar23 < uVar7) {
    uVar7 = uVar23;
  }
  local_214 = (float)(local_240 >> 7 & 0xffffff01);
  uVar23 = FUN_006eef60();
  if (((((uVar23 & 1) == 0) && (local_20c == (int *)0x0)) || (local_20c == (int *)0x2)) &&
     ((local_240 & 0x100) == 0)) {
    iVar11 = *DAT_00c71678;
    if ((iVar11 < 1) || (6 < iVar11)) {
      if (iVar11 == 0xd) goto LAB_007c4b59;
    }
    else {
      cVar3 = FUN_004217a0(0x30);
      if (cVar3 != '\0') goto LAB_007c4b59;
    }
    local_216 = '\x01';
  }
  else {
LAB_007c4b59:
    local_216 = '\0';
  }
  cVar3 = (char)local_204;
  local_208 = (int *)0x25c;
  local_210 = (undefined4 *)0x84;
  if (cVar3 != '\0') {
    local_210 = (undefined4 *)0x25c;
  }
  switch(param_1) {
  case 0:
    piVar16 = in_ECX + 0xcf;
    uVar17 = FUN_00407170();
    if (extraout_DL != '\0') {
      FUN_00703be0(piVar16,0x432a0000,in_ECX,0x40000000,0,uVar17);
      FUN_00704360(piVar16,0x43480000,in_ECX,0,0);
      piVar16 = (int *)DAT_00c71678[0x60c0];
      local_208 = piVar16;
      iVar11 = FUN_00456540();
      if (0 < iVar11) {
        cVar3 = '\0';
        local_214 = (float)((uint)local_214 & 0xffffff);
        local_20c = (int *)0x0;
        if (piVar16[0x499] != 0) {
          do {
            iVar11 = *(int *)(piVar16[0x497] + (int)local_20c * 4);
            if (((1 < DAT_00c71678[0x9985]) && (*(int *)(iVar11 + 0x28) == 1)) ||
               (*(int *)(iVar11 + 0x28) - 10U < 0x3de)) {
              local_ac = *(undefined1 (*) [4])(iVar11 + 0x16c);
              if (((*(uint *)(iVar11 + 0x168) & 0x11) == 0) &&
                 ((*(uint *)(iVar11 + 0x168) & 0x20000011) == 0)) {
                FUN_00431310(in_ECX);
                FUN_006ad500(&uStack_e8,0x5a,0,0);
                local_214 = (float)CONCAT13(1,(undefined3)local_214);
                cVar3 = '\x01';
              }
              else {
                cVar3 = local_214._3_1_;
              }
            }
            local_20c = (int *)((int)local_20c + 1);
            piVar16 = local_208;
          } while (local_20c < (int *)local_208[0x499]);
          if (cVar3 != '\0') {
            FUN_00407170();
            uStack_dc = 0;
            local_d8[0] = 0x3f800000;
            local_d8[1] = 0;
            local_d8[2] = 0x3f800000;
            FUN_009960b0(extraout_ECX);
            FUN_007abb00(param_2,"UseItem");
            break;
          }
        }
      }
      goto LAB_007c5fcc;
    }
    FUN_00703be0(piVar16,0x42aa0000,in_ECX,0x3f800000,0,uVar17);
    FUN_00704360(piVar16,0x42f00000,in_ECX,0,0);
    FUN_007abb00(param_2,"UseItem");
    break;
  case 1:
    pcVar1 = *(code **)(*in_ECX + 0x20);
    FUN_00431310(in_ECX);
    if ((char)local_204 == '\0') {
      auVar32 = ZEXT812(0x40000000);
    }
    else {
      auVar32 = ZEXT812(0x40800000);
    }
    if (1 < DAT_00c71678[0x9985]) {
      auVar32._4_8_ = auVar32._4_8_;
      auVar32._0_4_ = auVar32._0_4_ * 8.0;
    }
    (*pcVar1)(auVar32._0_4_,0x10002001,0,&uStack_e8,0x1e);
    FUN_007abd90();
    break;
  case 2:
    FUN_00758d00((local_204 & 0xff) * 4 + 4,0);
    goto LAB_007c4df2;
  case 3:
    if (in_ECX[0x4f0] == 0x19) {
      iVar11 = in_ECX[0x4d7];
      in_ECX[0x4d7] = in_ECX[0x7d5];
      in_ECX[0x7d5] = iVar11;
      FUN_007d65e0(0);
      if ((char)local_204 != '\0') {
        FUN_007d65e0((in_ECX[0x7d5] + 1) / 2);
LAB_007c4eaa:
        FUN_007595b0((in_ECX[0x4d7] + 1) / 2);
      }
    }
    else {
      iVar11 = in_ECX[0x4d7];
      uVar4 = *(undefined1 *)((int)in_ECX + 0x1361);
      in_ECX[0x4d7] = in_ECX[0x4d9];
      in_ECX[0x4d9] = iVar11;
      *(char *)((int)in_ECX + 0x1361) = (char)in_ECX[0x4d8];
      *(undefined1 *)(in_ECX + 0x4d8) = uVar4;
      if (cVar3 != '\0') {
        FUN_00759500((iVar11 + 1) / 2);
        goto LAB_007c4eaa;
      }
    }
    FUN_007597e0(0x1e);
    FUN_007abd30();
    piVar16 = DAT_00c71678;
    if (DAT_00c71678[0x8bb5] != 2) {
      DAT_00c71678[0x8bb5] = 1;
      piVar16[0x8bb7] = 2;
    }
    break;
  case 4:
    FUN_006b6470(0x25,2,0,0x3f800000);
    FUN_00930550(0,0xffffffff);
    if ((int)(DAT_00c7169c[0xa908] - DAT_00c7169c[0xa907] & 0xfffffffcU) < 1) {
      uVar17 = 0;
    }
    else {
      uVar17 = *(undefined4 *)DAT_00c7169c[0xa907];
    }
    FUN_00435f80(uVar17);
    local_220 = (undefined4 *)&DAT_0000003c;
    FUN_00930220(extraout_ECX_01,1,1);
    if ((char)local_204 != '\0') {
      local_220 = (undefined4 *)0x1e;
      goto LAB_007c5476;
    }
    goto LAB_007c548c;
  case 5:
    if (cVar3 != '\0') {
      FUN_00758d00(6,0);
    }
    FUN_007791f0();
LAB_007c4df2:
    FUN_007abd30();
    FUN_006b6470(local_210,2,0,0x3f800000);
    break;
  case 6:
    FUN_007588a0((local_204 & 0xff ^ 1) * 2 + -4,0);
    FUN_007caad0();
    FUN_00408830(0);
    FUN_007abd90();
    break;
  case 7:
    FUN_007588a0((local_204 & 0xff) * 2 + 2,0);
    FUN_007abd30();
    FUN_006b6470(local_210,2,0,0x3f800000);
    FUN_00407170();
    uStack_dc = 0x3f800000;
    local_d8[0] = 0x3f000000;
    local_d8[1] = 0;
    local_d8[2] = 0x3ea8f5c3;
    FUN_004071f0(extraout_ECX_00);
    uVar17 = FUN_0042cfd0(0x3f000000,0x3e800000,0x3e800000);
    (**(code **)(*in_ECX + 0x3c))(uVar17,0xf,0xff,1,1);
    in_ECX[0x55d] = in_ECX[0x55d] | 0x1000;
    break;
  case 8:
    if ((int)(DAT_00c7169c[0xa908] - DAT_00c7169c[0xa907] & 0xfffffffcU) < 9) {
      uVar17 = 0;
    }
    else {
      uVar17 = *(undefined4 *)(DAT_00c7169c[0xa907] + 8);
    }
    if (cVar3 != '\0') {
      FUN_0075d850(uVar17);
      if ((int)(DAT_00c7169c[0xa908] - DAT_00c7169c[0xa907] & 0xfffffffcU) < 0x1d9) {
        uVar17 = 0;
      }
      else {
        uVar17 = *(undefined4 *)(DAT_00c7169c[0xa907] + 0x1d8);
      }
    }
    FUN_0075d1d0(uVar17,0);
    FUN_006b6470(0xc5,2,0,0x3f800000);
    FUN_007abb00(param_2,"UseItem");
    break;
  case 9:
    if ((int)(DAT_00c7169c[0xa908] - DAT_00c7169c[0xa907] & 0xfffffffcU) < 5) {
      uVar17 = 0;
    }
    else {
      uVar17 = *(undefined4 *)(DAT_00c7169c[0xa907] + 4);
    }
    if (cVar3 != '\0') {
      FUN_0075d850(uVar17);
      if ((int)(DAT_00c7169c[0xa908] - DAT_00c7169c[0xa907] & 0xfffffffcU) < 0x1dd) {
        uVar17 = 0;
      }
      else {
        uVar17 = *(undefined4 *)(DAT_00c7169c[0xa907] + 0x1dc);
      }
    }
    FUN_0075d1d0(uVar17,0);
    FUN_007abd90();
    FUN_0075e320(0xb,1);
    break;
  case 10:
    if (cVar3 != '\0') {
      FUN_00930390(0x6b,1,1);
    }
    in_ECX[0x55d] = in_ECX[0x55d] | 0x200;
    FUN_007abd30();
    break;
  case 0xb:
    in_ECX[0x55d] = in_ECX[0x55d] | 8;
    FUN_007abd90();
    break;
  case 0xc:
    in_ECX[0x55d] = in_ECX[0x55d] | 0x1008;
    FUN_007abd30();
    FUN_006b6470(local_210,2,0,0x3f800000);
    FUN_00407170();
    uStack_dc = 0x3f000000;
    local_d8[0] = 0x3f800000;
    local_d8[1] = 0x3f800000;
    local_d8[2] = 0x3ea8f5c3;
    FUN_004071f0(extraout_ECX_03);
    uVar37 = 0x3f000000;
    goto LAB_007c5622;
  case 0xd:
    in_ECX[0x55d] = in_ECX[0x55d] | 0x10;
    FUN_007abd90();
    break;
  case 0xe:
    in_ECX[0x55d] = in_ECX[0x55d] | 0x1010;
    FUN_007abd30();
    FUN_006b6470(local_210,2,0,0x3f800000);
    FUN_00407170();
    uStack_dc = 0x3f800000;
    local_d8[0] = 0x3f800000;
    local_d8[1] = 0;
    local_d8[2] = 0x3ea8f5c3;
    FUN_004071f0(extraout_ECX_04);
    uVar37 = 0x3e800000;
    uVar35 = 0x3f000000;
    uVar17 = 0x3f000000;
    goto LAB_007c5631;
  case 0xf:
    in_ECX[0x55d] = in_ECX[0x55d] | 2;
    FUN_007abd90();
    break;
  case 0x10:
    in_ECX[0x55d] = in_ECX[0x55d] | 0x1002;
    FUN_007abd30();
    FUN_006b6470(local_210,2,0,0x3f800000);
    FUN_00407170();
    uStack_dc = 0x3f000000;
    local_d8[0] = 0x3f000000;
    local_d8[1] = 0x3f800000;
    local_d8[2] = 0x3ea8f5c3;
    FUN_004071f0(extraout_ECX_05);
    uVar37 = 0x3f000000;
    uVar35 = 0x3ecccccd;
    uVar17 = 0x3ecccccd;
    goto LAB_007c5631;
  case 0x11:
    in_ECX[0x55d] = in_ECX[0x55d] | 0x400;
    FUN_007abd90();
    break;
  case 0x12:
    in_ECX[0x55d] = in_ECX[0x55d] | 0x1400;
    FUN_007abd30();
    FUN_006b6470(local_210,2,0,0x3f800000);
    FUN_00407170();
    uStack_dc = 0;
    local_d8[0] = 0x3f800000;
    local_d8[1] = 0;
    local_d8[2] = 0x3ea8f5c3;
    FUN_004071f0(extraout_ECX_06);
    uVar37 = 0x3e800000;
LAB_007c5622:
    uVar35 = 0x3f000000;
    uVar17 = 0x3e800000;
    goto LAB_007c5631;
  case 0x13:
    if (cVar3 == '\0') {
      iVar11 = *DAT_00c71678;
      uVar23 = FUN_00748490();
      if (((uVar23 & 2) != 0) && (cVar3 = FUN_006f8120(), cVar3 == '\0')) {
        iVar11 = iVar11 + 1;
      }
      cVar3 = FUN_004f8940(0x226);
      if ((((cVar3 == '\0') || (cVar3 = FUN_006f8120(), cVar3 != '\0')) || (iVar11 != 6)) &&
         ((cVar3 = FUN_0074f030(), cVar3 == '\0' ||
          (*(int *)(*(int *)(DAT_00c71678[0x60c0] + 4) + 8) != DAT_00c71678[0x60c5])))) {
        local_20c = (int *)CONCAT31(local_20c._1_3_,1);
      }
      else {
        local_20c = (int *)((uint)local_20c & 0xffffff00);
      }
      uVar17 = FUN_007e90f0();
      FUN_006fe3d0(local_20c,uVar17,in_ECX);
    }
    else {
      local_224 = (int *)0x0;
      local_220 = (undefined4 *)0x0;
      local_21c = (undefined4 *)0x0;
      local_14 = CONCAT31(local_14._1_3_,2);
      local_208 = (int *)0x4;
      FUN_00428590(0,&local_208);
      local_208 = (int *)0x2;
      if (local_220 == local_21c) {
        FUN_00428590(local_220,&local_208);
      }
      else {
        *local_220 = 2;
        local_220 = local_220 + 1;
      }
      local_208 = (int *)0x7;
      if (local_220 == local_21c) {
        FUN_00428590(local_220,&local_208);
      }
      else {
        *local_220 = 7;
        local_220 = local_220 + 1;
      }
      local_208 = (int *)0x8;
      if (local_220 == local_21c) {
        FUN_00428590(local_220,&local_208);
      }
      else {
        *local_220 = 8;
        local_220 = local_220 + 1;
      }
      local_208 = (int *)0x12;
      if (local_220 == local_21c) {
        FUN_00428590(local_220,&local_208);
      }
      else {
        *local_220 = 0x12;
        local_220 = local_220 + 1;
      }
      local_208 = (int *)0x14;
      if (local_220 == local_21c) {
        FUN_00428590(local_220,&local_208);
      }
      else {
        *local_220 = 0x14;
        local_220 = local_220 + 1;
      }
      local_208 = (int *)0x15;
      if (local_220 == local_21c) {
        FUN_00428590(local_220,&local_208);
      }
      else {
        *local_220 = 0x15;
        local_220 = local_220 + 1;
      }
      local_208 = (int *)0xc;
      if (local_220 == local_21c) {
        FUN_00428590(local_220,&local_208);
      }
      else {
        *local_220 = 0xc;
        local_220 = local_220 + 1;
      }
      local_208 = (int *)0xb;
      if (local_220 == local_21c) {
        FUN_00428590(local_220,&local_208);
      }
      else {
        *local_220 = 0xb;
        local_220 = local_220 + 1;
      }
      local_208 = (int *)0x18;
      if (local_220 == local_21c) {
        FUN_00428590(local_220,&local_208);
      }
      else {
        *local_220 = 0x18;
        local_220 = local_220 + 1;
      }
      local_208 = (int *)0x9;
      if (local_220 == local_21c) {
        FUN_00428590(local_220,&local_208);
      }
      else {
        *local_220 = 9;
        local_220 = local_220 + 1;
      }
      local_208 = (int *)0xd;
      if (local_220 == local_21c) {
        FUN_00428590(local_220,&local_208);
      }
      else {
        *local_220 = 0xd;
        local_220 = local_220 + 1;
      }
      FUN_007cdf30(&local_224,1);
      local_14 = CONCAT31(local_14._1_3_,1);
      FID_conflict__Tidy();
    }
    break;
  case 0x14:
    uVar27 = 0;
    fVar33 = local_214;
    uVar23 = local_204;
    do {
      if ((SUB41(fVar33,0) == '\0') || (uVar27 != 0)) {
        uVar35 = 0;
        uVar17 = 0;
        if ((char)uVar23 == '\0') {
          iVar11 = FUN_007c38c0(uVar27,0,0);
          fVar33 = local_214;
          uVar23 = local_204;
          if (iVar11 != 0) break;
        }
        else {
          uVar37 = 1;
          uVar23 = uVar27;
          iVar11 = FUN_00791320(uVar27);
          FUN_007915a0(iVar11 * 2,uVar23,uVar37,uVar17,uVar35);
          fVar33 = local_214;
          uVar23 = local_204;
        }
      }
      uVar27 = uVar27 + 1;
    } while (uVar27 < 4);
    iVar11 = FUN_007e9020(2);
    local_208 = (int *)(iVar11 + 3);
    if ((char)local_204 == '\0') {
      local_208 = (int *)(iVar11 + 1);
    }
    iVar11 = 0;
    if (0 < (int)local_208) {
      do {
        local_22c = (int *)FUN_006eef60();
        if (((char)local_214 == '\0') || (local_20c = (int *)0x2, iVar11 == 0)) {
          local_20c = (int *)0x1;
        }
        uVar17 = FUN_00813520((int)&local_b4 + 4,in_ECX + 0xcf,0x42200000,0,0,0);
        iVar12 = FUN_00428b20(5,0x5a,uVar17,&DAT_00c7b640,in_ECX,local_20c,local_22c);
        *(int *)(iVar12 + 0x554) = iVar11;
        iVar11 = iVar11 + 1;
      } while (iVar11 < (int)local_208);
    }
    FUN_007abd30();
    break;
  case 0x15:
    FUN_007cb060();
    iVar12 = FUN_007dd380();
    iVar11 = in_ECX[0x766];
    in_ECX[0x4d1] = iVar12;
    if (iVar11 != 0) {
      iVar12 = FUN_007cb060();
      if (2 < iVar12) {
        iVar12 = 2;
      }
      *(int *)(iVar11 + 0x1344) = iVar12;
    }
    FUN_007c9ea0();
    iVar11 = FUN_007cafe0();
    local_22c = (int *)&DAT_00000014;
    if (iVar11 != 3) {
      local_22c = (int *)0xa;
    }
    iVar11 = FUN_007e9020(4);
    local_20c = (int *)0x0;
    local_208 = (int *)(iVar11 + 4);
    if ((char)local_204 == '\0') {
      local_208 = (int *)(iVar11 + 1);
    }
    if (0 < (int)local_208) {
      do {
        uVar17 = FUN_006eef60();
        uVar35 = FUN_00813520((int)&local_b4 + 4,in_ECX + 0xcf,0x42200000,0,0,0);
        iVar11 = FUN_00428b20(5,local_22c,uVar35,&DAT_00c7b640,in_ECX,1,uVar17);
        *(int **)(iVar11 + 0x554) = local_20c;
        local_20c = (int *)((int)local_20c + 1);
      } while ((int)local_20c < (int)local_208);
    }
LAB_007c5fcc:
    FUN_007abb00(param_2,"UseItem");
    break;
  case 0x16:
    in_ECX[0x105] = 0x78;
    uVar17 = 0x78;
    if (cVar3 != '\0') {
      in_ECX[0x105] = 0xf0;
      uVar17 = 0xf0;
    }
    uVar35 = FUN_0042cfd0(0x3ecccccd,0x3ecccccd,0x3ecccccd);
    (**(code **)(*in_ECX + 0x3c))(uVar35,uVar17,0xffffffff,1,1);
    FUN_007abb00(param_2,"UseItem");
    break;
  case 0x17:
    *(undefined1 *)((int)DAT_00c71678 + 0x11) = 1;
    if (cVar3 != '\0') {
      FUN_00748860();
      FUN_007488d0();
      FUN_00748940(1);
    }
    FUN_0073f940();
    FUN_007abd30();
    break;
  case 0x18:
    uVar17 = FUN_006eef60();
    uVar37 = 0;
    pTVar36 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
    pTVar34 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
    uVar35 = 0;
    uVar17 = FUN_00428b20(1000,0x22,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar17);
    piVar16 = (int *)__RTDynamicCast(uVar17,uVar35,pTVar34,pTVar36,uVar37);
    uVar17 = FUN_00435a80();
    (**(code **)(*piVar16 + 0x3c))(uVar17,0xffffffff,0xff,0,1);
    if ((char)local_204 != '\0') {
      FUN_0092e230(0x25);
      FUN_0092df00(0x25,extraout_ECX_08,0,0,0x3f800000);
      FUN_0092df00(0x25,extraout_ECX_09,0x14,0,0x3f000000);
      FUN_00703670(3);
      piVar16[0x39] = (int)((float)piVar16[0x39] + (float)piVar16[0x39]);
      piVar16[0x3a] = (int)((float)piVar16[0x3a] + (float)piVar16[0x3a]);
    }
    (**(code **)(*piVar16 + 0xc))();
    FUN_007a6300(extraout_ECX_10);
    local_20c = (int *)0x0;
    local_208 = (int *)DAT_00c71678[0x60c0];
    if (local_208[0x499] != 0) {
      do {
        piVar16 = *(int **)(local_208[0x497] + (int)local_20c * 4);
        if ((piVar16 != in_ECX) && (cVar3 = FUN_006ac560(0), cVar3 != '\0')) {
          if ((char)local_204 == '\0') {
            FUN_00431310(in_ECX);
            uVar17 = 0x96;
          }
          else {
            cVar3 = (**(code **)(*piVar16 + 0x4c))();
            if ((cVar3 == '\0') && ((piVar16[0x5a] & 0x20000000U) == 0)) {
              FUN_00431310(in_ECX);
              FUN_006ad870(&uStack_e8,0xffffffff,0,1);
              if (piVar16[10] == 0x104) {
                if (piVar16[0xef] != 0) {
                  local_22c = piVar16 + 0xef;
                  FUN_004cf210(&local_22c);
                }
                piVar16[0xef] = 0;
              }
              goto LAB_007c62d0;
            }
            FUN_00431310(in_ECX);
            uVar17 = 300;
          }
          FUN_006ad870(&uStack_e8,uVar17,0,0);
        }
LAB_007c62d0:
        local_20c = (int *)((int)local_20c + 1);
      } while (local_20c < (int *)local_208[0x499]);
    }
    if ((char)local_204 == '\0') {
LAB_007c7497:
      FUN_007abb00(param_2,"UseItem");
    }
    else {
      FUN_00407170();
      uStack_dc = 0x40000000;
      local_d8[0] = 0;
      local_d8[1] = 0x3f800000;
      local_d8[2] = 0x3f800000;
      FUN_009960b0(extraout_ECX_11);
      FUN_007abb00(param_2,"UseItem");
    }
    break;
  case 0x19:
    FUN_0074a2d0(4,0);
    if ((char)local_204 != '\0') {
      uVar4 = FUN_007706e0(0x28e,0);
      local_214 = (float)CONCAT13(uVar4,(undefined3)local_214);
      cVar3 = FUN_007706e0(0x4b,0);
      if (((cVar3 == '\0') && (cVar3 = FUN_007706e0(0x12f,0), cVar3 == '\0')) &&
         ((cVar3 = FUN_007706e0(0x2e,0), cVar3 == '\0' && (iVar11 = FUN_007c7960(), iVar11 != 0x12f)
          ))) {
        bVar30 = false;
      }
      else {
        bVar30 = true;
      }
      piVar16 = DAT_00c71678;
      if ((local_214._3_1_ == '\0') && (!bVar30)) {
        uVar23 = 0;
        do {
          uVar21 = -(uint)((uVar23 & 0x7ff) != 0) & uVar23 & 0x7ff;
          uVar27 = 0xe;
          if (uVar21 < 0xe) {
            uVar27 = uVar21;
          }
          uVar23 = uVar23 + 1;
          *(undefined1 *)(uVar27 + 0x1af20 + (int)piVar16) = 0;
        } while ((int)uVar23 < 0xe);
        FUN_007abd90();
        break;
      }
    }
    goto LAB_007c679f;
  case 0x1a:
    uVar17 = FUN_006eef60();
    uVar37 = 0;
    pTVar36 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
    pTVar34 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
    uVar35 = 0;
    uVar17 = FUN_00428b20(1000,0x4e,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0,uVar17);
    piVar16 = (int *)__RTDynamicCast(uVar17,uVar35,pTVar34,pTVar36,uVar37);
    if ((char)local_204 != '\0') {
      piVar16[0x11e] = 0x40000000;
    }
    goto LAB_007c6454;
  case 0x1b:
    if ((int)(DAT_00c7169c[0xa908] - DAT_00c7169c[0xa907] & 0xfffffffcU) < 0x19) {
      uVar17 = 0;
    }
    else {
      uVar17 = *(undefined4 *)(DAT_00c7169c[0xa907] + 0x18);
    }
    FUN_0075d1d0(uVar17,0);
    FUN_007abd30();
    cVar3 = (char)local_204;
    iVar11 = 900;
    if (cVar3 != '\0') {
      iVar11 = 0x708;
    }
    in_ECX[0x517] = in_ECX[0x517] + iVar11;
    goto LAB_007c7557;
  case 0x1c:
    FUN_009302e0(0x6c,1,1);
    if ((char)local_204 != '\0') {
      FUN_00758a70(0x14,0,0);
    }
    FUN_007abd30();
    break;
  case 0x1d:
    FUN_00930390(0x1d,1,1);
    if ((char)local_204 == '\0') goto LAB_007c679f;
    FUN_007d2a40(1);
    FUN_007abd90();
    break;
  case 0x1e:
    FUN_006b6470(0x25,2,0,0x3f800000);
    if ((int)(DAT_00c7169c[0xa908] - DAT_00c7169c[0xa907] & 0xfffffffcU) < 0x71) {
      uVar17 = 0;
    }
    else {
      uVar17 = *(undefined4 *)(DAT_00c7169c[0xa907] + 0x70);
    }
    FUN_00435f80(uVar17);
    local_220 = (undefined4 *)0x1e;
    if ((char)local_204 != '\0') {
      local_220 = (undefined4 *)0x12c;
    }
LAB_007c5476:
    FUN_00930220(local_228,1,1);
LAB_007c548c:
    FUN_007abd90();
    FUN_007a6300(extraout_ECX_02);
    break;
  case 0x1f:
    FUN_0074a2d0(0x20,0);
    if (DAT_00c7169c[0xa902] - DAT_00c7169c[0xa901] >> 2 < 0x157) {
      uVar17 = 0;
    }
    else {
      uVar17 = *(undefined4 *)(DAT_00c7169c[0xa901] + 0x558);
    }
    FUN_0075d1d0(uVar17,0);
    if ((char)local_204 != '\0') {
      local_224 = (int *)0x0;
      local_210 = (undefined4 *)0x0;
      local_220 = (undefined4 *)0x0;
      local_21c = (undefined4 *)0x0;
      local_14 = CONCAT31(local_14._1_3_,4);
      iVar11 = FUN_0071f600(1);
      puVar15 = (undefined4 *)0x0;
      if (iVar11 == 0) {
        local_22c = (int *)0x1;
        FUN_00428590(0,&local_22c);
        local_210 = local_21c;
        puVar15 = local_220;
      }
      iVar11 = FUN_0071f600(4);
      if (iVar11 == 0) {
        local_22c = (int *)&DAT_00000004;
        if (puVar15 == local_210) {
          FUN_00428590(puVar15,&local_22c);
          local_210 = local_21c;
          puVar15 = local_220;
        }
        else {
          *puVar15 = 4;
          local_220 = puVar15 + 1;
          puVar15 = local_220;
        }
      }
      iVar11 = FUN_0071f600(8);
      if (iVar11 == 0) {
        local_22c = (int *)&DAT_00000008;
        if (puVar15 == local_210) {
          FUN_00428590(puVar15,&local_22c);
          local_210 = local_21c;
          puVar15 = local_220;
        }
        else {
          *puVar15 = 8;
          local_220 = puVar15 + 1;
          puVar15 = local_220;
        }
      }
      iVar11 = FUN_0071f600(0x40);
      if (iVar11 == 0) {
        local_22c = (int *)0x40;
        if (puVar15 == local_210) {
          FUN_00428590(puVar15,&local_22c);
          local_210 = local_21c;
          puVar15 = local_220;
        }
        else {
          *puVar15 = 0x40;
          local_220 = puVar15 + 1;
          puVar15 = local_220;
        }
      }
      iVar11 = (int)puVar15 - (int)local_224 >> 2;
      if (iVar11 != 0) {
        iVar11 = FUN_007e9020(iVar11);
        FUN_0074a2d0(local_224[iVar11],0);
      }
      local_14 = CONCAT31(local_14._1_3_,1);
      if (local_224 != (int *)0x0) {
        deallocate(local_224,(int)local_210 - (int)local_224 >> 2);
      }
    }
LAB_007c679f:
    FUN_007abd90();
    break;
  case 0x20:
    FUN_007abb00(param_2,"UseItem");
    in_ECX[0x55d] = in_ECX[0x55d] | 0x800;
    FUN_0075e320(0xd,(local_204 & 0xff) + 1);
    break;
  case 0x21:
    FUN_007abb00(param_2,"UseItem");
    in_ECX[0x55d] = in_ECX[0x55d] | 0x800;
    break;
  case 0x22:
    iVar11 = DAT_00c71678[0x60c0];
    local_210 = (undefined4 *)0x1;
    local_214 = (float)((uint)local_214 & 0xffffff);
    if (1 < *(int *)(iVar11 + 0xc) + -1) {
      do {
        local_208 = (int *)0x1;
        puVar15 = local_210;
        if (1 < *(int *)(iVar11 + 0x10) + -1) {
          do {
            if ((((-1 < (int)puVar15) &&
                 (local_20c = *(int **)(iVar11 + 0xc), (int)puVar15 < (int)local_20c)) &&
                (-1 < (int)local_208)) &&
               ((((int)local_208 < *(int *)(iVar11 + 0x10) &&
                 (puVar28 = (undefined4 *)((int)local_208 * (int)local_20c + (int)local_210),
                 puVar15 = local_210, -1 < (int)puVar28)) &&
                ((piVar16 = *(int **)(iVar11 + 0x24 + (int)puVar28 * 4), piVar16 != (int *)0x0 &&
                 (piVar16[1] == 0xe)))))) {
              iVar11 = piVar16[9];
              in_ECX[0x4dc] = in_ECX[0x4dc] + 1;
              local_22c = (int *)((float)(iVar11 / (int)local_20c) * 40.0 + 120.0);
              FUN_00638e30(&DAT_00c7b640);
              if ((char)local_204 != '\0') {
                iVar11 = piVar16[9];
                iVar12 = *(int *)(DAT_00c71678[0x60c0] + 0xc);
                in_ECX[0x4dc] = in_ECX[0x4dc] + 1;
                local_b4 = CONCAT44((float)(iVar11 % iVar12) * 40.0 + 40.0,(uint)local_b4);
                local_ac = (undefined1  [4])((float)(iVar11 / iVar12) * 40.0 + 120.0);
                FUN_00638e30(&DAT_00c7b640);
              }
              pcVar1 = *(code **)(*piVar16 + 0x14);
              FUN_00431310(in_ECX);
              (*pcVar1)(0,&uStack_e8);
              local_214 = (float)CONCAT13(1,(undefined3)local_214);
              puVar15 = local_210;
            }
            local_208 = (int *)((int)local_208 + 1);
            iVar11 = DAT_00c71678[0x60c0];
          } while ((int)local_208 < *(int *)(iVar11 + 0x10) + -1);
        }
        local_210 = (undefined4 *)((int)puVar15 + 1);
        iVar11 = DAT_00c71678[0x60c0];
      } while ((int)local_210 < *(int *)(iVar11 + 0xc) + -1);
      if (local_214._3_1_ != '\0') goto LAB_007c7497;
    }
    iVar11 = FUN_007e9020(2);
    iVar11 = iVar11 + 1;
    if (iVar11 < 1) goto LAB_007c7497;
    do {
      in_ECX[0x4dc] = in_ECX[0x4dc] + 1;
      FUN_00638e30(&DAT_00c7b640);
      if ((char)local_204 != '\0') {
        in_ECX[0x4dc] = in_ECX[0x4dc] + 1;
        FUN_00638e30(&DAT_00c7b640);
      }
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
    FUN_007abb00(param_2,"UseItem");
    break;
  case 0x23:
    iVar11 = FUN_004566b0();
    bVar30 = false;
    if (iVar11 == 0) {
      iVar11 = FUN_007e9020(3);
      iVar11 = iVar11 + 1;
      bVar30 = iVar11 == 0;
    }
    if (bVar30 || iVar11 < 0) goto LAB_007c7497;
    do {
      in_ECX[0x4dc] = in_ECX[0x4dc] + 1;
      FUN_00638e30(&DAT_00c7b640);
      if ((char)local_204 != '\0') {
        in_ECX[0x4dc] = in_ECX[0x4dc] + 1;
        FUN_00638e30(&DAT_00c7b640);
      }
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
    FUN_007abb00(param_2,"UseItem");
    break;
  case 0x24:
    FUN_009302e0(0x5d,1,1);
    cVar3 = '\0';
    if ((char)local_204 != '\0') {
      FUN_00703670(0x1e);
      local_22c = (int *)DAT_00c7169c[0xa907];
      iVar11 = DAT_00c7169c[0xa908] - (int)local_22c >> 2;
      if (iVar11 < 0x2a) {
        iVar12 = 0;
      }
      else {
        iVar12 = local_22c[0x29];
      }
      cVar3 = FUN_009305c0(iVar12);
      if (cVar3 == '\0') {
        if (iVar11 < 0x2a) {
          iVar11 = 0;
        }
        else {
          iVar11 = local_22c[0x29];
        }
        FUN_00435f80(iVar11);
        FUN_00930220(extraout_ECX_12,1,1);
        FUN_009302e0(0x12e,0,1);
      }
      break;
    }
    goto LAB_007c7557;
  case 0x25:
    if (1 < DAT_00c71678[0x9985]) {
      piVar16 = (int *)FUN_0090b0e0();
      if (piVar16 != in_ECX) goto LAB_007c7497;
      cVar3 = (char)local_204;
    }
    uVar17 = 900;
    if (cVar3 != '\0') {
      uVar17 = 0xa8c;
    }
    FUN_00753cc0(uVar17);
    FUN_007abb00(param_2,"UseItem");
    break;
  case 0x26:
    uVar17 = 3;
    if (cVar3 != '\0') {
      uVar17 = 0xc;
    }
    FUN_007599d0(uVar17,in_ECX + 0xcf,0);
    FUN_007abb00(param_2,"UseItem");
    break;
  case 0x27:
    local_210 = (undefined4 *)0x3;
    if (cVar3 != '\0') {
      local_210 = (undefined4 *)&DAT_00000009;
    }
    iVar11 = 0;
    do {
      uVar17 = FUN_006eef60();
      piVar16 = (int *)((((float)iVar11 * 360.0) / 3.0) * 0.017453292);
      local_22c = piVar16;
      FUN_0041d540();
      local_20c = piVar16;
      FUN_0041d520();
      if ((char)local_204 == '\0') {
        local_208 = (int *)0x42200000;
      }
      else {
        local_208 = (int *)0x42a00000;
      }
      iVar12 = FUN_006eef60();
      fVar33 = (float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) * 2.3283064e-10
               * (float)local_208 + 35.0;
      local_ac = (undefined1  [4])(fVar33 * (float)local_22c + (float)in_ECX[0xd0]);
      local_b4 = CONCAT44(fVar33 * (float)local_20c + (float)in_ECX[0xcf],(uint)local_b4);
      piVar16 = (int *)FUN_00428b20(1000,0x5e,(int)&local_b4 + 4,&DAT_00c7b640,in_ECX,0,uVar17);
      piVar16[0x5a] = piVar16[0x5a] | 0x20000000;
      piVar16[0x39] = 0x40a00000;
      piVar16[0x3a] = 0x40a00000;
      piVar16[0x5b] = piVar16[0x5b];
      if ((char)local_204 != '\0') {
        piVar16[0x117] = 900;
        piVar16[0x118] = 900;
      }
      (**(code **)(*piVar16 + 0xc))();
      iVar11 = iVar11 + 1;
    } while (iVar11 < (int)local_210);
    FUN_007abb00(param_2,"UseItem");
    break;
  case 0x28:
    local_210 = (undefined4 *)0x3;
    if (cVar3 != '\0') {
      local_210 = (undefined4 *)&DAT_00000009;
    }
    iVar11 = 0;
    do {
      uVar17 = FUN_006eef60();
      piVar16 = (int *)((((float)iVar11 * 360.0) / 3.0) * 0.017453292);
      local_22c = piVar16;
      FUN_0041d540();
      local_20c = piVar16;
      FUN_0041d520();
      if ((char)local_204 == '\0') {
        local_208 = (int *)0x42200000;
      }
      else {
        local_208 = (int *)0x42a00000;
      }
      iVar12 = FUN_006eef60();
      fVar33 = (float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) * 2.3283064e-10
               * (float)local_208 + 35.0;
      local_ac = (undefined1  [4])(fVar33 * (float)local_22c + (float)in_ECX[0xd0]);
      local_b4 = CONCAT44(fVar33 * (float)local_20c + (float)in_ECX[0xcf],(uint)local_b4);
      piVar16 = (int *)FUN_00428b20(1000,0x2d,(int)&local_b4 + 4,&DAT_00c7b640,in_ECX,0,uVar17);
      piVar16[0x5a] = piVar16[0x5a] | 0x20000000;
      piVar16[0x39] = 0x40a00000;
      piVar16[0x3a] = 0x40a00000;
      piVar16[0x5b] = piVar16[0x5b];
      if ((char)local_204 != '\0') {
        piVar16[0x117] = 900;
        piVar16[0x118] = 900;
      }
      (**(code **)(*piVar16 + 0xc))();
      iVar11 = iVar11 + 1;
    } while (iVar11 < (int)local_210);
    FUN_007abb00(param_2,"UseItem");
    break;
  case 0x29:
    if (cVar3 != '\0') {
      FUN_00428a80(0x18,1);
    }
    FUN_0081edf0(1);
    FUN_00456720(0x7fffffff);
    FUN_007abb00(param_2,"UseItem");
    break;
  case 0x2a:
    if (cVar3 != '\0') {
      FUN_00428a80(0x19,1);
    }
    FUN_0081edf0(2);
    iVar11 = FUN_007e9020(2);
    in_ECX[0x63a] = (iVar11 + 2) * 900;
    FUN_009302e0(0x1c,0,1);
    FUN_007abb00(param_2,"UseItem");
    break;
  case 0x2b:
    if (cVar3 != '\0') {
      if (in_ECX[0x5b0] != 0) {
        in_ECX[0x5b0] = in_ECX[0x5b0] | 0x8000;
      }
      if (in_ECX[0x5b1] != 0) {
        in_ECX[0x5b1] = in_ECX[0x5b1] | 0x8000;
      }
      in_ECX[0x55d] = in_ECX[0x55d] | 0xffff;
      FUN_00763570();
    }
    FUN_005b39d0((int)&local_214 + 2,0x1df,1,0xffffffff,0);
    FUN_007abb00(param_2,"UseItem");
    break;
  case 0x2c:
    if (cVar3 == '\0') {
      uVar17 = FUN_006eef60();
      pfVar13 = (float *)FUN_0067f1d0();
      uVar37 = 0;
      pTVar36 = &IsaacRepentancePlus::Entity_Tear::RTTI_Type_Descriptor;
      pTVar34 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
      uVar35 = 0;
      local_ac = (undefined1  [4])(pfVar13[1] * 10.0 * (float)in_ECX[0x519]);
      local_b4 = CONCAT44(*pfVar13 * 10.0 * (float)in_ECX[0x519],(uint)local_b4);
      uVar17 = FUN_00428b20(2,0,in_ECX + 0xcf,(int)&local_b4 + 4,in_ECX,0,uVar17);
      piVar16 = (int *)__RTDynamicCast(uVar17,uVar35,pTVar34,pTVar36,uVar37);
      (**(code **)(*piVar16 + 0x40))(0x43480000);
      puVar15 = (undefined4 *)FUN_00435c20(&DAT_00c34bd0);
      FUN_00676150(*puVar15,puVar15[1],puVar15[2],puVar15[3]);
      piVar16[0x106] = 0x3f19999a;
      piVar16[0x105] = -0x3eb00000;
      uVar17 = FUN_004238f0(0x3f800000);
      (**(code **)(*piVar16 + 0x3c))(uVar17,0xffffffff,0xff,0,1);
      (**(code **)(*piVar16 + 0xc))();
    }
    else {
      local_20c = (int *)0x6;
      do {
        pfVar13 = (float *)FUN_0067f1d0();
        fVar33 = *pfVar13;
        local_214 = pfVar13[1];
        local_210 = (undefined4 *)in_ECX[0x519];
        iVar11 = FUN_006eef60();
        fVar31 = (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                 2.3283064e-10 * 3.14;
        piVar16 = (int *)(fVar31 + fVar31);
        local_22c = piVar16;
        FUN_0041d540();
        local_208 = piVar16;
        FUN_0041d520();
        iVar11 = FUN_006eef60();
        fVar31 = (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                 2.3283064e-10;
        local_b4 = CONCAT44(((float)local_208 + (float)local_208) * fVar31 +
                            fVar33 * 8.0 * (float)local_210,(uint)local_b4);
        local_ac = (undefined1  [4])
                   (((float)local_22c + (float)local_22c) * fVar31 +
                   local_214 * 8.0 * (float)local_210);
        iVar11 = FUN_006eef60();
        local_208 = (int *)((float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                            2.3283064e-10 + 0.8);
        uVar17 = FUN_006eef60();
        uVar37 = 0;
        pTVar36 = &IsaacRepentancePlus::Entity_Tear::RTTI_Type_Descriptor;
        pTVar34 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
        uVar35 = 0;
        uVar17 = FUN_00428b20(2,0,in_ECX + 0xcf,(int)&local_b4 + 4,in_ECX,0,uVar17);
        piVar14 = (int *)__RTDynamicCast(uVar17,uVar35,pTVar34,pTVar36,uVar37);
        (**(code **)(*piVar14 + 0x40))((float)local_208 * 200.0);
        puVar15 = (undefined4 *)FUN_00435c20(&DAT_00c34bd0);
        FUN_00676150(*puVar15,puVar15[1],puVar15[2],puVar15[3]);
        piVar14[0x106] = 0x3f19999a;
        iVar11 = FUN_006eef60();
        piVar14[0x105] =
             (int)(-9.0 - (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                          2.3283064e-10 * 5.0);
        piVar16 = local_208;
        if ((float)local_208 <= 0.01) {
          piVar16 = (int *)0x3c23d70a;
        }
        piVar14[0x109] = (int)piVar16;
        piVar14[0x108] = (int)piVar16;
        FUN_00677780();
        FUN_00682ed0();
        local_ec = 0x3f000000;
        uStack_e8 = 0x3f666666;
        uStack_e4 = 0x3ecccccd;
        uStack_e0 = 0x3f800000;
        (**(code **)(*piVar14 + 0x3c))(&local_ec,0xffffffff,0xff,0,1);
        (**(code **)(*piVar14 + 0xc))();
        local_20c = (int *)((int)local_20c + -1);
      } while (local_20c != (int *)0x0);
      local_20c = (int *)0x0;
    }
    break;
  case 0x2d:
    if (cVar3 == '\0') {
      FUN_005b39d0((int)&local_214 + 2,0x12a,1,0xffffffff,0);
      goto LAB_007c7497;
    }
    FUN_009302e0(0x5d,1,1);
    FUN_007abb00(param_2,"UseItem");
    break;
  case 0x2e:
    uVar23 = param_2;
    if (in_ECX[0x5ce] != 0) {
      uVar23 = in_ECX[0x5ce];
    }
    uVar17 = FUN_006eef60();
    uVar35 = FUN_00813520(&local_220,in_ECX + 0xcf,0x42200000,0,0,0);
    uVar27 = uVar23 | 0x800;
    if ((char)local_204 == '\0') {
      uVar27 = uVar23;
    }
    piVar16 = (int *)FUN_00428b20(5,0x46,uVar35,&DAT_00c7b640,in_ECX,uVar27,uVar17);
LAB_007c6454:
    (**(code **)(*piVar16 + 0xc))();
    FUN_007abb00(param_2,"UseItem");
    break;
  case 0x2f:
    in_ECX[0x55d] = in_ECX[0x55d] | 4;
    FUN_007abd90();
    break;
  case 0x30:
    in_ECX[0x55d] = in_ECX[0x55d] | 0x1004;
    FUN_007abd30();
    FUN_006b6470(local_210,2,0,0x3f800000);
    FUN_00407170();
    uStack_dc = 0x3fa66666;
    local_d8[0] = 0x3fa66666;
    local_d8[1] = 0x3fa66666;
    local_d8[2] = 0x3f000000;
    FUN_004071f0(extraout_ECX_07);
    uVar37 = 0x3f000000;
    uVar35 = 0x3f000000;
    uVar17 = 0x3f000000;
LAB_007c5631:
    uVar17 = FUN_0042cfd0(uVar17,uVar35,uVar37);
    (**(code **)(*in_ECX + 0x3c))(uVar17,0xf,0xff,1,1);
    break;
  case 0x31:
    local_168[0] = 7;
    local_168[1] = 0x10;
    local_168[2] = 0xc;
    local_168[3] = 0xe;
    local_d8[6] = 0;
    local_d8[7] = 2;
    local_d8[8] = 8;
    local_b4 = 0x40000000010;
    local_ac = (undefined1  [4])0x4;
    local_168[4] = 0x12;
    local_168[5] = 0x30;
    local_d8[0] = 6;
    local_d8[1] = 0xf;
    local_d8[2] = 0xb;
    local_d8[3] = 0xd;
    local_d8[4] = 0x11;
    local_d8[5] = 0x2f;
    local_13c[0] = (undefined4 ****)0xb6b3ac;
    local_13c[1] = (undefined4 ****)0xb6b398;
    local_13c[2] = (undefined4 ****)0xb6b500;
    local_13c[3] = (undefined4 ****)0xb6b4ec;
    local_12c = (undefined4 ***)0xb6b52c;
    pppuStack_128 = (undefined4 ***)0xb6b514;
    cVar3 = FUN_007706e0(0x4b,0);
    if (((cVar3 == '\0') && (cVar3 = FUN_007706e0(0x12f,0), cVar3 == '\0')) &&
       ((cVar3 = FUN_007706e0(0x2e,0), cVar3 == '\0' && (iVar11 = FUN_007c7960(), iVar11 != 0x12f)))
       ) {
      local_215 = '\0';
      uVar4 = FUN_007706e0(0x28e,0);
      local_214 = (float)CONCAT13(uVar4,(undefined3)local_214);
    }
    else {
      cVar3 = FUN_007706e0(0x28e,0);
      fVar33 = local_214;
      local_214 = (float)CONCAT13(cVar3,(undefined3)local_214);
      local_215 = '\x01';
      if (cVar3 != '\0') {
        local_214 = (float)((uint)fVar33 & 0xffffff);
        local_215 = '\0';
      }
    }
    local_224 = (int *)0x0;
    local_220 = (undefined4 *)0x0;
    local_21c = (undefined4 *)0x0;
    local_14 = CONCAT31(local_14._1_3_,3);
    FUN_0042c880(6);
    local_20c = (int *)0x0;
    puVar15 = local_21c;
    do {
      if (local_220 == puVar15) {
        FUN_0042c920(local_220,&local_20c);
        puVar15 = local_21c;
      }
      else {
        *local_220 = local_20c;
        local_220 = local_220 + 1;
      }
      puVar28 = local_220;
      local_20c = (int *)((int)local_20c + 1);
    } while (local_20c < &DAT_00000006);
    FUN_005cc070(local_224,local_220);
    if ((*local_224 == 0) && (cVar3 = FUN_007c40e0(6), cVar3 == '\0')) {
      *local_224 = puVar28[-1];
      puVar28[-1] = 0;
    }
    piVar16 = local_224;
    bVar22 = (byte)local_204;
    if (local_214._3_1_ == '\0') {
      piVar14 = (int *)(in_ECX[0x5b5] + local_168[local_224[1]] * 4);
      *piVar14 = *piVar14 + 1;
      if (bVar22 != 0) {
        piVar14 = (int *)(in_ECX[0x5b5] + local_168[local_224[1]] * 4);
        *piVar14 = *piVar14 + 1;
      }
      in_ECX[0x55d] = in_ECX[0x55d] | local_d8[local_224[1] + 6];
      if (local_224[1] == 0) {
        FUN_007588a0((local_204 & 0xff) * 2 + 2,0);
        bVar22 = (byte)local_204;
      }
    }
    if (local_215 == '\0') {
      piVar14 = (int *)(in_ECX[0x5b5] + local_d8[*piVar16] * 4);
      *piVar14 = *piVar14 + 1;
      if (bVar22 != 0) {
        piVar14 = (int *)(in_ECX[0x5b5] + local_d8[*piVar16] * 4);
        *piVar14 = *piVar14 + 1;
      }
      in_ECX[0x55d] = in_ECX[0x55d] | local_d8[*piVar16 + 6];
      if (*piVar16 == 0) {
        FUN_007588a0((bVar22 ^ 1) * 2 + -4,0);
        FUN_007caad0();
      }
    }
    if (local_22c == (int *)0x0) {
      if (local_215 == '\0') {
        if (local_214._3_1_ == '\0') {
          FUN_00420a80(&uStack_e0,local_13c[piVar16[1]],&DAT_00b6b4c0,1);
          pcVar19 = (char *)FUN_009586f0(DAT_00c7169c + 0x12a48,&uStack_e0);
          pcVar9 = pcVar19;
          do {
            cVar3 = *pcVar9;
            pcVar9[(int)(local_a8 + -(int)pcVar19)] = cVar3;
            pcVar9 = pcVar9 + 1;
          } while (cVar3 != '\0');
          puVar2 = (undefined2 *)(local_ac + 3);
          do {
            puVar20 = puVar2;
            puVar2 = (undefined2 *)((int)puVar20 + 1);
          } while (*(char *)((int)puVar20 + 1) != '\0');
          *(undefined2 *)((int)puVar20 + 1) = 0x202c;
          *(undefined1 *)((int)puVar20 + 3) = 0;
          FUN_00420a80(&uStack_e0,local_13c[*piVar16],&DAT_00b6b4b8,2);
          pcVar19 = (char *)FUN_009586f0(DAT_00c7169c + 0x12a48,&uStack_e0);
          pcVar9 = pcVar19;
          do {
            cVar3 = *pcVar9;
            pcVar9 = pcVar9 + 1;
          } while (cVar3 != '\0');
          pcVar29 = local_ac + 3;
          do {
            pcVar26 = pcVar29 + 1;
            pcVar29 = pcVar29 + 1;
          } while (*pcVar26 != '\0');
          pcVar26 = pcVar19;
          for (uVar23 = (uint)((int)pcVar9 - (int)pcVar19) >> 2; uVar23 != 0; uVar23 = uVar23 - 1) {
            *(undefined4 *)pcVar29 = *(undefined4 *)pcVar26;
            pcVar26 = pcVar26 + 4;
            pcVar29 = pcVar29 + 4;
          }
          for (uVar23 = (int)pcVar9 - (int)pcVar19 & 3; piVar16 = local_224, uVar23 != 0;
              uVar23 = uVar23 - 1) {
            *pcVar29 = *pcVar26;
            pcVar26 = pcVar26 + 1;
            pcVar29 = pcVar29 + 1;
          }
        }
        else {
          FUN_00420a80(&uStack_e0,local_13c[*piVar16],&DAT_00b6b4b8,1);
          pcVar19 = (char *)FUN_009586f0(DAT_00c7169c + 0x12a48,&uStack_e0);
          pcVar9 = pcVar19;
          do {
            cVar3 = *pcVar9;
            pcVar9[(int)(local_a8 + -(int)pcVar19)] = cVar3;
            pcVar9 = pcVar9 + 1;
          } while (cVar3 != '\0');
        }
      }
      else {
        FUN_00420a80(&uStack_e0,local_13c[piVar16[1]],&DAT_00b6b4c0,1);
        pcVar19 = (char *)FUN_009586f0(DAT_00c7169c + 0x12a48,&uStack_e0);
        pcVar9 = pcVar19;
        do {
          cVar3 = *pcVar9;
          pcVar9[(int)(local_a8 + -(int)pcVar19)] = cVar3;
          pcVar9 = pcVar9 + 1;
        } while (cVar3 != '\0');
      }
      iVar11 = toupper((int)local_a8[0]);
      local_a8[0] = (char)iVar11;
      pppppuVar8 = &local_104;
      if (0xf < local_f4._4_4_) {
        pppppuVar8 = (undefined4 *****)local_104;
      }
      FUN_009a3410(in_ECX,pppppuVar8,local_a8);
    }
    if (local_215 == '\0') {
      if (local_214._3_1_ == '\0') {
        FUN_007abd30();
      }
      else {
        FUN_007abd90();
      }
    }
    else {
      FUN_007abd30();
      FUN_006b6470(local_210,2,0,0x3f800000);
    }
    local_14 = CONCAT31(local_14._1_3_,1);
    deallocate(piVar16,(int)local_21c - (int)piVar16 >> 2);
    break;
  default:
    if (DAT_00c7169c[0xa90e] - DAT_00c7169c[0xa90d] >> 2 <= (int)param_1) {
      FUN_00a112c0(1,"Pill %d Effect Not Implemented!\n",param_1);
      break;
    }
    goto LAB_007c7557;
  }
  cVar3 = (char)local_204;
LAB_007c7557:
  if (((local_216 != '\0') && (local_23c != 0)) &&
     (iVar11 = *(int *)(local_23c + 0x3c), iVar11 != 0)) {
    if (cVar3 != '\0') {
      iVar11 = *(int *)(local_23c + 0x40);
    }
    FUN_007cb5d0(iVar11,*(undefined4 *)(local_23c + 0x44),uVar25);
  }
  FUN_00863da0(param_1,in_ECX,local_240);
  if ((char)local_204 != '\0') {
    cVar3 = FUN_0040a4d0("Happy");
    if (cVar3 == '\0') {
      cVar3 = FUN_0040a4d0(&DAT_00b1cdf8);
      if (cVar3 == '\0') goto LAB_007c7658;
      FUN_0092e230(0x10b);
      uVar25 = 0x25b;
    }
    else {
      FUN_0092e230(0x10c);
      uVar25 = 0x25a;
    }
    FUN_0092dc30(uVar25,0x3f800000,2,0,0x3f800000,0);
  }
LAB_007c7658:
  cVar3 = FUN_007706e0(0x28e,0);
  if ((cVar3 != '\0') &&
     (((in_ECX[0x55d] = in_ECX[0x55d] | 1, param_1 == 0x19 || (param_1 == 1)) ||
      ((((param_1 == 0x1b || ((param_1 == 0x16 || (param_1 == 0x1d)))) || (param_1 == 0x1f)) ||
       ((param_1 == 0x25 || (param_1 == 0x2a)))))))) {
    local_b4 = 0x30000000d;
    local_d8[8] = *(undefined4 *)(uVar7 * 0x10 + iVar6);
    local_ac = (undefined1  [4])0x1b;
    uVar25 = FUN_007e90f0();
    uVar17 = FUN_00813520(&local_220,in_ECX + 0xcf,0x42200000,0,0,0);
    FUN_00428b20(5,10,uVar17,&DAT_00c7b640,0,6,uVar25);
  }
  if ((param_2 != 0) && (uVar5 != 0xe)) {
    in_ECX[0x5ce] = param_2;
  }
  if ((undefined4 ****)0xf < pppuStack_108) {
    ppppuVar24 = (undefined4 ****)((int)pppuStack_108 + 1);
    pppppuVar8 = (undefined4 *****)local_11c;
    if ((undefined4 ****)0xfff < ppppuVar24) {
      pppppuVar8 = (undefined4 *****)local_11c[-1];
      ppppuVar24 = (undefined4 ****)(pppuStack_108 + 9);
      if ((undefined1 *)0x1f < (undefined1 *)((int)local_11c + (-4 - (int)pppppuVar8)))
      goto LAB_007c77b1;
    }
    FUN_00aef15c(pppppuVar8,ppppuVar24);
  }
  local_10c = (undefined4 ****)0x0;
  pppuStack_108 = (undefined4 ****)0xf;
  local_11c = (undefined4 ****)((uint)local_11c & 0xffffff00);
  if (0xf < local_f4._4_4_) {
    uVar5 = local_f4._4_4_ + 1;
    pppppuVar8 = (undefined4 *****)local_104;
    if (0xfff < uVar5) {
      pppppuVar8 = (undefined4 *****)local_104[-1];
      uVar5 = local_f4._4_4_ + 0x24;
      if (0x1f < (uint)((int)local_104 + (-4 - (int)pppppuVar8))) {
LAB_007c77b1:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pppppuVar8,uVar5);
  }
  ExceptionList = local_1c;
  return;
}

