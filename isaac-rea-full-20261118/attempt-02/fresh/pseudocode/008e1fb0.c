/* Static decompiler output; not original source. Address 0x008e1fb0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008e1fb0(int *param_1,int param_2)

{
  char *pcVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  bool bVar5;
  char cVar6;
  char cVar7;
  undefined4 *puVar8;
  uint uVar9;
  char *pcVar10;
  undefined4 *puVar11;
  char extraout_DL;
  uint uVar12;
  int iVar13;
  int *local_ac;
  int local_8c;
  int iStack_88;
  int local_80;
  uint local_7c;
  int local_70;
  int local_64;
  int local_24;
  int local_20;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b06691;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_70 = 0;
  puVar8 = (undefined4 *)FUN_00a0f4c0();
  *puVar8 = puVar8;
  puVar8[1] = puVar8;
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  iVar13 = *param_1;
  local_7c = 0;
  iVar3 = param_1[1] - iVar13 >> 0x1f;
  if ((param_1[1] - iVar13) / 0xc + iVar3 != iVar3) {
    local_80 = 0;
    do {
      piVar2 = *(int **)(iVar13 + 4 + local_80);
      if (piVar2 == (int *)0x0) {
        cVar6 = '\0';
      }
      else {
        iVar13 = piVar2[5];
        iVar3 = piVar2[4];
        uVar9 = (**(code **)(*piVar2 + 0x1c))();
        cVar6 = '\x01' - ((uint)(iVar13 - iVar3 >> 3) < uVar9);
      }
      if (cVar6 == '\0') {
        piVar2 = *(int **)(*param_1 + 4 + local_80);
        if (piVar2 == (int *)0x0) {
          pcVar10 = (char *)0x0;
        }
        else {
          pcVar10 = (char *)(**(code **)(*piVar2 + 0x2c))();
        }
        pcVar1 = pcVar10 + 1;
        do {
          cVar6 = *pcVar10;
          pcVar10 = pcVar10 + 1;
        } while (cVar6 != '\0');
        if (pcVar10 == pcVar1) {
          local_8._0_1_ = 1;
          FUN_00a288a0(*param_1 + 4 + local_80);
          local_8._0_1_ = 0;
          cVar6 = FUN_008e18f0();
          if (cVar6 == '\0') {
            local_8._0_1_ = 2;
            FUN_00a288a0(*param_1 + 4 + local_80);
            local_8._0_1_ = 0;
            cVar6 = FUN_0085bd40();
            if (cVar6 != '\0') {
              FUN_0085b050();
              local_8._0_1_ = 4;
              FUN_00a288a0(*param_1 + 4 + local_80);
              local_8 = CONCAT31(local_8._1_3_,3);
              FUN_0085b300();
              if (DAT_00c73674 == 0) {
                iStack_88 = 0;
                local_8c = 0;
              }
              else {
                local_8c = *(int *)(DAT_00c73674 + 8);
                iStack_88 = *(int *)(DAT_00c73674 + 0xc);
              }
              uVar9 = 0;
              uVar12 = local_20 - local_24 >> 3;
              if (uVar12 != 0) {
                do {
                  if ((*(int *)(local_24 + uVar9 * 8) == local_8c) &&
                     (*(int *)(local_24 + 4 + uVar9 * 8) == iStack_88)) {
                    cVar6 = '\x01';
                    goto LAB_008e21b9;
                  }
                  uVar9 = uVar9 + 1;
                } while (uVar9 < uVar12);
              }
              cVar6 = '\0';
LAB_008e21b9:
              if ((local_64 == 0) || (cVar7 = FUN_00929aa0(), cVar6 = extraout_DL, cVar7 != '\0')) {
                bVar5 = false;
              }
              else {
                bVar5 = true;
              }
              if ((cVar6 == '\0') && (!bVar5)) {
                if (local_70 == 0xccccccc) {
                    /* WARNING: Subroutine does not return */
                  std::_Xlength_error("list too long");
                }
                local_8._0_1_ = 5;
                puVar11 = (undefined4 *)FUN_00a0f4c0();
                puVar11[2] = KAGE::Network::Multiplayer::ConstLobby::vftable;
                puVar11[3] = 0;
                puVar11[4] = 0;
                local_8 = CONCAT31(local_8._1_3_,6);
                FUN_00a288a0();
                local_70 = local_70 + 1;
                puVar4 = (undefined4 *)puVar8[1];
                *puVar11 = puVar8;
                puVar11[1] = puVar4;
                puVar8[1] = puVar11;
                *puVar4 = puVar11;
              }
              local_8._0_1_ = 0;
              FUN_00426980();
              FUN_0040d040();
              FUN_0040d040();
            }
          }
        }
      }
      iVar13 = *param_1;
      local_80 = local_80 + 0xc;
      local_7c = local_7c + 1;
    } while (local_7c < (uint)((param_1[1] - iVar13) / 0xc));
  }
  FUN_008e34e0();
  puVar4 = (undefined4 *)*puVar8;
  FUN_008e3070();
  *(undefined4 *)(param_2 + 0x360) = *(undefined4 *)(param_2 + 0x35c);
  for (; puVar4 != puVar8; puVar4 = (undefined4 *)*puVar4) {
    FUN_00a28790();
    local_8._0_1_ = 8;
    FUN_00a288a0();
    puVar11 = *(undefined4 **)(param_2 + 0x360);
    if (puVar11 == *(undefined4 **)(param_2 + 0x364)) {
      FUN_008e2c20();
    }
    else {
      *puVar11 = KAGE::Network::Multiplayer::ConstLobby::vftable;
      puVar11[1] = 0;
      puVar11[2] = 0;
      local_8._0_1_ = 9;
      FUN_00a288a0();
      puVar11[4] = 0;
      puVar11[5] = 0;
      *(int *)(param_2 + 0x360) = *(int *)(param_2 + 0x360) + 0x18;
    }
    local_8._0_1_ = 10;
    if (((local_ac != (int *)0x0) && (cVar6 = (**(code **)(*local_ac + 0xc))(), cVar6 != '\0')) &&
       (DAT_00c7f60c != (code *)0x0)) {
      (*DAT_00c7f60c)();
    }
    local_8._0_1_ = 0;
  }
  if ((*(int *)(DAT_00c7169c + 0x4b0d8) == 2) && (*(char *)(param_2 + 0x4e6) != '\0')) {
    cVar6 = FUN_00a57060();
    if (cVar6 != '\0') goto LAB_008e244c;
    *(undefined4 *)(param_2 + 0x348) = 0;
    *(undefined4 *)(param_2 + 0x34c) = 0;
  }
  *(undefined1 *)(param_2 + 0x344) = 0;
LAB_008e244c:
  *(undefined4 *)puVar8[1] = 0;
  puVar8 = (undefined4 *)*puVar8;
  while (puVar8 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)*puVar8;
    local_8 = 0xb;
    (**(code **)puVar8[2])();
    FUN_00aef15c();
    puVar8 = puVar4;
  }
  local_8 = 0xffffffff;
  FUN_00aef15c();
  ExceptionList = local_10;
  return;
}

