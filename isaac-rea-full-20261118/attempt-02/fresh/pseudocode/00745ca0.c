/* Static decompiler output; not original source. Address 0x00745ca0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 * FUN_00745ca0(undefined4 param_1,byte param_2,int param_3,char param_4,int param_5)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 ******ppppppuVar4;
  undefined4 *puVar5;
  undefined4 *in_ECX;
  int in_EDX;
  uint uVar6;
  int *piVar7;
  int iVar8;
  char *pcVar9;
  undefined *puVar10;
  undefined4 uVar11;
  undefined8 local_80;
  int local_70;
  uint local_5c;
  undefined4 *****local_58 [2];
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  uint uStack_44;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined8 local_2c;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  uint local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00afde56;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  if (in_EDX == 0) {
    *in_ECX = 0;
    in_ECX[4] = 0;
    in_ECX[5] = 0xf;
    *(undefined1 *)in_ECX = 0;
    in_ECX[4] = 0;
    *(undefined1 *)in_ECX = 0;
    return in_ECX;
  }
  if (param_5 == -1) {
    if ((DAT_00c71678 == 0) ||
       ((*(int *)(DAT_00c71678 + 0x269c8) != 2 && (*(int *)(DAT_00c71678 + 0x269c8) != 3)))) {
      param_5 = 0;
    }
    else {
      param_5 = 1;
    }
  }
  ExceptionList = &local_1c;
  FUN_0082d030(param_5,local_24);
  FUN_00829500(&local_3c,0x14);
  local_14 = 0;
  if (0 < param_3) {
    FUN_004997f0(&DAT_00b656ec,1);
    local_14 = CONCAT31(local_14._1_3_,1);
    piVar7 = &DAT_00b6a950;
    iVar2 = 1000;
    uStack_48 = 0;
    uStack_44 = 0xf;
    local_58[0] = (undefined4 ******)0x0;
    iVar8 = param_3;
    do {
      if (iVar2 <= iVar8) {
        do {
          pcVar9 = (char *)piVar7[1];
          pcVar3 = pcVar9;
          do {
            cVar1 = *pcVar3;
            pcVar3 = pcVar3 + 1;
          } while (cVar1 != '\0');
          FUN_004997f0(pcVar9,(int)pcVar3 - (int)(pcVar9 + 1));
          iVar8 = iVar8 - *piVar7;
        } while (*piVar7 <= iVar8);
      }
      iVar2 = piVar7[2];
      piVar7 = piVar7 + 2;
    } while (0 < iVar2);
    ppppppuVar4 = local_58;
    if (0xf < uStack_44) {
      ppppppuVar4 = (undefined4 ******)local_58[0];
    }
    FUN_004997f0(ppppppuVar4,uStack_48);
    local_14 = local_14 & 0xffffff00;
    if (0xf < uStack_44) {
      uVar6 = uStack_44 + 1;
      ppppppuVar4 = (undefined4 ******)local_58[0];
      if (0xfff < uVar6) {
        ppppppuVar4 = (undefined4 ******)local_58[0][-1];
        uVar6 = uStack_44 + 0x24;
        if (0x1f < (uint)((int)local_58[0] + (-4 - (int)ppppppuVar4))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(ppppppuVar4,uVar6);
    }
    if (*(int *)(DAT_00c71678 + 0x269c4) == 3) {
      FUN_004997f0(&DAT_00b6a730,1);
    }
    if (*(int *)(DAT_00c71678 + 0x269c4) == 4) {
      FUN_004997f0(&DAT_00b6a740,2);
    }
    if (*(int *)(DAT_00c71678 + 0x269c4) == 5) {
      FUN_004997f0(&DAT_00b1cec0,3);
    }
    if (*(int *)(DAT_00c71678 + 0x269c4) == 0x3e9) {
      FUN_004997f0(" Spikes",7);
    }
    uVar6 = *(uint *)(DAT_00c71678 + 0x269c4);
    if (uVar6 % 1000 == 0) {
      uVar11 = 0x10;
      pcVar9 = "... Please stop.";
    }
    else if (uVar6 % 500 == 0) {
      uVar11 = 2;
      pcVar9 = "!V";
    }
    else if (uVar6 % 100 == 0) {
      uVar11 = 3;
      pcVar9 = "!!!";
    }
    else if (uVar6 % 0x32 == 0) {
      uVar11 = 2;
      pcVar9 = "!!";
    }
    else {
      if (uVar6 % 10 != 0) goto LAB_00745f4b;
      uVar11 = 1;
      pcVar9 = "!";
    }
    FUN_004997f0(pcVar9,uVar11);
  }
LAB_00745f4b:
  if ((param_5 != 1) && (*(int *)(DAT_00c71678 + 0x26584) != 0x2c)) {
    if ((param_2 & 2) == 0) {
      if (param_3 != 0) goto LAB_00745fb5;
      if ((((in_EDX == 1) || (in_EDX == 3)) || (in_EDX == 5)) || (in_EDX == 7)) {
        uVar11 = 2;
        puVar10 = &DAT_00b6a760;
      }
      else {
        if (((in_EDX != 2) && (in_EDX != 4)) && ((in_EDX != 6 && (in_EDX != 8)))) goto LAB_00745fb5;
        uVar11 = 3;
        puVar10 = &DAT_00b6a75c;
      }
    }
    else {
      uVar11 = 3;
      puVar10 = &DAT_00b6a754;
    }
    FUN_004997f0(puVar10,uVar11);
  }
LAB_00745fb5:
  if (param_4 == '\0') {
    local_80 = local_2c;
  }
  else {
    FUN_0040cf50(&local_3c);
    puVar5 = (undefined4 *)FUN_00682b90();
    if (&local_3c == puVar5) {
      local_80 = local_2c;
    }
    else {
      FUN_0040d040();
      local_80 = *(undefined8 *)(puVar5 + 4);
      local_3c = *puVar5;
      uStack_38 = puVar5[1];
      uStack_34 = puVar5[2];
      uStack_30 = puVar5[3];
      puVar5[4] = 0;
      puVar5[5] = 0xf;
      *(undefined1 *)puVar5 = 0;
    }
    if (0xf < local_5c) {
      uVar6 = local_5c + 1;
      iVar2 = local_70;
      local_50 = local_3c;
      uStack_4c = uStack_38;
      uStack_48 = uStack_34;
      uStack_44 = uStack_30;
      if (0xfff < uVar6) {
        iVar2 = *(int *)(local_70 + -4);
        uVar6 = local_5c + 0x24;
        if (0x1f < (local_70 - iVar2) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar2,uVar6);
      local_3c = local_50;
      uStack_38 = uStack_4c;
      uStack_34 = uStack_48;
      uStack_30 = uStack_44;
    }
  }
  *in_ECX = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  *in_ECX = local_3c;
  in_ECX[1] = uStack_38;
  in_ECX[2] = uStack_34;
  in_ECX[3] = uStack_30;
  *(undefined8 *)(in_ECX + 4) = local_80;
  ExceptionList = local_1c;
  return in_ECX;
}

