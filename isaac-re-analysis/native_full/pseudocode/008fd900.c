/* Static decompiler output; not original source. Address 0x008fd900 */

/* WARNING: Type propagation algorithm not settling */

void FUN_008fd900(void)

{
  int ****ppppiVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int ***pppiVar6;
  int iVar7;
  int ****in_ECX;
  int ***pppiVar8;
  uint uVar9;
  char *pcVar10;
  int ****ppppiVar11;
  int ***pppiVar12;
  int *piVar13;
  int *piVar14;
  int **ppiVar15;
  uint uVar16;
  int ****ppppiVar17;
  int **ppiVar18;
  int ****ppppiStack_84;
  int ****ppppiStack_80;
  uint uStack_7c;
  undefined4 local_6c;
  int ***local_68;
  undefined1 local_64;
  undefined8 local_60;
  int ****local_58;
  int ****local_54;
  undefined8 local_50;
  int ****local_48;
  int ****local_44;
  int ****local_40;
  int ****ppppiStack_3c;
  undefined8 local_38;
  int **local_30;
  int ***local_2c;
  int ****local_28;
  int ***local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b07f45;
  local_1c = ExceptionList;
  uStack_7c = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_24 = (int ***)0x0;
  ppppiStack_80 = (int ****)0x8fd94c;
  local_28 = in_ECX;
  FUN_008fed60();
  iVar3 = DAT_00c7169c;
  pppiVar8 = *in_ECX;
  if (pppiVar8 != (int ***)0x1) {
    if (pppiVar8 == (int ***)0x2) {
      local_2c = in_ECX[4];
      local_44 = (int ****)0x0;
      uVar9 = (int)in_ECX[5] - (int)local_2c >> 3;
      _local_40 = CONCAT44(uVar9,local_40);
      if (uVar9 != 0) {
        local_48 = (int ****)((int)in_ECX[8] - (int)in_ECX[7] >> 3);
        do {
          pppiVar8 = (int ***)0x0;
          if (local_48 == (int ****)0x0) {
            ExceptionList = local_1c;
            return;
          }
          pppiVar12 = in_ECX[7];
          while ((*pppiVar12 != *local_2c || (pppiVar12[1] != local_2c[1]))) {
            pppiVar8 = (int ***)((int)pppiVar8 + 1);
            pppiVar12 = pppiVar12 + 2;
            if (local_48 <= pppiVar8) {
              ExceptionList = local_1c;
              return;
            }
          }
          local_44 = (int ****)((int)local_44 + 1);
          local_2c = local_2c + 2;
          in_ECX = local_28;
        } while (local_44 < uVar9);
      }
      ppppiStack_80 = (int ****)in_ECX[3];
      *in_ECX = (int ***)0x3;
      ppppiStack_84 = *(int *****)(iVar3 + 0x4b3e4);
      FUN_00a112c0(1,"[Frame: %d] Recieved all Recovery Start messages, Resync Frame = %d \n");
      ExceptionList = local_1c;
      return;
    }
    if (pppiVar8 == (int ***)0x3) {
      ppppiStack_80 = (int ****)in_ECX[3];
      if (*(int ****)(DAT_00c7169c + 0x4b3e4) < ppppiStack_80) {
        ExceptionList = local_1c;
        return;
      }
      *in_ECX = (int ***)0x4;
      ppppiStack_84 = *(int *****)(iVar3 + 0x4b3e4);
      FUN_00a112c0(1,"[Frame: %d] Finalizing resync! Resync Frame = %d \n");
      local_48 = (int ****)0x4;
      if (DAT_00c79a58 == 0) {
        ppppiStack_80 = (int ****)0xb9c280;
        ppppiStack_84 = (int ****)0x10;
        FUN_00a112c0();
      }
      ppppiStack_80 = (int ****)0x3;
      ppppiStack_84 = (int ****)0x8;
      FUN_00a78160(&local_50,1,&local_48);
      local_14 = 3;
      FUN_008ef1d0(&local_50);
      FUN_0090eca0(8);
      local_14 = 4;
      if (local_50._4_4_ == (int **)0x0) {
        ExceptionList = local_1c;
        return;
      }
      ppppiStack_80 = (int ****)0x8fe150;
      cVar2 = (**(code **)((int)*local_50._4_4_ + 0xc))();
      if (cVar2 == '\0') {
        ExceptionList = local_1c;
        return;
      }
      if (DAT_00c7f070 == (code *)0x0) {
        ExceptionList = local_1c;
        return;
      }
      ppppiStack_80 = (int ****)&local_50;
      ppppiStack_84 = (int ****)0x8fe16b;
      (*DAT_00c7f070)();
      ExceptionList = local_1c;
      return;
    }
    if (pppiVar8 != (int ***)0x4) {
      ExceptionList = local_1c;
      return;
    }
    pppiVar8 = in_ECX[7];
    local_44 = (int ****)0x0;
    uVar9 = (int)in_ECX[8] - (int)pppiVar8 >> 3;
    _local_40 = CONCAT44(uVar9,local_40);
    if (uVar9 != 0) {
      local_48 = (int ****)((int)in_ECX[0xb] - (int)in_ECX[10] >> 3);
      do {
        pppiVar12 = (int ***)0x0;
        if (local_48 == (int ****)0x0) {
          ExceptionList = local_1c;
          return;
        }
        pppiVar6 = in_ECX[10];
        while ((*pppiVar6 != *pppiVar8 || (pppiVar6[1] != pppiVar8[1]))) {
          pppiVar12 = (int ***)((int)pppiVar12 + 1);
          pppiVar6 = pppiVar6 + 2;
          if (local_48 <= pppiVar12) {
            ExceptionList = local_1c;
            return;
          }
        }
        local_44 = (int ****)((int)local_44 + 1);
        pppiVar8 = pppiVar8 + 2;
        in_ECX = local_28;
      } while (local_44 < uVar9);
    }
    pppiVar8 = in_ECX[0x10];
    uVar9 = (int)in_ECX[0x11] - (int)pppiVar8 >> 3;
    local_2c = (int ***)(uVar9 - 1);
    if (local_2c < uVar9) {
      do {
        ppppiStack_80 = (int ****)(pppiVar8 + (int)local_2c * 2);
        ppppiStack_84 = (int ****)0x8fe239;
        iVar3 = FUN_0090abf0();
        if (iVar3 != 0) {
          local_30 = (int **)(iVar3 + 0x370);
          iVar3 = *(int *)(iVar3 + 0x374);
          if (iVar3 == 0) {
            local_60 = 0;
            local_60._4_4_ = 0;
            local_44 = (int ****)0x0;
            iVar3 = local_60._4_4_;
          }
          else {
            local_44 = *(int *****)(iVar3 + 8);
            iVar3 = *(int *)(iVar3 + 0xc);
          }
          _local_40 = CONCAT44(iVar3,local_40);
          pppiVar8 = (int ***)0x0;
          piVar13 = (int *)(DAT_00c7169c + 0x4cc44);
          local_38 = CONCAT44(piVar13,(undefined4)local_38);
          local_48 = (int ****)((*(int *)(DAT_00c7169c + 0x4cc48) - *piVar13) / 0x18);
          if (local_48 != (int ****)0x0) {
            piVar14 = (int *)(*piVar13 + 4);
            do {
              iVar5 = *(int *)(*piVar14 + 0x374);
              if (iVar5 == 0) {
                local_60 = 0;
                local_60._4_4_ = 0;
                local_60._0_4_ = 0;
                iVar7 = local_60._4_4_;
                uVar9 = (uint)local_60;
              }
              else {
                iVar7 = *(int *)(iVar5 + 0xc);
                uVar9 = *(uint *)(iVar5 + 8);
              }
              if (((int ****)uVar9 == local_44) && (iVar7 == iVar3)) {
                ppppiStack_80 = (int ****)(*piVar13 + (int)pppiVar8 * 0x18);
                ppppiStack_84 = (int ****)&local_28;
                FUN_00913a10();
                break;
              }
              pppiVar8 = (int ***)((int)pppiVar8 + 1);
              piVar14 = piVar14 + 6;
            } while (pppiVar8 < local_48);
          }
          ppppiStack_80 = (int ****)local_30;
          ppppiStack_84 = (int ****)0x8fe310;
          FUN_009091a0();
        }
        pppiVar8 = in_ECX[0x10];
        local_2c = (int ***)((int)local_2c - 1);
      } while (local_2c < (uint)((int)in_ECX[0x11] - (int)pppiVar8 >> 3));
    }
    if ((*(int *)(DAT_00c7169c + 0x4b3dc) - *(int *)(DAT_00c7169c + 0x4b3d8) & 0xfffffffcU) == 4) {
      ppppiStack_80 = *(int *****)(DAT_00c7169c + 0x4b3e4);
      ppppiStack_84 = (int ****)0xb7730c;
      FUN_00a112c0(1);
      FUN_00907830();
    }
    ppppiStack_80 = (int ****)0x8fe377;
    FUN_008fed20();
    *in_ECX = (int ***)0x0;
    ExceptionList = local_1c;
    return;
  }
  local_38 = local_38 & 0xffffffff;
  ppppiStack_3c = *(int *****)(DAT_00c7169c + 0x4b3d8);
  local_44 = (int ****)(*(int *)(DAT_00c7169c + 0x4b3dc) - (int)ppppiStack_3c >> 2);
  pppiVar8 = local_24;
  if (local_44 != (int ****)0x0) {
    do {
      ppiVar18 = (*ppppiStack_3c)[0xdd];
      if (ppiVar18 == (int **)0x0) {
        local_50 = 0;
        local_50._4_4_ = (int **)0x0;
        local_50._0_4_ = (int **)0x0;
        local_30 = (int **)local_50;
        ppiVar18 = local_50._4_4_;
      }
      else {
        local_30 = (int **)ppiVar18[2];
        ppiVar18 = (int **)ppiVar18[3];
      }
      pppiVar8 = (int ***)((uint)local_24 | 1);
      if (DAT_00c73674 == 0) {
        local_50 = 0;
        local_2c = (int ***)0x0;
        local_50._0_4_ = (int **)0x0;
        ppiVar15 = (int **)local_50;
      }
      else {
        local_2c = *(int ****)(DAT_00c73674 + 0xc);
        ppiVar15 = *(int ***)(DAT_00c73674 + 8);
        in_ECX = local_28;
      }
      if ((ppiVar15 != local_30) || (local_2c != (int ***)ppiVar18)) {
        uVar9 = 0;
        pppiVar12 = in_ECX[4];
        uVar16 = (int)in_ECX[5] - (int)pppiVar12 >> 3;
        if (uVar16 == 0) {
          ExceptionList = local_1c;
          return;
        }
        while ((*pppiVar12 != local_30 || (in_ECX = local_28, pppiVar12[1] != ppiVar18))) {
          uVar9 = uVar9 + 1;
          pppiVar12 = pppiVar12 + 2;
          if (uVar16 <= uVar9) {
            ExceptionList = local_1c;
            return;
          }
        }
      }
      local_24 = (int ***)((uint)local_24 & 0xfffffffe);
      uVar9 = local_38._4_4_ + 1;
      ppppiStack_3c = ppppiStack_3c + 1;
      local_38 = CONCAT44(uVar9,(undefined4)local_38);
    } while (uVar9 < local_44);
  }
  local_24 = pppiVar8;
  ppppiStack_80 = (int ****)0x8fda51;
  FUN_008ffc70();
  ppppiStack_80 = (int ****)0x8fda59;
  FUN_009032d0();
  ppppiStack_80 = (int ****)0x8fda6a;
  local_48 = (int ****)FUN_0090b070();
  local_30 = (int **)0x0;
  pppiVar8 = local_48[0xef];
  local_24 = pppiVar8;
  if (pppiVar8 == (int ***)0x0) {
    ppppiStack_80 = *(int *****)(DAT_00c7169c + 0x4b3e4);
    ppppiStack_84 = (int ****)0xb771e0;
    FUN_00a112c0(1);
  }
  else {
    ppppiStack_80 = (int ****)pppiVar8[5];
    ppppiStack_84 = *(int *****)(DAT_00c7169c + 0x4b3e4);
    FUN_00a112c0(1,
                 "[Frame: %u] NetDesyncHandler::process_desync_confirm_message() Local Framestate Checksum : %u \n"
                );
    ppppiStack_80 = (int ****)*pppiVar8;
    ppppiStack_84 = (int ****)0x8fdab2;
    iVar3 = FUN_0090d950();
    if (iVar3 != 0) {
      ppppiStack_80 = *(int *****)(iVar3 + 8);
      local_30 = (int **)ppppiStack_80;
      goto LAB_008fdada;
    }
  }
  ppppiStack_80 = (int ****)0x0;
LAB_008fdada:
  ppppiStack_84 = *(int *****)(DAT_00c7169c + 0x4b3e4);
  FUN_00a112c0(1,
               "[Frame: %d] NetDesyncHandler::process_desync_confirm_message() Local Save Checksum : %u \n"
              );
  local_44 = (int ****)0x0;
  if (*(int *)(DAT_00c7169c + 0x4b3dc) - *(int *)(DAT_00c7169c + 0x4b3d8) >> 2 != 0) {
    do {
      iVar3 = *(int *)(*(int *)(DAT_00c7169c + 0x4b3d8) + (int)local_44 * 4);
      local_2c = (int ***)(iVar3 + 0x370);
      ppppiStack_80 = (int ****)0x8fdb3d;
      cVar2 = (**(code **)(*(int *)(iVar3 + 0x370) + 0x14))();
      if (cVar2 == '\0') {
        ppppiVar11 = in_ECX + 3;
        local_28 = (int ****)&ppppiStack_3c;
        if (*(int ****)(DAT_00c7169c + 0x4b3e4) <= *ppppiVar11) {
          local_28 = ppppiVar11;
        }
        local_28 = (int ****)*local_28;
        *ppppiVar11 = (int ***)local_28;
        iVar5 = *(int *)(iVar3 + 0x374);
        if (iVar5 == 0) {
          ppppiStack_3c = (int ****)0x0;
          local_38 = 0;
        }
        else {
          ppppiStack_3c = *(int *****)(iVar5 + 0xc);
          local_38 = CONCAT44(*(undefined4 *)(iVar5 + 8),(undefined4)local_38);
        }
        ppppiStack_80 = (int ****)0x8fdba2;
        uVar4 = (**(code **)(*(int *)(iVar3 + 0x370) + 4))();
        ppppiStack_80 = local_28;
        ppppiStack_84 = ppppiStack_3c;
        FUN_00a112c0(1,
                     "[Frame: %u] Sending Recovery Start Message to player \"%s\" %llu, ResyncFrame = %u \n"
                     ,*(undefined4 *)(DAT_00c7169c + 0x4b3e4),uVar4,local_38._4_4_);
        local_68 = in_ECX[3];
        local_28 = *(int *****)(iVar3 + 0x3bc);
        local_6c = 3;
        if ((local_24 == (int ***)0x0) || (local_28 == (int ****)0x0)) {
          ppppiStack_80 = *(int *****)(DAT_00c7169c + 0x4b3e4);
          ppppiStack_84 = (int ****)0xb77498;
          FUN_00a112c0(1);
          if ((local_24 != (int ***)0x0) && (local_28 != (int ****)0x0)) goto LAB_008fdc8f;
LAB_008fdd3f:
          iVar5 = *(int *)(iVar3 + 0x374);
          if (iVar5 == 0) {
            local_40 = (int ****)0x0;
            ppppiStack_3c = (int ****)0x0;
            ppppiVar11 = local_40;
            ppppiVar17 = ppppiStack_3c;
          }
          else {
            ppppiVar11 = *(int *****)(iVar5 + 8);
            ppppiVar17 = *(int *****)(iVar5 + 0xc);
          }
          ppppiVar1 = (int ****)in_ECX[0x11];
          local_60 = CONCAT44(ppppiVar17,ppppiVar11);
          if (ppppiVar1 == (int ****)in_ECX[0x12]) {
            ppppiStack_80 = (int ****)&local_60;
            ppppiStack_84 = ppppiVar1;
            FUN_004267f0();
          }
          else {
            *ppppiVar1 = (int ***)ppppiVar11;
            ppppiVar1[1] = (int ***)ppppiVar17;
            in_ECX[0x11] = in_ECX[0x11] + 2;
          }
          iVar3 = *(int *)(iVar3 + 0x374);
          local_64 = 1;
          if (iVar3 == 0) {
            local_40 = (int ****)0x0;
            ppppiStack_3c = (int ****)0x0;
            local_28 = ppppiStack_3c;
            ppppiVar11 = local_40;
          }
          else {
            local_28 = *(int *****)(iVar3 + 0xc);
            ppppiVar11 = *(int *****)(iVar3 + 8);
          }
          ppppiStack_80 = (int ****)0x8fddb6;
          uVar4 = (*(code *)(*local_2c)[1])();
          pcVar10 = " - resolutionPlan = SYNC_PLAN_DROP for user \"%s\" %llu \n";
        }
        else {
          ppppiStack_80 = (int ****)local_24[5];
          ppppiStack_84 = (int ****)local_28[5];
          FUN_00a112c0(1,
                       "[Frame: %u] - Remote Framestate Checksum : %u  Local Framestate Checksum: %u  \n"
                       ,*(undefined4 *)(DAT_00c7169c + 0x4b3e4));
          ppppiStack_80 = (int ****)local_24[4];
          ppppiStack_84 = (int ****)local_28[4];
          FUN_00a112c0(1,
                       "[Frame: %u] - Remote Framestate Global Seed : %u  Local Framestate Global Seed: %u  \n"
                       ,*(undefined4 *)(DAT_00c7169c + 0x4b3e4));
          ppppiStack_80 = (int ****)local_48[0xf0];
          ppppiStack_84 = *(int *****)(iVar3 + 0x3c0);
          FUN_00a112c0(1,"[Frame: %u] - Remote Save Checksum : %u   Local Save Checksum: %u \n",
                       *(undefined4 *)(DAT_00c7169c + 0x4b3e4));
LAB_008fdc8f:
          if ((((local_28[5] != (int ***)local_24[5]) || (local_28[4] != (int ***)local_24[4])) ||
              (local_30 == (int **)0x0)) || (local_30 != (int **)*(int *)(iVar3 + 0x3c0)))
          goto LAB_008fdd3f;
          iVar5 = *(int *)(iVar3 + 0x374);
          if (iVar5 == 0) {
            local_40 = (int ****)0x0;
            ppppiStack_3c = (int ****)0x0;
            local_58 = local_40;
            local_54 = ppppiStack_3c;
          }
          else {
            local_58 = *(int *****)(iVar5 + 8);
            local_54 = *(int *****)(iVar5 + 0xc);
          }
          ppppiVar11 = (int ****)in_ECX[0xe];
          if (ppppiVar11 == (int ****)in_ECX[0xf]) {
            ppppiStack_80 = (int ****)&local_58;
            ppppiStack_84 = ppppiVar11;
            FUN_004267f0();
          }
          else {
            *ppppiVar11 = (int ***)local_58;
            ppppiVar11[1] = (int ***)local_54;
            in_ECX[0xe] = in_ECX[0xe] + 2;
          }
          iVar3 = *(int *)(iVar3 + 0x374);
          local_64 = 0;
          if (iVar3 == 0) {
            local_40 = (int ****)0x0;
            ppppiStack_3c = (int ****)0x0;
            local_28 = ppppiStack_3c;
            ppppiVar11 = local_40;
          }
          else {
            local_28 = *(int *****)(iVar3 + 0xc);
            ppppiVar11 = *(int *****)(iVar3 + 8);
          }
          ppppiStack_80 = (int ****)0x8fdd35;
          uVar4 = (*(code *)(*local_2c)[1])();
          pcVar10 = " - resolutionPlan = SYNC_PLAN_SYNC for user \"%s\" %llu \n";
        }
        ppppiStack_80 = local_28;
        ppppiStack_84 = ppppiVar11;
        FUN_00a112c0(1,pcVar10,uVar4);
        if (DAT_00c79a58 == 0) {
          ppppiStack_80 = (int ****)0xb9c280;
          ppppiStack_84 = (int ****)0x10;
          FUN_00a112c0();
        }
        ppppiStack_80 = (int ****)0x3;
        ppppiStack_84 = (int ****)0xc;
        FUN_00a78160(&local_50,1,&local_6c);
        local_14 = 0;
        FUN_008ef1d0(&local_50);
        FUN_00a29740(local_2c);
        local_14 = 1;
        if (local_50._4_4_ != (int **)0x0) {
          ppppiStack_80 = (int ****)0x8fde30;
          cVar2 = (**(code **)((int)*local_50._4_4_ + 0xc))();
          if ((cVar2 != '\0') && (DAT_00c7f070 != (code *)0x0)) {
            ppppiStack_80 = (int ****)&local_50;
            ppppiStack_84 = (int ****)0x8fde43;
            (*DAT_00c7f070)();
          }
        }
        local_14 = 0xffffffff;
      }
      local_44 = (int ****)((int)local_44 + 1);
    } while (local_44 <
             (int ****)(*(int *)(DAT_00c7169c + 0x4b3dc) - *(int *)(DAT_00c7169c + 0x4b3d8) >> 2));
  }
  uVar9 = 0;
  iVar3 = DAT_00c7169c;
  if (*(int *)(DAT_00c7169c + 0x4b3dc) - *(int *)(DAT_00c7169c + 0x4b3d8) >> 2 != 0) {
    do {
      local_48 = *(int *****)(*(int *)(*(int *)(iVar3 + 0x4b3d8) + uVar9 * 4) + 0x3bc);
      if (local_48 != (int ****)0x0) {
        ppppiStack_80 = (int ****)0x8fdeb5;
        FUN_0041c7d0();
        ppppiStack_80 = (int ****)0x18;
        ppppiStack_84 = local_48;
        FUN_00aef15c();
        iVar3 = DAT_00c7169c;
        *(undefined4 *)(*(int *)(*(int *)(DAT_00c7169c + 0x4b3d8) + uVar9 * 4) + 0x3bc) = 0;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < (uint)(*(int *)(iVar3 + 0x4b3dc) - *(int *)(iVar3 + 0x4b3d8) >> 2));
  }
  *in_ECX = (int ***)0x2;
  iVar5 = (int)in_ECX[0x14] - (int)in_ECX[0x13];
  while (iVar5 >> 3 != 0) {
    ppppiStack_80 = *(int *****)(iVar3 + 0x4b3e4);
    ppppiStack_84 = (int ****)0xb773b8;
    FUN_00a112c0(1);
    ppppiStack_84 = (int ****)0x0;
    ppppiStack_80 = (int ****)0x0;
    local_48 = (int ****)in_ECX[0x14][-1];
    local_44 = (int ****)in_ECX[0x14][-2];
    if ((local_48 != (int ****)0x0) && (cVar2 = (*(code *)(*local_48)[1])(), cVar2 != '\0')) {
      if ((ppppiStack_80 != (int ****)0x0) &&
         ((cVar2 = (*(code *)(*ppppiStack_80)[3])(), cVar2 != '\0' && (DAT_00c7f070 != (code *)0x0))
         )) {
        (*DAT_00c7f070)(&ppppiStack_84);
      }
      ppppiStack_80 = local_48;
      ppppiStack_84 = local_44;
    }
    FUN_008ffaf0();
    pppiVar8 = in_ECX[0x14];
    local_14 = 2;
    ppiVar18 = pppiVar8[-1];
    if (ppiVar18 != (int **)0x0) {
      ppppiStack_80 = (int ****)0x8fdfa0;
      cVar2 = (*(code *)(*ppiVar18)[3])();
      if ((cVar2 != '\0') && (DAT_00c7f070 != (code *)0x0)) {
        ppppiStack_84 = (int ****)0x8fdfb0;
        ppppiStack_80 = (int ****)(pppiVar8 + -2);
        (*DAT_00c7f070)();
      }
    }
    local_14 = 0xffffffff;
    in_ECX[0x14] = in_ECX[0x14] + -2;
    iVar3 = DAT_00c7169c;
    iVar5 = (int)in_ECX[0x14] - (int)in_ECX[0x13];
  }
  ExceptionList = local_1c;
  return;
}

