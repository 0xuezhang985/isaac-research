/* Static decompiler output; not original source. Address 0x008ed350 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008ed350(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined1 uVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  int in_ECX;
  undefined4 *****pppppuVar8;
  uint uVar9;
  char *pcVar10;
  int iVar11;
  int *piVar12;
  uint local_a8;
  int *piStack_a4;
  uint local_a0;
  undefined8 local_9c;
  char local_94 [4];
  undefined2 local_90;
  undefined1 local_8e;
  undefined4 local_8c;
  undefined4 local_88;
  int local_84 [6];
  undefined4 ****ppppuStack_6c;
  undefined4 uStack_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  uint uStack_58;
  undefined8 uStack_54;
  int aiStack_4c [11];
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b071c0;
  local_1c = ExceptionList;
  aiStack_4c[10] = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  iVar6 = FUN_008ede40(param_1);
  if (iVar6 != 0) {
    piStack_a4 = (int *)FUN_008eded0(param_1);
    pcVar10 = (char *)((int)&local_88 + 1);
    uVar9 = param_1 + 1;
    do {
      pcVar10 = pcVar10 + -1;
      local_a0 = uVar9 / 10;
      *pcVar10 = (char)uVar9 + (char)local_a0 * -10 + '0';
      uVar9 = local_a0;
    } while (local_a0 != 0);
    aiStack_4c[8] = 0;
    aiStack_4c[9] = 0xf;
    aiStack_4c[4] = 0;
    if (pcVar10 != (char *)((int)&local_88 + 1)) {
      FUN_0040ccd0(pcVar10,((int)&local_88 + 1) - (int)pcVar10);
    }
    builtin_strncpy(local_94,"Play",4);
    local_88 = 0xf;
    local_8c = 0xe;
    local_9c = 0x6e6f697469736f50;
    local_90 = 0x7265;
    local_8e = 0;
    local_14._0_1_ = 1;
    local_14._1_3_ = 0;
    FUN_00431070(piStack_a4,&local_9c,aiStack_4c + 4);
    local_14._0_1_ = 2;
    pppppuVar8 = &ppppuStack_6c;
    if (0xf < uStack_58) {
      pppppuVar8 = (undefined4 *****)ppppuStack_6c;
    }
    if (*(int *)(in_ECX + 0x44) != 0) {
      FUN_0040ace0(pppppuVar8);
    }
    local_14._0_1_ = 1;
    uVar4 = (undefined1)local_14;
    local_14._0_1_ = 1;
    if (0xf < uStack_58) {
      uVar9 = uStack_58 + 1;
      pppppuVar8 = (undefined4 *****)ppppuStack_6c;
      if (0xfff < uVar9) {
        pppppuVar8 = (undefined4 *****)ppppuStack_6c[-1];
        uVar9 = uStack_58 + 0x24;
        if (0x1f < (uint)((int)ppppuStack_6c + (-4 - (int)pppppuVar8))) goto LAB_008ed547;
      }
      FUN_00aef15c(pppppuVar8,uVar9);
    }
    local_14._0_1_ = 0;
    if (0xf < local_88) {
      uVar9 = local_88 + 1;
      iVar11 = (int)local_9c;
      if (0xfff < uVar9) {
        iVar11 = *(int *)((int)local_9c + -4);
        uVar9 = local_88 + 0x24;
        uVar4 = (undefined1)local_14;
        if (0x1f < ((int)local_9c - iVar11) - 4U) goto LAB_008ed547;
      }
      FUN_00aef15c(iVar11,uVar9);
    }
    local_14._0_1_ = 0xff;
    local_14._1_3_ = 0xffffff;
    if (0xf < (uint)aiStack_4c[9]) {
      uVar9 = aiStack_4c[9] + 1;
      iVar11 = aiStack_4c[4];
      if (0xfff < uVar9) {
        iVar11 = *(int *)(aiStack_4c[4] + -4);
        uVar9 = aiStack_4c[9] + 0x24;
        uVar4 = (undefined1)local_14;
        if (0x1f < (aiStack_4c[4] - iVar11) - 4U) {
LAB_008ed547:
          local_14._0_1_ = uVar4;
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar11,uVar9);
    }
    iVar11 = 0;
    do {
      *(ulonglong *)((int)&uStack_54 + iVar11 * 4) = CONCAT44(iVar11 + 0x11,iVar11 + 0x10);
      aiStack_4c[iVar11] = iVar11 + 0x12;
      aiStack_4c[iVar11 + 1] = iVar11 + 0x13;
      iVar11 = iVar11 + 4;
    } while (iVar11 < 0xc);
    uVar9 = 0;
    do {
      iVar11 = FUN_0040b220(*(undefined4 *)((int)&uStack_54 + uVar9 * 4));
      piVar3 = piStack_a4;
      uVar9 = uVar9 + 1;
      *(undefined1 *)(iVar11 + 0x74) = 0;
    } while (uVar9 < 0xc);
    if (piStack_a4 != (int *)0x0) {
      if ((*(int *)(iVar6 + 0x34) != 0) &&
         ((2 < *(int *)(*(int *)(iVar6 + 0x30) + 0x80) ||
          (FUN_00a112c0(0x10,"LayerId out of bounds\n"), 2 < *(int *)(*(int *)(iVar6 + 0x30) + 0x80)
          )))) {
        iVar11 = *(int *)(iVar6 + 0x34);
        piStack_a4 = *(int **)(iVar11 + 0x40);
        if ((iVar11 == 0) || (((int)piStack_a4 < 0 || (*(int *)(iVar11 + 0x1c) <= (int)piStack_a4)))
           ) {
          FUN_00a112c0(0x10,"id out of bounds\n");
        }
        *(undefined4 *)(*(int *)(iVar6 + 0x38) + (int)piStack_a4 * 4) = 0;
        FUN_00408b90(piStack_a4);
      }
      if ((*(int *)(iVar6 + 0x34) != 0) &&
         ((5 < *(int *)(*(int *)(iVar6 + 0x30) + 0x80) ||
          (FUN_00a112c0(0x10,"LayerId out of bounds\n"), 5 < *(int *)(*(int *)(iVar6 + 0x30) + 0x80)
          )))) {
        iVar11 = *(int *)(iVar6 + 0x34);
        piStack_a4 = *(int **)(iVar11 + 0x4c);
        if ((iVar11 == 0) || (((int)piStack_a4 < 0 || (*(int *)(iVar11 + 0x1c) <= (int)piStack_a4)))
           ) {
          FUN_00a112c0(0x10,"id out of bounds\n");
        }
        *(undefined4 *)(*(int *)(iVar6 + 0x38) + (int)piStack_a4 * 4) = 0;
        FUN_00408b90(piStack_a4);
      }
      if ((char)piVar3[2] != '\0') {
        iVar6 = piVar3[1];
        if (iVar6 == 0) {
          piStack_a4 = (int *)0x0;
          local_a8 = 0;
          piVar12 = piStack_a4;
        }
        else {
          local_a8 = *(uint *)(iVar6 + 8);
          piVar12 = (int *)*(uint *)(iVar6 + 0xc);
        }
        _local_a8 = CONCAT44(piVar12,local_a8);
        local_a0 = local_a8;
        FUN_00731ee0(&local_90,&local_a8);
        if ((((*(char *)(local_88 + 0xd) == '\0') && (*(uint *)(local_88 + 0x14) <= piVar12)) &&
            ((*(uint *)(local_88 + 0x14) < piVar12 || (*(uint *)(local_88 + 0x10) <= local_a0)))) &&
           (local_88 != *(uint *)(DAT_00c7169c + 0x4c440))) {
          local_84[0] = 0;
          local_84[1] = 1;
          local_84[2] = 2;
          local_84[3] = 4;
          local_84[4] = 5;
          local_84[5] = 3;
          ppppuStack_6c = (undefined4 ****)0x6;
          uStack_68 = 9;
          local_64 = 0xc;
          uStack_60 = 7;
          uStack_5c = 0xd;
          uStack_58 = 0xe;
          cVar5 = (**(code **)(*piVar3 + 0x14))();
          if (cVar5 == '\0') {
            iVar6 = piVar3[1];
            if (iVar6 == 0) {
              piStack_a4 = (int *)0x0;
              local_a8 = 0;
            }
            else {
              local_a8 = *(uint *)(iVar6 + 8);
              piStack_a4 = *(int **)(iVar6 + 0xc);
            }
            local_a0 = FUN_0090c300(&local_a8);
          }
          else {
            local_a0 = DAT_00c7169c + 0x14;
          }
          uVar9 = (uint)*(byte *)(piVar3 + 2);
          if (uVar9 < 0x12) {
            iVar6 = 0;
            if (*(char *)((int)piVar3 + 9) != '\0') {
              iVar6 = 0x12;
            }
            iVar6 = *(int *)(&DAT_00b24144 + (iVar6 + uVar9) * 0x18);
          }
          else {
            iVar6 = 0;
            if (*(char *)((int)piVar3 + 9) != '\0') {
              iVar6 = 4;
            }
            iVar6 = *(int *)(iVar6 + DAT_00c79884 + -0x90 + uVar9 * 8);
          }
          uVar9 = 0;
          do {
            if ((iVar6 < 0x29) && (&DAT_00c35ed0 + iVar6 * 0x90 != (undefined *)0x0)) {
              iVar11 = *(int *)(&DAT_00c35ed0 + iVar6 * 0x90 + *(int *)((int)local_84 + uVar9) * 8);
            }
            else {
              iVar11 = 0;
            }
            uVar1 = *(uint *)(local_a0 + 700 + iVar11 * 4);
            if ((uVar1 & 8) == 0) {
              if ((uVar1 & 4) == 0) {
                if ((uVar1 & 2) == 0) {
                  uVar7 = 0;
                  if ((uVar1 & 1) != 0) {
                    uVar7 = 1;
                  }
                }
                else {
                  uVar7 = 2;
                }
              }
              else {
                uVar7 = 3;
              }
            }
            else {
              uVar7 = 4;
            }
            uVar2 = *(undefined4 *)((int)&uStack_54 + uVar9);
            FUN_0040a7e0(uVar2,uVar7);
            iVar11 = FUN_0040b220(uVar2);
            uVar9 = uVar9 + 4;
            *(undefined1 *)(iVar11 + 0x74) = 1;
          } while (uVar9 < 0x30);
        }
      }
    }
  }
  ExceptionList = local_1c;
  return;
}

