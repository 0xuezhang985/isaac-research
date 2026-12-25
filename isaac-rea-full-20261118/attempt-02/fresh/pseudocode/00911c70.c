/* Static decompiler output; not original source. Address 0x00911c70 */

void FUN_00911c70(void)

{
  undefined4 *puVar1;
  char cVar2;
  uint uVar3;
  int **ppiVar4;
  int iVar5;
  int *piVar6;
  undefined4 *in_ECX;
  int **ppiVar7;
  uint *puVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  int *piVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 local_90 [2];
  int local_88;
  int local_84;
  int local_80;
  int local_7c [4];
  undefined4 local_6c;
  undefined8 local_68;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int *local_4c;
  undefined8 local_48;
  int *local_40;
  int *local_3c;
  undefined4 local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  undefined4 *local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0987d;
  local_1c = ExceptionList;
  puStack_20 = &stack0xfffffffc;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  iVar5 = in_ECX[0x61e];
  piVar11 = in_ECX + 0x61e;
  local_30 = (int *)0x0;
  local_28 = piVar11;
  local_24 = in_ECX;
  if (in_ECX[0x61f] - iVar5 >> 5 != 0) {
    iVar12 = 0;
    do {
      if (*(int *)(iVar12 + iVar5) == 0) {
        local_4c = (int *)(local_24[4] + local_24[3]);
        ppiVar4 = (int **)(iVar5 + 0x10 + iVar12);
        ppiVar7 = &local_4c;
        if ((int *)(local_24[4] + local_24[3]) <= *ppiVar4) {
          ppiVar7 = ppiVar4;
        }
        local_7c[3] = *(undefined4 *)(iVar12 + 8 + iVar5);
        local_4c = *ppiVar7;
        local_6c = *(undefined4 *)(iVar12 + 0xc + iVar5);
        local_68 = CONCAT44(local_68._4_4_,local_4c);
        if (DAT_00c79a58 == 0) {
          FUN_00a112c0(0x10,"Attempting to create a message when there is no multiplayer service\n",
                       uVar3);
        }
        uVar16 = 7;
        uVar15 = 0x10;
        FUN_00a78160(&local_40,1,local_7c + 3,0x10,7);
        local_14 = 0;
        FUN_008ef1d0(&local_40);
        FUN_0090eca0(8,uVar15,uVar16);
        local_14 = 1;
        if (((local_3c != (int *)0x0) && (cVar2 = (**(code **)(*local_3c + 0xc))(), cVar2 != '\0'))
           && (DAT_00c7f070 != (code *)0x0)) {
          (*DAT_00c7f070)(&local_40);
        }
        local_14 = 0xffffffff;
        iVar9 = *local_28 + iVar12;
        iVar5 = FUN_0090b070();
        iVar5 = *(int *)(iVar5 + 0x374);
        if (iVar5 == 0) {
          local_48 = 0;
          local_48._4_4_ = (uint *)0x0;
          local_48._0_4_ = 0;
          local_38 = (undefined4)local_48;
          local_34 = (int *)local_48._4_4_;
        }
        else {
          local_38 = *(undefined4 *)(iVar5 + 8);
          local_34 = *(int **)(iVar5 + 0xc);
        }
        puVar1 = *(undefined4 **)(iVar9 + 0x18);
        if (puVar1 == *(undefined4 **)(iVar9 + 0x1c)) {
          FUN_004267f0(puVar1,&local_38);
        }
        else {
          *puVar1 = local_38;
          puVar1[1] = local_34;
          *(int *)(iVar9 + 0x18) = *(int *)(iVar9 + 0x18) + 8;
        }
        *(int **)(*local_28 + 0x10 + iVar12) = local_4c;
        *(undefined4 *)(*local_28 + iVar12) = 1;
        piVar11 = local_28;
      }
      local_30 = (int *)((int)local_30 + 1);
      iVar5 = *piVar11;
      iVar12 = iVar12 + 0x20;
    } while (local_30 < (int *)(piVar11[1] - iVar5 >> 5));
  }
LAB_00911e30:
  piVar11 = local_28;
  if (DAT_00c79a58 != 0) {
    piVar6 = (int *)FUN_00a78770(&local_38,7,0);
    iVar5 = *piVar6;
    local_14 = 2;
    if (((local_34 != (int *)0x0) && (cVar2 = (**(code **)(*local_34 + 0xc))(), cVar2 != '\0')) &&
       (DAT_00c7f070 != (code *)0x0)) {
      (*DAT_00c7f070)(&local_38);
    }
    local_14 = 0xffffffff;
    if (iVar5 != 0) {
      if (DAT_00c79a58 == 0) {
        FUN_009145f0(0);
      }
      else {
        FUN_00a78770(&local_40,7,1);
      }
      piVar6 = local_40;
      local_14 = 3;
      local_58 = *local_40;
      local_54 = local_40[1];
      iVar5 = FUN_0090abf0(&local_58);
      if (iVar5 != 0) {
        local_4c = piVar6;
        if (piVar6[3] != 1) {
          FUN_00a112c0(0x10,"This function should only be called on consolidated messages");
          piVar6 = local_40;
        }
        iVar5 = *(int *)(*(int *)local_4c[2] + 0x14);
        local_2c = (int *)(iVar5 + 8);
        local_48 = CONCAT44(iVar5 + 0x10,(undefined4)local_48);
        FUN_00a112c0(1,
                     "[FRAME: %d] Recieved Message_RevivePlayer from User(%llu), for User(%llu), Revive Frame =  %d \n"
                     ,local_24[3],*piVar6,piVar6[1],*local_2c,*(undefined4 *)(iVar5 + 0xc),
                     *(undefined4 *)(iVar5 + 0x10));
        piVar6 = local_2c;
        iVar5 = *piVar11;
        local_30 = (int *)0x0;
        local_4c = (int *)(piVar11[1] - iVar5 >> 5);
        if (local_4c != (int *)0x0) {
          do {
            if ((*(int *)(iVar5 + 8) == *local_2c) && (*(int *)(iVar5 + 0xc) == local_2c[1])) {
              if (iVar5 != 0) {
                piVar6 = (int *)0x0;
                piVar11 = *(int **)(iVar5 + 0x14);
                local_4c = (int *)(*(int *)(iVar5 + 0x18) - (int)piVar11 >> 3);
                if (local_4c == (int *)0x0) goto LAB_00912059;
                local_30 = (int *)*local_40;
                goto LAB_00912042;
              }
              break;
            }
            local_30 = (int *)((int)local_30 + 1);
            iVar5 = iVar5 + 0x20;
          } while (local_30 < local_4c);
        }
        FUN_00a112c0(1,"[FRAME: %d] - No pending revival found for user(%llu), creating one \n",
                     local_24[3],*local_2c,local_2c[1],*local_2c,local_2c[1]);
        local_88 = *piVar6;
        local_84 = piVar6[1];
        local_90[0] = 0;
        local_80 = 0;
        local_7c[0] = 0;
        local_7c[1] = 0;
        local_7c[2] = 0;
        local_14 = CONCAT31(local_14._1_3_,4);
        local_68 = *(undefined8 *)local_40;
        FUN_004267f0(0,&local_68);
        local_80 = piVar6[2];
        puVar1 = (undefined4 *)local_24[0x61f];
        if (puVar1 == (undefined4 *)local_24[0x620]) {
          FUN_009149f0(puVar1,local_90);
        }
        else {
          *puVar1 = local_90[0];
          puVar1[2] = local_88;
          puVar1[3] = local_84;
          puVar1[4] = local_80;
          FUN_00915d70(local_7c);
          piVar11[1] = piVar11[1] + 0x20;
        }
        local_14 = CONCAT31(local_14._1_3_,3);
        if (local_7c[0] != 0) {
          uVar3 = (local_7c[2] - local_7c[0] >> 3) * 8;
          iVar5 = local_7c[0];
          if (0xfff < uVar3) {
            iVar5 = *(int *)(local_7c[0] + -4);
            uVar3 = uVar3 + 0x23;
            if (0x1f < (local_7c[0] - iVar5) - 4U) {
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(iVar5,uVar3);
        }
      }
      goto LAB_0091211f;
    }
  }
  iVar5 = piVar11[1];
  piVar6 = (int *)*piVar11;
  local_30 = (int *)0x0;
  if (iVar5 - (int)piVar6 >> 5 == 0) {
LAB_009122d0:
    uVar3 = iVar5 - (int)piVar6 >> 5;
    local_30 = (int *)(uVar3 - 1);
    if (local_30 < uVar3) {
      local_2c = (int *)((int)local_30 * 0x20);
      do {
        iVar5 = DAT_00c71678;
        if (*(int *)((int)piVar6 + (int)local_2c) == 2) {
          piVar11 = (int *)(DAT_00c71678 + 0x1baa8);
          local_4c = piVar11;
          iVar12 = FUN_0090abf0((int)local_2c + 8 + (int)piVar6);
          uVar3 = 0;
          piVar11 = (int *)*piVar11;
          uVar13 = *(int *)(iVar5 + 0x1baac) - (int)piVar11 >> 2;
          if (uVar13 != 0) {
            do {
              iVar5 = piVar11[uVar3];
              if (*(int *)(iVar5 + 0x1618) == *(int *)(iVar12 + 0xc)) goto LAB_00912346;
              uVar3 = uVar3 + 1;
            } while (uVar3 < uVar13);
          }
          iVar5 = 0;
          if (uVar13 != 0) {
LAB_00912346:
            uVar3 = 0;
            do {
              if (*piVar11 == iVar5) goto LAB_00912357;
              uVar3 = uVar3 + 1;
              piVar11 = piVar11 + 1;
            } while (uVar3 < uVar13);
          }
          uVar3 = 0xffffffff;
LAB_00912357:
          FUN_009bfb20(uVar3);
          local_34 = (int *)((int)local_2c + local_24[0x61e]);
          piVar11 = (int *)local_24[0x61f];
          local_4c = local_34 + 8;
          local_3c = piVar11;
          if (local_4c != piVar11) {
            piVar6 = local_34 + 7;
            piVar14 = local_34 + 0xf;
            local_48 = CONCAT44(piVar6,(undefined4)local_48);
            do {
              *local_34 = *local_4c;
              iVar5 = piVar14[-4];
              piVar6[-5] = piVar14[-5];
              piVar6[-4] = iVar5;
              piVar6[-3] = piVar14[-3];
              if (piVar6 != piVar14) {
                FUN_00426980();
                piVar6[-2] = piVar14[-2];
                local_48._4_4_[-1] = piVar14[-1];
                *local_48._4_4_ = *piVar14;
                piVar14[-2] = 0;
                piVar14[-1] = 0;
                *piVar14 = 0;
                piVar6 = (int *)local_48._4_4_;
                piVar11 = local_3c;
              }
              piVar6 = piVar6 + 8;
              local_4c = local_4c + 8;
              local_34 = local_34 + 8;
              local_48 = CONCAT44(piVar6,(undefined4)local_48);
              piVar14 = piVar14 + 8;
            } while (local_4c != piVar11);
          }
          puVar1 = local_24;
          FUN_00426980();
          puVar1[0x61f] = puVar1[0x61f] + -0x20;
          piVar11 = local_28;
        }
        local_30 = (int *)((int)local_30 - 1);
        piVar6 = (int *)*piVar11;
        local_2c = (int *)((int)local_2c + -0x20);
      } while (local_30 < (uint)(piVar11[1] - (int)piVar6 >> 5));
    }
    ExceptionList = local_1c;
    return;
  }
  local_2c = (int *)0x0;
LAB_00912180:
  piVar14 = local_2c;
  uVar13 = 0;
  uVar3 = iVar5 - (int)piVar6 >> 5;
  piVar11 = piVar6;
  if (uVar3 != 0) {
    local_4c = *(int **)((int)piVar6 + (int)local_2c + 8);
    iVar5 = *(int *)((int)piVar6 + (int)local_2c + 0xc);
    local_48 = CONCAT44(iVar5,(undefined4)local_48);
    do {
      if (((int *)piVar6[2] == local_4c) && (piVar6[3] == iVar5)) {
        local_3c = piVar11;
        if (piVar6 != (int *)0x0) {
          local_34 = (int *)0x0;
          local_3c = (int *)*local_24;
          piVar10 = (int *)(local_24[1] - (int)local_3c >> 2);
          local_48 = CONCAT44(piVar10,(undefined4)local_48);
          if (piVar10 == (int *)0x0) goto LAB_00912262;
          local_4c = (int *)piVar6[5];
          uVar3 = piVar6[6] - (int)local_4c >> 3;
          goto LAB_00912202;
        }
        break;
      }
      uVar13 = uVar13 + 1;
      piVar6 = piVar6 + 8;
      piVar11 = (int *)local_24[0x61e];
      local_3c = piVar11;
    } while (uVar13 < uVar3);
  }
  goto LAB_00912283;
  while( true ) {
    piVar6 = (int *)((int)piVar6 + 1);
    piVar11 = piVar11 + 2;
    if (local_4c <= piVar6) break;
LAB_00912042:
    if (((int *)*piVar11 == local_30) && (piVar11[1] == local_40[1])) {
      FUN_00a112c0(8,"[FRAME: %d] - User(%llu) has already confirmed revival for User(%llu)! \n",
                   local_24[3],local_30,local_40[1],*local_2c,local_2c[1]);
      goto LAB_0091211f;
    }
  }
LAB_00912059:
  FUN_00a112c0(1,"[FRAME: %d] - Adding revival confirmation to existing pending revival \n",
               local_24[3]);
  puVar8 = (uint *)(iVar5 + 0x10);
  if (*(uint *)(iVar5 + 0x10) < *local_48._4_4_) {
    puVar8 = local_48._4_4_;
  }
  *(uint *)(iVar5 + 0x10) = *puVar8;
  piVar11 = *(int **)(iVar5 + 0x18);
  local_60 = *local_40;
  local_5c = local_40[1];
  if (piVar11 == *(int **)(iVar5 + 0x1c)) {
    FUN_004267f0(piVar11,&local_60);
  }
  else {
    *piVar11 = local_60;
    piVar11[1] = local_5c;
    *(int *)(iVar5 + 0x18) = *(int *)(iVar5 + 0x18) + 8;
  }
LAB_0091211f:
  local_14 = 5;
  if (((local_3c != (int *)0x0) && (cVar2 = (**(code **)(*local_3c + 0xc))(), cVar2 != '\0')) &&
     (DAT_00c7f070 != (code *)0x0)) {
    (*DAT_00c7f070)(&local_40);
  }
  local_14 = 0xffffffff;
  goto LAB_00911e30;
  while( true ) {
    while ((*piVar11 != iVar12 || (piVar11[1] != iVar5))) {
      uVar13 = uVar13 + 1;
      piVar11 = piVar11 + 2;
      if (uVar3 <= uVar13) goto LAB_00912241;
    }
    local_34 = (int *)((int)local_34 + 1);
    local_3c = local_3c + 1;
    if (piVar10 <= local_34) break;
LAB_00912202:
    iVar5 = *(int *)(*local_3c + 0x374);
    if (iVar5 == 0) {
      local_68 = 0;
      local_68._4_4_ = 0;
      local_68._0_4_ = 0;
      iVar12 = (int)local_68;
      iVar5 = local_68._4_4_;
    }
    else {
      iVar12 = *(int *)(iVar5 + 8);
      iVar5 = *(int *)(iVar5 + 0xc);
    }
    uVar13 = 0;
    piVar11 = local_4c;
    if (uVar3 == 0) {
LAB_00912241:
      piVar11 = (int *)*local_28;
      goto LAB_00912283;
    }
  }
  piVar11 = (int *)*local_28;
LAB_00912262:
  if (local_24[3] == ((undefined4 *)((int)piVar11 + (int)local_2c))[4]) {
    *(undefined4 *)((int)piVar11 + (int)local_2c) = 2;
  }
  else {
LAB_00912283:
    uVar3 = *(uint *)((int)piVar11 + (int)local_2c + 0x10);
    if (uVar3 < (uint)local_24[3]) {
      FUN_00a112c0(8,
                   "[FRAME: %d] Revival Frame for User(%llu) has passed without being revived! (Revive Frame = %d) \n"
                   ,local_24[3],*(undefined4 *)((int)piVar11 + (int)local_2c + 8),
                   *(undefined4 *)((int)piVar11 + (int)local_2c + 0xc),uVar3);
    }
  }
  local_2c = (int *)((int)piVar14 + 0x20);
  local_30 = (int *)((int)local_30 + 1);
  iVar5 = local_28[1];
  piVar6 = (int *)*local_28;
  piVar11 = local_28;
  if ((uint)(iVar5 - (int)piVar6 >> 5) <= local_30) goto LAB_009122d0;
  goto LAB_00912180;
}

