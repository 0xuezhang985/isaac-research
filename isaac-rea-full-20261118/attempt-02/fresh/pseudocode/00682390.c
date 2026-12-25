/* Static decompiler output; not original source. Address 0x00682390 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00682390(int *param_1)

{
  char cVar1;
  uint *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  char *in_ECX;
  uint uVar8;
  uint uVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  size_t _Count;
  float in_XMM3_Da;
  char *local_50;
  uint local_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  undefined4 local_2c;
  uint uStack_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af80ed;
  local_1c = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  iVar7 = param_1[1];
  iVar10 = *param_1;
  local_24 = uVar4;
  puVar3 = &stack0xfffffffc;
  if (iVar10 != iVar7) {
    do {
      FUN_0040d040(uVar4);
      iVar10 = iVar10 + 0x18;
    } while (iVar10 != iVar7);
    iVar10 = *param_1;
    puVar3 = puStack_20;
  }
  puStack_20 = puVar3;
  param_1[1] = iVar10;
  pcVar12 = &DAT_00c80050;
  pcVar11 = in_ECX;
  if (in_ECX != (char *)0x0) {
    do {
      pcVar5 = strchr(pcVar11,0x20);
      pcVar6 = strstr(pcVar11,"\\n");
      if (((pcVar6 == (char *)0x0) || (local_50 = pcVar6, pcVar5 <= pcVar6)) &&
         (pcVar6 = pcVar5, local_50 = pcVar5, pcVar5 == (char *)0x0)) {
        pcVar6 = in_ECX;
        do {
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar1 != '\0');
        pcVar6 = in_ECX + ((int)pcVar6 - (int)(in_ECX + 1));
      }
      pcVar5 = pcVar12;
      if (&DAT_00c80050 < pcVar12) {
        *pcVar12 = ' ';
        pcVar5 = pcVar12 + 1;
      }
      strncpy(pcVar5,pcVar11,(int)pcVar6 - (int)pcVar11);
      pcVar5 = pcVar5 + ((int)pcVar6 - (int)pcVar11);
      *pcVar5 = '\0';
      iVar7 = FUN_00a1b8e0(&DAT_00c80050,0xffffffff);
      if (in_XMM3_Da <= (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)])) {
        local_2c = 0;
        uStack_28 = 0xf;
        *pcVar12 = '\0';
        local_3c = 0;
        pcVar11 = &DAT_00c80050;
        do {
          pcVar6 = pcVar11;
          pcVar11 = pcVar6 + 1;
        } while (*pcVar6 != '\0');
        FUN_0040ccd0(&DAT_00c80050,pcVar6 + -0xc80050);
        uVar4 = local_3c;
        local_14 = 0;
        puVar2 = (uint *)param_1[1];
        if (puVar2 == (uint *)param_1[2]) {
          FUN_0042f2f0(puVar2,&local_3c);
          uVar4 = uStack_28;
        }
        else {
          local_3c = local_3c & 0xffffff00;
          *puVar2 = uVar4;
          puVar2[1] = uStack_38;
          puVar2[2] = uStack_34;
          puVar2[3] = uStack_30;
          *(ulonglong *)(puVar2 + 4) = CONCAT44(uStack_28,local_2c);
          param_1[1] = param_1[1] + 0x18;
          uVar4 = 0xf;
        }
        local_14 = 0xffffffff;
        if (0xf < uVar4) {
          uVar8 = uVar4 + 1;
          uVar9 = local_3c;
          if (0xfff < uVar8) {
            uVar9 = *(uint *)(local_3c - 4);
            uVar8 = uVar4 + 0x24;
            if (0x1f < (local_3c - uVar9) - 4) goto LAB_00682710;
          }
          FUN_00aef15c(uVar9,uVar8);
        }
        _Count = (int)pcVar5 - (int)(pcVar12 + 1);
        strncpy(&DAT_00c80050,pcVar12 + 1,_Count);
        pcVar5 = &DAT_00c80050 + _Count;
LAB_00682670:
        *pcVar5 = '\0';
      }
      else if (*pcVar6 != ' ') {
        local_2c = 0;
        uStack_28 = 0xf;
        local_3c = 0;
        pcVar11 = &DAT_00c80050;
        do {
          pcVar12 = pcVar11;
          pcVar11 = pcVar12 + 1;
        } while (*pcVar12 != '\0');
        FUN_0040ccd0(&DAT_00c80050,pcVar12 + -0xc80050);
        uVar4 = local_3c;
        local_14 = 1;
        puVar2 = (uint *)param_1[1];
        if (puVar2 == (uint *)param_1[2]) {
          FUN_0042f2f0(puVar2,&local_3c);
          uVar4 = uStack_28;
        }
        else {
          local_3c = local_3c & 0xffffff00;
          *puVar2 = uVar4;
          puVar2[1] = uStack_38;
          puVar2[2] = uStack_34;
          puVar2[3] = uStack_30;
          *(ulonglong *)(puVar2 + 4) = CONCAT44(uStack_28,local_2c);
          param_1[1] = param_1[1] + 0x18;
          uVar4 = 0xf;
        }
        local_14 = 0xffffffff;
        if (0xf < uVar4) {
          uVar8 = uVar4 + 1;
          uVar9 = local_3c;
          if (0xfff < uVar8) {
            uVar9 = *(uint *)(local_3c - 4);
            uVar8 = uVar4 + 0x24;
            if (0x1f < (local_3c - uVar9) - 4) goto LAB_00682710;
          }
          FUN_00aef15c(uVar9,uVar8);
        }
        pcVar5 = &DAT_00c80050;
        goto LAB_00682670;
      }
      if (local_50 == (char *)0x0) break;
      if (*local_50 == '\\') {
        local_50 = local_50 + 1;
      }
      pcVar11 = local_50 + 1;
      pcVar12 = pcVar5;
    } while (local_50 + 1 != (char *)0x0);
    if (&DAT_00c80050 < pcVar5) {
      local_2c = 0;
      uStack_28 = 0xf;
      local_3c = 0;
      pcVar11 = &DAT_00c80050;
      do {
        pcVar12 = pcVar11;
        pcVar11 = pcVar12 + 1;
      } while (*pcVar12 != '\0');
      FUN_0040ccd0(&DAT_00c80050,pcVar12 + -0xc80050);
      local_14 = 2;
      FUN_0042f0f0(&local_3c);
      if (0xf < uStack_28) {
        uVar9 = uStack_28 + 1;
        uVar4 = local_3c;
        if (0xfff < uVar9) {
          uVar4 = *(uint *)(local_3c - 4);
          uVar9 = uStack_28 + 0x24;
          if (0x1f < (local_3c - uVar4) - 4) {
LAB_00682710:
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(uVar4,uVar9);
      }
    }
  }
  ExceptionList = local_1c;
  return;
}

