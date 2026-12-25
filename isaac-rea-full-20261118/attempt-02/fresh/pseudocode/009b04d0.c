/* Static decompiler output; not original source. Address 0x009b04d0 */

void FUN_009b04d0(uint param_1,int param_2)

{
  code *pcVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint *in_ECX;
  uint uVar7;
  uint uVar8;
  int *local_48;
  int local_44;
  uint local_40;
  uint local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  uint local_28;
  uint local_24;
  int local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0e355;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar8 = 0;
  local_14 = 0;
  local_48 = (int *)0x0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_48 = (int *)FUN_00a0f4c0(8,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  local_48[1] = 0;
  *local_48 = (int)&local_48;
  local_8 = 0;
  iVar4 = FUN_009b0330(param_2);
  local_1c = *(int *)(iVar4 + 4);
  FUN_009b1a90(&local_1c);
  param_2 = 0;
  if (local_38 == 0) {
    uVar8 = 0;
    param_2 = 0;
    if (param_1 == 0) {
LAB_009b0a10:
      FUN_00a112c0(1,"%d rooms in %d loops\n",uVar8,param_2);
      goto LAB_009b0a21;
    }
  }
  else {
    do {
      if (param_1 <= uVar8) goto LAB_009b0a10;
      iVar4 = *(int *)(*(int *)(local_44 + (local_3c >> 2 & local_40 - 1) * 4) + (local_3c & 3) * 4)
      ;
      local_38 = local_38 + -1;
      if (local_38 == 0) {
        local_3c = 0;
      }
      else {
        local_3c = local_3c + 1;
      }
      FUN_009b0b00(&local_34,iVar4,0);
      local_8 = CONCAT31(local_8._1_3_,1);
      FUN_009b1b20(local_34,local_30);
      if (iVar4 == local_1c) {
        if (param_1 < 0x10) {
          uVar7 = *in_ECX;
          if (uVar7 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            uVar7 = *in_ECX;
            if (uVar7 == 0) {
              pcVar1 = (code *)swi(3);
              (*pcVar1)();
              return;
            }
          }
          uVar7 = uVar7 >> ((byte)in_ECX[1] & 0x1f) ^ uVar7;
          uVar7 = uVar7 << ((byte)in_ECX[2] & 0x1f) ^ uVar7;
          uVar7 = uVar7 >> ((byte)in_ECX[3] & 0x1f) ^ uVar7;
          *in_ECX = uVar7;
          local_18 = (uVar7 & 1) + 2;
        }
        else {
          local_18 = (local_30 - local_34) / 0x48;
        }
      }
      else {
        uVar8 = *in_ECX;
        if (uVar8 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          uVar8 = *in_ECX;
          if (uVar8 == 0) {
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
        }
        uVar8 = uVar8 >> ((byte)in_ECX[1] & 0x1f) ^ uVar8;
        uVar8 = uVar8 << ((byte)in_ECX[2] & 0x1f) ^ uVar8;
        uVar8 = uVar8 >> ((byte)in_ECX[3] & 0x1f) ^ uVar8;
        *in_ECX = uVar8;
        local_24 = uVar8 & 1;
        if (uVar8 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          uVar8 = *in_ECX;
          if (uVar8 == 0) {
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
        }
        uVar8 = uVar8 >> ((byte)in_ECX[1] & 0x1f) ^ uVar8;
        uVar8 = uVar8 << ((byte)in_ECX[2] & 0x1f) ^ uVar8;
        uVar8 = uVar8 >> ((byte)in_ECX[3] & 0x1f) ^ uVar8;
        *in_ECX = uVar8;
        local_28 = uVar8 & 1;
        if (uVar8 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          uVar8 = *in_ECX;
          if (uVar8 == 0) {
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
        }
        uVar8 = uVar8 >> ((byte)in_ECX[1] & 0x1f) ^ uVar8;
        uVar8 = uVar8 << ((byte)in_ECX[2] & 0x1f) ^ uVar8;
        uVar8 = uVar8 >> ((byte)in_ECX[3] & 0x1f) ^ uVar8;
        *in_ECX = uVar8;
        uVar7 = uVar8 & 1;
        if (uVar8 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          uVar8 = *in_ECX;
          if (uVar8 == 0) {
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
        }
        uVar8 = uVar8 >> ((byte)in_ECX[1] & 0x1f) ^ uVar8;
        uVar8 = uVar8 << ((byte)in_ECX[2] & 0x1f) ^ uVar8;
        uVar8 = uVar8 >> ((byte)in_ECX[3] & 0x1f) ^ uVar8;
        *in_ECX = uVar8;
        uVar7 = uVar7 + (uVar8 & 1) + local_28 + local_24;
        local_18 = (local_30 - local_34) / 0x48;
        uVar8 = local_14;
        if (uVar7 < local_18) {
          local_18 = uVar7;
        }
      }
      local_28 = 0;
      iVar4 = local_34;
      if (local_34 != local_30) {
        do {
          cVar3 = FUN_009b0180(iVar4 + 8,*(undefined4 *)(iVar4 + 0x18));
          if (cVar3 != '\0') {
            iVar5 = FUN_009b0440(iVar4 + 0x28);
            if (iVar5 < 2) {
LAB_009b07d8:
              cVar3 = FUN_009b0240(iVar4 + 8,*(undefined4 *)(iVar4 + 0x18));
              if (cVar3 != '\0') {
                iVar5 = FUN_009b0330(iVar4);
                uVar8 = *in_ECX;
                local_24 = *(uint *)(iVar5 + 4);
                if (uVar8 == 0) {
                  FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                  uVar8 = *in_ECX;
                  if (uVar8 == 0) {
                    pcVar1 = (code *)swi(3);
                    (*pcVar1)();
                    return;
                  }
                }
                uVar8 = uVar8 >> ((byte)in_ECX[1] & 0x1f) ^ uVar8;
                uVar8 = uVar8 << ((byte)in_ECX[2] & 0x1f) ^ uVar8;
                uVar8 = uVar8 >> ((byte)in_ECX[3] & 0x1f) ^ uVar8;
                *in_ECX = uVar8;
                if (uVar8 % 3 == 0) {
                  if (((local_3c + local_38 & 3) == 0) && (local_40 <= local_38 + 4U >> 2)) {
                    FUN_0044be50(local_3c);
                  }
                  local_3c = local_3c & local_40 * 4 - 1;
                  uVar8 = local_38 + local_3c;
                  local_20 = (local_40 - 1 & uVar8 >> 2) * 4;
                  if (*(int *)(local_20 + local_44) == 0) {
                    uVar6 = FUN_00a0f4c0(0x10);
                    *(undefined4 *)(local_20 + local_44) = uVar6;
                  }
                  *(uint *)(*(int *)(local_20 + local_44) + (uVar8 & 3) * 4) = local_24;
                }
                else {
                  if (((local_3c & 3) == 0) && (local_40 <= local_38 + 4U >> 2)) {
                    FUN_0044be50(3);
                  }
                  local_3c = local_3c & local_40 * 4 - 1;
                  uVar8 = local_3c;
                  if (local_3c == 0) {
                    uVar8 = local_40 * 4;
                  }
                  uVar8 = uVar8 - 1;
                  local_20 = (local_40 - 1 & uVar8 >> 2) * 4;
                  if (*(int *)(local_20 + local_44) == 0) {
                    uVar6 = FUN_00a0f4c0(0x10);
                    *(undefined4 *)(local_20 + local_44) = uVar6;
                  }
                  *(uint *)(*(int *)(local_20 + local_44) + (uVar8 & 3) * 4) = local_24;
                  local_3c = uVar8;
                }
                local_28 = local_28 + 1;
                local_38 = local_38 + 1;
                local_14 = local_14 + 1;
                uVar8 = local_14;
                if (((int)local_18 <= (int)local_28) || (param_1 <= local_14)) break;
              }
            }
            else if (((char)in_ECX[0xe4] != '\0') || (*(char *)((int)in_ECX + 0x392) != '\0')) {
              uVar8 = *in_ECX;
              if (uVar8 == 0) {
                FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                uVar8 = *in_ECX;
                if (uVar8 == 0) {
                  pcVar1 = (code *)swi(3);
                  (*pcVar1)();
                  return;
                }
              }
              uVar8 = uVar8 >> ((byte)in_ECX[1] & 0x1f) ^ uVar8;
              uVar8 = uVar8 << ((byte)in_ECX[2] & 0x1f) ^ uVar8;
              uVar8 = uVar8 >> ((byte)in_ECX[3] & 0x1f) ^ uVar8;
              *in_ECX = uVar8;
              if (uVar8 % 10 == 0) goto LAB_009b07d8;
            }
          }
          iVar4 = iVar4 + 0x48;
          uVar8 = local_14;
        } while (iVar4 != local_30);
      }
      param_2 = param_2 + 1;
      local_8 = local_8 & 0xffffff00;
      if (param_1 <= uVar8) {
        FUN_007527b0();
        goto LAB_009b0a10;
      }
      if (local_34 != 0) {
        FUN_00752e40(param_1);
        uVar7 = ((local_2c - local_34) / 0x48) * 0x48;
        iVar4 = local_34;
        if (0xfff < uVar7) {
          iVar4 = *(int *)(local_34 + -4);
          uVar7 = uVar7 + 0x23;
          if (0x1f < (local_34 - iVar4) - 4U) goto LAB_009b0a8f;
        }
        FUN_00aef15c(iVar4,uVar7);
        local_34 = 0;
        local_30 = 0;
        local_2c = 0;
      }
    } while (local_38 != 0);
  }
  FUN_00a112c0(1,"[LevelGenerator] fail %d/%d in %d loops\n",uVar8,param_1,param_2);
LAB_009b0a21:
  iVar4 = local_44;
  uVar8 = local_40;
  if (local_38 != 0) {
    do {
      local_38 = local_38 + -1;
    } while (local_38 != 0);
    local_3c = 0;
    local_38 = 0;
  }
  while (uVar8 != 0) {
    iVar5 = *(int *)(iVar4 + -4 + uVar8 * 4);
    uVar8 = uVar8 - 1;
    if (iVar5 != 0) {
      FUN_00aef15c(iVar5,0x10);
      iVar4 = local_44;
    }
  }
  if (iVar4 != 0) {
    uVar8 = local_40 * 4;
    iVar5 = iVar4;
    if (0xfff < uVar8) {
      iVar5 = *(int *)(iVar4 + -4);
      uVar8 = uVar8 + 0x23;
      if (0x1f < (iVar4 - iVar5) - 4U) {
LAB_009b0a8f:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar5,uVar8);
  }
  piVar2 = local_48;
  local_40 = 0;
  local_44 = 0;
  local_48 = (int *)0x0;
  FUN_00aef15c(piVar2,8);
  ExceptionList = local_10;
  return;
}

