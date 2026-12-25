/* Static decompiler output; not original source. Address 0x008e5f40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008e5f40(int *param_1,undefined4 param_2)

{
  int *piVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  char cVar6;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  undefined4 *puVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  uint uVar14;
  int iVar15;
  int *piVar16;
  undefined **ppuStack_e0;
  int *piStack_dc;
  undefined1 local_c0 [8];
  int local_b8;
  undefined8 local_b4;
  undefined **local_ac;
  undefined1 local_a8 [4];
  int *local_a4;
  undefined4 local_a0;
  int *local_9c;
  int *local_98;
  undefined **local_94;
  int **local_90;
  int *local_8c;
  int *local_88;
  int *local_84;
  int *local_80;
  int *local_7c;
  int local_78;
  undefined8 local_74;
  int local_24;
  int local_20;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b06b72;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_b4 = CONCAT44(param_2,(undefined4)local_b4);
  local_7c = (int *)0x0;
  local_78 = 0;
  piStack_dc = (int *)0x8e5f8c;
  local_7c = (int *)FUN_00a0f4c0();
  *local_7c = (int)local_7c;
  local_7c[1] = (int)local_7c;
  local_8 = 0;
  iVar15 = *param_1;
  if (iVar15 != param_1[1]) {
    do {
      piVar1 = (int *)(iVar15 + 4);
      if (*(int **)(iVar15 + 4) == (int *)0x0) {
LAB_008e5fcd:
        if ((int *)*piVar1 == (int *)0x0) {
          pcVar8 = (char *)0x0;
        }
        else {
          piStack_dc = (int *)0x8e5fdd;
          pcVar8 = (char *)(**(code **)(*(int *)*piVar1 + 0x2c))();
        }
        pcVar2 = pcVar8 + 1;
        do {
          cVar6 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar6 != '\0');
        if (pcVar8 == pcVar2) {
          iVar7 = *piVar1;
          if (iVar7 == 0) {
            local_74 = 0;
            local_74._4_4_ = (int *)0x0;
            local_74._0_4_ = (int *)0x0;
            local_9c = (int *)local_74;
            piVar13 = local_74._4_4_;
          }
          else {
            local_9c = *(int **)(iVar7 + 8);
            piVar13 = *(int **)(iVar7 + 0xc);
          }
          piStack_dc = (int *)local_c0;
          ppuStack_e0 = (undefined **)0x8e603e;
          local_98 = piVar13;
          local_80 = local_9c;
          FUN_00731ee0();
          if (((*(char *)(local_b8 + 0xd) == '\0') && (*(int **)(local_b8 + 0x14) <= piVar13)) &&
             ((*(int **)(local_b8 + 0x14) < piVar13 || (*(int **)(local_b8 + 0x10) <= local_80)))) {
            iVar7 = local_b8;
            iVar12 = *(int *)(DAT_00c7169c + 0x4cc74);
          }
          else {
            iVar7 = *(int *)(DAT_00c7169c + 0x4cc74);
            iVar12 = iVar7;
          }
          if (iVar7 == iVar12) {
            local_ac = KAGE::Network::Multiplayer::ConstLobby::vftable;
            piStack_dc = (int *)0x8e6092;
            FUN_00a28790();
            local_8 = CONCAT31(local_8._1_3_,1);
            piStack_dc = (int *)0x8e60a2;
            FUN_00a288a0();
            if ((int *)*piVar1 == (int *)0x0) {
              local_a0 = 0;
            }
            else {
              piStack_dc = (int *)0x8e60b2;
              local_a0 = (**(code **)(*(int *)*piVar1 + 0x30))();
            }
            FUN_0085b050();
            local_84 = (int *)&ppuStack_e0;
            ppuStack_e0 = KAGE::Network::Multiplayer::ConstLobby::vftable;
            piStack_dc = (int *)0x0;
            local_8._0_1_ = 3;
            FUN_00a288a0(local_a8);
            local_8._0_1_ = 2;
            FUN_0085b300();
            if (DAT_00c73674 == 0) {
              local_74 = 0;
              local_74._4_4_ = (int *)0x0;
              local_74._0_4_ = (int *)0x0;
              iVar7 = (int)local_74._4_4_;
              iVar12 = (int)(int *)local_74;
            }
            else {
              iVar7 = *(int *)(DAT_00c73674 + 0xc);
              iVar12 = *(int *)(DAT_00c73674 + 8);
            }
            uVar9 = 0;
            uVar14 = local_20 - local_24 >> 3;
            if (uVar14 != 0) {
              do {
                if ((*(int *)(local_24 + uVar9 * 8) == iVar12) &&
                   (*(int *)(local_24 + 4 + uVar9 * 8) == iVar7)) goto LAB_008e61df;
                uVar9 = uVar9 + 1;
              } while (uVar9 < uVar14);
            }
            local_88 = local_7c;
            if (local_78 == 0xaaaaaaa) {
                    /* WARNING: Subroutine does not return */
              piStack_dc = (int *)0x8e62b3;
              std::_Xlength_error("list too long");
            }
            local_90 = &local_7c;
            local_8._0_1_ = 4;
            local_8c = (int *)0x0;
            piStack_dc = (int *)0x8e617f;
            puVar10 = (undefined4 *)FUN_00a0f4c0();
            local_74 = CONCAT44(puVar10 + 2,(int *)local_74);
            puVar10[2] = KAGE::Network::Multiplayer::ConstLobby::vftable;
            puVar10[3] = 0;
            puVar10[4] = 0;
            local_8._0_1_ = 5;
            piStack_dc = (int *)0x8e61b6;
            local_8c = puVar10;
            FUN_00a288a0();
            puVar10[5] = local_a0;
            local_78 = local_78 + 1;
            local_8c = (int *)0x0;
            puVar3 = (undefined4 *)local_88[1];
            *puVar10 = local_88;
            puVar10[1] = puVar3;
            local_88[1] = (int)puVar10;
            *puVar3 = puVar10;
LAB_008e61df:
            FUN_00426980();
            FUN_0040d040();
            FUN_0040d040();
            local_ac = KAGE::Network::Multiplayer::ConstLobby::vftable;
            local_8._0_1_ = 7;
            if (((local_a4 != (int *)0x0) &&
                (cVar6 = (**(code **)(*local_a4 + 0xc))(), cVar6 != '\0')) &&
               (DAT_00c7f60c != (code *)0x0)) {
              piStack_dc = (int *)0x8e622c;
              (*DAT_00c7f60c)();
            }
            local_8 = (uint)local_8._1_3_ << 8;
          }
        }
      }
      else {
        piStack_dc = (int *)0x8e5fc4;
        iVar7 = (**(code **)(**(int **)(iVar15 + 4) + 0x30))();
        if (iVar7 != 5) goto LAB_008e5fcd;
      }
      iVar15 = iVar15 + 0xc;
    } while (iVar15 != param_1[1]);
  }
  local_84 = (int *)((uint)local_84 & 0xffffff00);
  local_88 = local_7c;
  if ((local_78 != 0) && (local_78 != 1)) {
    piStack_dc = (int *)0x8e6275;
    local_80 = (int *)FUN_008e69a0();
    piStack_dc = (int *)0x8e6288;
    piVar11 = (int *)FUN_008e69a0();
    local_74 = CONCAT44(piVar11,(int *)local_74);
    piVar1 = (int *)*local_88;
    piVar16 = piVar1;
    piVar13 = local_80;
    if ((uint)local_80[5] < (uint)piVar1[5]) {
      local_84 = local_80;
      piVar5 = local_80;
    }
    else {
      do {
        piVar16 = (int *)*piVar16;
        local_84 = piVar1;
        if (piVar16 == local_80) goto LAB_008e6318;
        piVar5 = local_80;
      } while ((uint)piVar16[5] <= (uint)local_80[5]);
    }
LAB_008e62d0:
    local_8c = piVar5;
    piVar13 = (int *)*piVar13;
    if (piVar13 != piVar11) goto code_r0x008e62d6;
    goto LAB_008e62de;
  }
LAB_008e6323:
  *(undefined1 *)(local_b4._4_4_ + 0x24c) = 0;
  puVar3 = (undefined4 *)(local_b4._4_4_ + 0x23c);
  if (local_78 != 0) {
    piStack_dc = (int *)0x8e634d;
    cVar6 = FUN_009c38e0();
    if (cVar6 != '\0') {
      piStack_dc = (int *)0x8e6365;
      FUN_00a288a0();
      goto LAB_008e6430;
    }
  }
  local_94 = KAGE::Network::Multiplayer::ConstLobby::vftable;
  local_b4 = 0;
  piStack_dc = (int *)0x8e638b;
  FUN_00a28790();
  local_8._0_1_ = 8;
  FUN_00a71f00();
  local_8._0_1_ = 9;
  piStack_dc = (int *)0x8e63b0;
  FUN_00a288a0();
  local_8._0_1_ = 10;
  if (((local_98 != (int *)0x0) && (cVar6 = (**(code **)(*local_98 + 0xc))(), cVar6 != '\0')) &&
     (DAT_00c7f60c != (code *)0x0)) {
    piStack_dc = (int *)0x8e63db;
    (*DAT_00c7f60c)();
  }
  local_8._0_1_ = 0xb;
  piStack_dc = (int *)0x8e63f4;
  FUN_00a288a0();
  local_94 = KAGE::Network::Multiplayer::ConstLobby::vftable;
  local_8._0_1_ = 0xc;
  if (((local_8c != (int *)0x0) && (cVar6 = (**(code **)(*local_8c + 0xc))(), cVar6 != '\0')) &&
     (DAT_00c7f60c != (code *)0x0)) {
    piStack_dc = (int *)0x8e6429;
    (*DAT_00c7f60c)();
  }
  local_8 = (uint)local_8._1_3_ << 8;
LAB_008e6430:
  local_74 = CONCAT44(0xffffffff,(int *)local_74);
  ppuStack_e0 = (undefined **)0x8e644d;
  piStack_dc = puVar3;
  FUN_009c3ab0();
  local_8 = 0xffffffff;
  *puVar3 = 0xffffffff;
  *(undefined4 *)local_7c[1] = 0;
  puVar3 = (undefined4 *)*local_7c;
  while (puVar3 != (undefined4 *)0x0) {
    puVar10 = (undefined4 *)*puVar3;
    puVar3[2] = KAGE::Network::Multiplayer::ConstLobby::vftable;
    local_8 = 0xd;
    if ((((int *)puVar3[4] != (int *)0x0) &&
        (cVar6 = (**(code **)(*(int *)puVar3[4] + 0xc))(), cVar6 != '\0')) &&
       (DAT_00c7f60c != (code *)0x0)) {
      piStack_dc = (int *)0x8e64a1;
      (*DAT_00c7f60c)();
    }
    local_8 = 0xffffffff;
    ppuStack_e0 = (undefined **)0x8e64b3;
    piStack_dc = puVar3;
    FUN_00aef15c();
    puVar3 = puVar10;
  }
  ppuStack_e0 = (undefined **)0x8e64c6;
  piStack_dc = local_7c;
  FUN_00aef15c();
  ExceptionList = local_10;
  return;
code_r0x008e62d6:
  piVar5 = local_8c;
  if ((uint)piVar13[5] < (uint)piVar16[5]) goto LAB_008e62d0;
LAB_008e62de:
  puVar3 = (undefined4 *)local_8c[1];
  *puVar3 = piVar13;
  puVar10 = (undefined4 *)piVar13[1];
  *puVar10 = piVar16;
  puVar4 = (undefined4 *)piVar16[1];
  *puVar4 = local_8c;
  piVar16[1] = (int)puVar10;
  piVar13[1] = (int)puVar3;
  local_8c[1] = (int)puVar4;
  if (piVar13 != piVar11) {
    do {
      piVar16 = (int *)*piVar16;
      if (piVar16 == piVar13) goto LAB_008e6318;
      piVar5 = piVar13;
    } while ((uint)piVar16[5] <= (uint)piVar13[5]);
    goto LAB_008e62d0;
  }
LAB_008e6318:
  *local_88 = (int)local_84;
  goto LAB_008e6323;
}

