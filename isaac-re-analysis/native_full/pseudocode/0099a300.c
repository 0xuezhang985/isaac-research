/* Static decompiler output; not original source. Address 0x0099a300 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

void FUN_0099a300(int *param_1,undefined4 param_2,char ****param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  char ***pppcVar1;
  char ***pppcVar2;
  char ***pppcVar3;
  int *piVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  char ****ppppcVar8;
  uint uVar9;
  int ****ppppiStack_c8;
  char *pcStack_c4;
  uint uStack_c0;
  int local_b4 [11];
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  char ***local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 local_68;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 local_44 [4];
  char ****local_40;
  undefined4 local_3c;
  int local_38;
  int *local_34;
  undefined4 *local_30;
  char ****local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0d865;
  local_10 = ExceptionList;
  uStack_c0 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_34 = param_1;
  local_3c = param_2;
  local_40 = param_3;
  local_30 = param_5;
  if (param_1 == (int *)0x0) {
    return;
  }
  ExceptionList = &local_10;
  local_14 = uStack_c0;
  if ((int *)0x2dc < param_1) {
    pcStack_c4 = (char *)param_5;
    ppppiStack_c8 = (int ****)param_3;
    FUN_008f90e0(param_1,param_2,param_4);
    ExceptionList = local_10;
    return;
  }
  local_38 = in_ECX;
  if (*(char *)(in_ECX + 0x111) == '\0') {
    uStack_1c = 0;
    local_18 = 0xf;
    local_2c = (char ****)0x0;
    pcStack_c4 = (char *)0x99a3a7;
    local_2c = (char ****)FUN_0040cf00();
    uStack_1c = 0x18;
    local_18 = 0x1f;
    *local_2c = (char ***)0x2f786667;
    local_2c[1] = (char ***)0x442f6975;
    local_2c[2] = (char ***)0x68746165;
    local_2c[3] = (char ***)0x72635320;
    local_2c[4] = (char ***)0x2e6e6565;
    local_2c[5] = (char ***)0x326d6e61;
    *(char *)(local_2c + 6) = '\0';
    pcStack_c4 = (char *)0x1;
    ppppiStack_c8 = (int ****)&local_2c;
    local_8 = 0;
    FUN_0040bd50();
    local_8 = 0xffffffff;
    if (0xf < local_18) {
      pcStack_c4 = (char *)(local_18 + 1);
      ppppcVar8 = local_2c;
      if (0xfff < pcStack_c4) {
        ppppcVar8 = (char ****)local_2c[-1];
        pcStack_c4 = (char *)(local_18 + 0x24);
        if ((char *)0x1f < (char *)((int)local_2c + (-4 - (int)ppppcVar8))) {
                    /* WARNING: Subroutine does not return */
          pcStack_c4 = (char *)0x99a41b;
          _invalid_parameter_noinfo_noreturn();
        }
      }
      ppppiStack_c8 = (int ****)ppppcVar8;
      FUN_00aef15c();
    }
    pcStack_c4 = (char *)0x1;
    ppppiStack_c8 = (int ****)0xb75420;
    cVar5 = FUN_0040a5d0();
    if ((cVar5 != '\0') && (*(int *)(in_ECX + 0x3c) != 0)) {
      pcStack_c4 = (char *)0x99a44a;
      FUN_00408e00();
      if (*(int *)(in_ECX + 0x3c) != 0) {
        *(undefined1 *)(in_ECX + 0x4c) = 0;
      }
    }
  }
  piVar4 = local_34;
  pcStack_c4 = (char *)0x6;
  ppppiStack_c8 = (int ****)0x99a462;
  iVar6 = FUN_0040b220();
  local_5c = *(undefined4 *)(iVar6 + 0x70);
  ppppcVar8 = (char ****)(iVar6 + 0x48);
  local_48 = *(undefined4 *)(iVar6 + 0x40);
  local_60 = *(undefined4 *)(iVar6 + 0x88);
  local_4c = *(undefined4 *)(iVar6 + 0x44);
  local_50 = *(undefined4 *)(iVar6 + 0x3c);
  local_54 = *(undefined4 *)(iVar6 + 0x34);
  local_58 = *(undefined4 *)(iVar6 + 0x38);
  local_78 = *ppppcVar8;
  uStack_74 = *(undefined4 *)(iVar6 + 0x4c);
  uStack_70 = *(undefined4 *)(iVar6 + 0x50);
  uStack_6c = *(undefined4 *)(iVar6 + 0x54);
  local_88 = *(undefined4 *)(iVar6 + 0x58);
  uStack_84 = *(undefined4 *)(iVar6 + 0x5c);
  uStack_80 = *(undefined4 *)(iVar6 + 0x60);
  uStack_7c = *(undefined4 *)(iVar6 + 100);
  local_68 = *(undefined8 *)(iVar6 + 0x68);
  local_28 = *(undefined4 *)(iVar6 + 0x78);
  uStack_24 = *(undefined4 *)(iVar6 + 0x7c);
  uStack_20 = *(undefined4 *)(iVar6 + 0x80);
  uStack_1c = *(undefined4 *)(iVar6 + 0x84);
  *(undefined4 *)(iVar6 + 0x40) = 0x42a80000;
  *(undefined4 *)(iVar6 + 0x44) = 0xc1a00000;
  *(undefined4 *)(iVar6 + 0x3c) = 0;
  *(undefined4 *)(iVar6 + 0x34) = *param_4;
  *(undefined4 *)(iVar6 + 0x38) = param_4[1];
  if (ppppcVar8 != local_40) {
    pppcVar1 = local_40[1];
    pppcVar2 = local_40[2];
    pppcVar3 = local_40[3];
    *ppppcVar8 = *local_40;
    *(char ****)(iVar6 + 0x4c) = pppcVar1;
    *(char ****)(iVar6 + 0x50) = pppcVar2;
    *(char ****)(iVar6 + 0x54) = pppcVar3;
    pppcVar1 = local_40[5];
    pppcVar2 = local_40[6];
    pppcVar3 = local_40[7];
    *(char ****)(iVar6 + 0x58) = local_40[4];
    *(char ****)(iVar6 + 0x5c) = pppcVar1;
    *(char ****)(iVar6 + 0x60) = pppcVar2;
    *(char ****)(iVar6 + 100) = pppcVar3;
    *(undefined8 *)(iVar6 + 0x68) = *(undefined8 *)(local_40 + 8);
    *(char ****)(iVar6 + 0x70) = local_40[10];
  }
  *(undefined4 *)(iVar6 + 0x78) = *local_30;
  *(undefined4 *)(iVar6 + 0x7c) = local_30[1];
  *(undefined4 *)(iVar6 + 0x80) = local_30[2];
  *(undefined4 *)(iVar6 + 0x84) = local_30[3];
  *(undefined4 *)(iVar6 + 0x88) = local_30[4];
  if (-1 < (int)piVar4) {
    if (*(int *)(local_38 + 0x3c) != 0) {
      local_34 = (int *)(local_38 + 0x38);
      if (*(int *)(*(int *)(local_38 + 0x38) + 0x80) < 7) {
        pcStack_c4 = "LayerId out of bounds\n";
        ppppiStack_c8 = (int ****)0x10;
        FUN_00a112c0();
        if (*(int *)(*local_34 + 0x80) < 7) goto LAB_0099a767;
      }
      iVar7 = local_34[1];
      local_30 = *(undefined4 **)(iVar7 + 0x50);
      if (((iVar7 == 0) || ((int)local_30 < 0)) || (*(int *)(iVar7 + 0x1c) <= (int)local_30)) {
        pcStack_c4 = "id out of bounds\n";
        ppppiStack_c8 = (int ****)0x10;
        FUN_00a112c0();
      }
      *(undefined4 *)(local_34[2] + (int)local_30 * 4) = 0;
      ppppiStack_c8 = (int ****)0x99a767;
      pcStack_c4 = (char *)local_30;
      FUN_00408b90();
    }
LAB_0099a767:
    pcStack_c4 = (char *)&DAT_00c7b640;
    ppppiStack_c8 = (int ****)&DAT_00c7b640;
    FUN_0040a140(6,local_3c);
    goto LAB_0099a781;
  }
  pcStack_c4 = (char *)0x6;
  ppppiStack_c8 = (int ****)0x99a552;
  FUN_0040b220();
  pcStack_c4 = local_44;
  ppppiStack_c8 = (int ****)0x99a55d;
  FUN_00408590();
  pcStack_c4 = (char *)0x6;
  local_8 = 1;
  ppppiStack_c8 = (int ****)0x99a56e;
  FUN_0040b220();
  local_30 = &ppppiStack_c8;
  FUN_0040c550(DAT_00c71678 + 0x6776c);
  FUN_00408640();
  pcStack_c4 = (char *)0x6;
  uVar9 = ~(uint)local_34;
  ppppiStack_c8 = (int ****)0x99a5a5;
  iVar7 = FUN_0040b220();
  *(float *)(iVar7 + 0x90) = (float)(uVar9 & 0x1f) * 16.0;
  *(float *)(iVar7 + 0x94) = (float)(uVar9 >> 5) * 16.0;
  if (*(int *)(local_38 + 0x3c) != 0) {
    if (*(int *)(*(int *)(local_38 + 0x38) + 0x80) < 7) {
      pcStack_c4 = "LayerId out of bounds\n";
      ppppiStack_c8 = (int ****)0x10;
      FUN_00a112c0();
      if (*(int *)(*(int *)(local_38 + 0x38) + 0x80) < 7) goto LAB_0099a649;
    }
    iVar7 = *(int *)(local_38 + 0x3c);
    local_30 = *(undefined4 **)(iVar7 + 0x50);
    if (((iVar7 == 0) || ((int)local_30 < 0)) || (*(int *)(iVar7 + 0x1c) <= (int)local_30)) {
      pcStack_c4 = "id out of bounds\n";
      ppppiStack_c8 = (int ****)0x10;
      FUN_00a112c0();
    }
    *(undefined4 *)(*(int *)(local_38 + 0x40) + (int)local_30 * 4) = 0;
    ppppiStack_c8 = (int ****)0x99a649;
    pcStack_c4 = (char *)local_30;
    FUN_00408b90();
  }
LAB_0099a649:
  pcStack_c4 = (char *)&DAT_00c7b640;
  ppppiStack_c8 = (int ****)&DAT_00c7b640;
  FUN_0040a140(6,local_3c);
  pcStack_c4 = (char *)0x6;
  ppppiStack_c8 = (int ****)0x99a66e;
  iVar7 = FUN_0040b220();
  pcStack_c4 = (char *)0x6;
  *(undefined4 *)(iVar7 + 0x90) = DAT_00c7b640;
  *(undefined4 *)(iVar7 + 0x94) = DAT_00c7b644;
  ppppiStack_c8 = (int ****)0x99a697;
  FUN_0040b220();
  FUN_0040c550(local_44);
  FUN_00408640();
  local_8 = 2;
  if (local_40 != (char ****)0x0) {
    pcStack_c4 = (char *)0x99a6c7;
    cVar5 = (*(code *)(*local_40)[3])();
    if ((cVar5 != '\0') && (DAT_00c7163c != (code *)0x0)) {
      pcStack_c4 = local_44;
      ppppiStack_c8 = (int ****)0x99a6e2;
      (*DAT_00c7163c)();
    }
  }
LAB_0099a781:
  *(undefined4 *)(iVar6 + 0x40) = local_48;
  *(undefined4 *)(iVar6 + 0x44) = local_4c;
  *(undefined4 *)(iVar6 + 0x3c) = local_50;
  *(undefined4 *)(iVar6 + 0x34) = local_54;
  *(undefined4 *)(iVar6 + 0x38) = local_58;
  if ((int *)(iVar6 + 0x48) != local_b4) {
    *(int *)(iVar6 + 0x48) = (int)local_78;
    *(undefined4 *)(iVar6 + 0x4c) = uStack_74;
    *(undefined4 *)(iVar6 + 0x50) = uStack_70;
    *(undefined4 *)(iVar6 + 0x54) = uStack_6c;
    *(undefined4 *)(iVar6 + 0x58) = local_88;
    *(undefined4 *)(iVar6 + 0x5c) = uStack_84;
    *(undefined4 *)(iVar6 + 0x60) = uStack_80;
    *(undefined4 *)(iVar6 + 100) = uStack_7c;
    *(undefined8 *)(iVar6 + 0x68) = local_68;
    *(undefined4 *)(iVar6 + 0x70) = local_5c;
  }
  *(undefined4 *)(iVar6 + 0x78) = local_28;
  *(undefined4 *)(iVar6 + 0x7c) = uStack_24;
  *(undefined4 *)(iVar6 + 0x80) = uStack_20;
  *(undefined4 *)(iVar6 + 0x84) = uStack_1c;
  *(undefined4 *)(iVar6 + 0x88) = local_60;
  ExceptionList = local_10;
  return;
}

