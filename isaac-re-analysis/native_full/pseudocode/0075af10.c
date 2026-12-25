/* Static decompiler output; not original source. Address 0x0075af10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0075af10(float *param_1,undefined4 *param_2,char param_3,float *param_4)

{
  code *pcVar1;
  undefined1 *puVar2;
  float *pfVar3;
  float *pfVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  int in_ECX;
  int iVar8;
  uint uVar9;
  undefined4 *******pppppppuVar10;
  undefined4 *******pppppppuVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  int local_ac;
  undefined4 *local_a8;
  int local_a4;
  undefined8 local_9c;
  undefined1 local_94;
  undefined1 local_93;
  undefined4 local_8c;
  uint local_88;
  int local_84;
  undefined2 local_80;
  undefined1 local_7e;
  undefined4 local_74;
  uint local_70;
  int local_6c;
  char local_68 [12];
  undefined4 local_5c;
  uint local_58;
  undefined4 ******local_54;
  char local_50 [12];
  undefined4 local_44;
  uint local_40;
  undefined4 ******local_3c [4];
  int local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14._0_1_ = 0xff;
  local_14._1_3_ = 0xffffff;
  puStack_18 = &LAB_00afed68;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  if ((*param_4 != DAT_00c7b640) || (puVar2 = &stack0xfffffffc, param_4[1] != DAT_00c7b644)) {
    pppppppuVar10 = (undefined4 *******)0x64616548;
    local_40 = 0xf;
    local_44 = 8;
    local_54 = (undefined4 ******)0x64616548;
    builtin_strncpy(local_50,"Down",5);
    local_88 = 0xf;
    local_8c = 9;
    local_9c = 0x6867695264616548;
    local_94 = 0x74;
    local_93 = 0;
    local_a8 = (undefined4 *)0x64616548;
    local_84._0_1_ = 'H';
    local_84._1_1_ = 'e';
    local_84._2_1_ = 'a';
    local_84._3_1_ = 'd';
    local_70 = 0xf;
    local_74 = 6;
    local_80 = 0x7055;
    local_7e = 0;
    local_58 = 0xf;
    local_5c = 8;
    local_6c._0_1_ = 'H';
    local_6c._1_1_ = 'e';
    local_6c._2_1_ = 'a';
    local_6c._3_1_ = 'd';
    builtin_strncpy(local_68,"Left",5);
    local_14 = 3;
    if (ABS(*param_4) <= ABS(param_4[1])) {
      if (0.0 <= param_4[1]) {
        FUN_0040cf50(&local_54);
        pppppppuVar10 = (undefined4 *******)local_54;
      }
      else {
        puStack_20 = &stack0xfffffffc;
        FUN_0040cf50(&local_84);
        local_a8 = (undefined4 *)local_84;
      }
LAB_0075b0b1:
      iVar7._0_1_ = 'H';
      iVar7._1_1_ = 'e';
      iVar7._2_1_ = 'a';
      iVar7._3_1_ = 'd';
    }
    else {
      if (0.0 <= *param_4) {
        puStack_20 = &stack0xfffffffc;
        FUN_0040cf50(&local_9c);
        goto LAB_0075b0b1;
      }
      puStack_20 = &stack0xfffffffc;
      FUN_0040cf50(&local_6c);
      iVar7 = local_6c;
    }
    local_14._0_1_ = 5;
    if (0xf < local_58) {
      uVar9 = local_58 + 1;
      iVar8 = iVar7;
      if (0xfff < uVar9) {
        iVar8 = *(int *)(iVar7 + -4);
        uVar9 = local_58 + 0x24;
        if (0x1f < (iVar7 - iVar8) - 4U) goto LAB_0075b329;
      }
      FUN_00aef15c(iVar8,uVar9);
    }
    local_14._0_1_ = 6;
    if (0xf < local_70) {
      uVar9 = local_70 + 1;
      puVar5 = local_a8;
      if (0xfff < uVar9) {
        puVar5 = *(undefined4 **)((int)local_a8 + -4);
        uVar9 = local_70 + 0x24;
        if (0x1f < ((int)local_a8 - (int)puVar5) - 4U) goto LAB_0075b329;
      }
      FUN_00aef15c(puVar5,uVar9);
    }
    local_14._0_1_ = 7;
    if (0xf < local_88) {
      uVar9 = local_88 + 1;
      iVar7 = (int)local_9c;
      if (0xfff < uVar9) {
        iVar7 = *(int *)((int)local_9c + -4);
        uVar9 = local_88 + 0x24;
        if (0x1f < ((int)local_9c - iVar7) - 4U) goto LAB_0075b329;
      }
      FUN_00aef15c(iVar7,uVar9);
    }
    local_14._0_1_ = 8;
    if (0xf < local_40) {
      uVar9 = local_40 + 1;
      pppppppuVar11 = pppppppuVar10;
      if (0xfff < uVar9) {
        pppppppuVar11 = (undefined4 *******)pppppppuVar10[-1];
        uVar9 = local_40 + 0x24;
        if (0x1f < (uint)((int)pppppppuVar10 + (-4 - (int)pppppppuVar11))) goto LAB_0075b329;
      }
      FUN_00aef15c(pppppppuVar11,uVar9);
    }
    puVar5 = param_2;
    if (0xf < (uint)param_2[5]) {
      puVar5 = (undefined4 *)*param_2;
    }
    pppppppuVar10 = local_3c;
    if (0xf < local_28) {
      pppppppuVar10 = (undefined4 *******)local_3c[0];
    }
    pfVar3 = (float *)FUN_0040b0c0(pppppppuVar10,puVar5,1);
    if ((pfVar3 == (float *)0x0) && (*(int *)(in_ECX + 0x9c) != 0)) {
      if (0x7fffffffU - local_2c < 8) {
        FUN_0040ccc0();
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      pppppppuVar10 = local_3c;
      if (0xf < local_28) {
        pppppppuVar10 = (undefined4 *******)local_3c[0];
      }
      FUN_00421680(param_1,local_2c,pppppppuVar10,local_2c,"_Overlay",8);
      local_14._0_1_ = 9;
      puVar5 = param_2;
      if (0xf < (uint)param_2[5]) {
        puVar5 = (undefined4 *)*param_2;
      }
      pppppppuVar10 = &local_54;
      if (0xf < local_40) {
        pppppppuVar10 = (undefined4 *******)local_54;
      }
      pfVar3 = (float *)FUN_0040b0c0(pppppppuVar10,puVar5,1);
      local_14._0_1_ = 8;
      if (0xf < local_40) {
        uVar9 = local_40 + 1;
        pppppppuVar10 = (undefined4 *******)local_54;
        if (0xfff < uVar9) {
          pppppppuVar10 = (undefined4 *******)local_54[-1];
          uVar9 = local_40 + 0x24;
          if (0x1f < (uint)((int)local_54 + (-4 - (int)pppppppuVar10))) goto LAB_0075b329;
        }
        FUN_00aef15c(pppppppuVar10,uVar9);
      }
    }
    if ((*(int *)(in_ECX + 0x2c) == 0) && (*(char *)(in_ECX + 0x20a9) == '\0')) {
      piVar6 = (int *)(in_ECX + 0x122c);
      local_a4 = 0xf;
      do {
        if (-1 < *piVar6) {
          puVar5 = param_2;
          if (0xf < (uint)param_2[5]) {
            puVar5 = (undefined4 *)*param_2;
          }
          pppppppuVar10 = local_3c;
          if (0xf < local_28) {
            pppppppuVar10 = (undefined4 *******)local_3c[0];
          }
          pfVar4 = (float *)FUN_0040b0c0(pppppppuVar10,puVar5,1);
          if (pfVar4 != (float *)0x0) {
            pfVar3 = pfVar4;
          }
        }
        piVar6 = piVar6 + 4;
        local_a4 = local_a4 + -1;
      } while (local_a4 != 0);
    }
    local_14._0_1_ = 0xff;
    local_14._1_3_ = 0xffffff;
    if (0xf < local_28) {
      uVar9 = local_28 + 1;
      pppppppuVar10 = (undefined4 *******)local_3c[0];
      if (0xfff < uVar9) {
        pppppppuVar10 = (undefined4 *******)local_3c[0][-1];
        uVar9 = local_28 + 0x24;
        if (0x1f < (uint)((int)local_3c[0] + (-4 - (int)pppppppuVar10))) {
LAB_0075b329:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pppppppuVar10,uVar9);
    }
    puVar2 = puStack_20;
    if (pfVar3 != (float *)0x0) goto LAB_0075b451;
  }
  puStack_20 = puVar2;
  puVar5 = param_2;
  if (0xf < (uint)param_2[5]) {
    puVar5 = (undefined4 *)*param_2;
  }
  if (*(int *)(in_ECX + 0x7c) == 0) {
    pfVar3 = (float *)0x0;
LAB_0075b370:
    if (*(int *)(in_ECX + 0x9c) != 0) {
      puVar5 = param_2;
      if (0xf < (uint)param_2[5]) {
        puVar5 = (undefined4 *)*param_2;
      }
      pfVar3 = (float *)FUN_0040ace0(puVar5);
    }
  }
  else {
    pfVar3 = (float *)FUN_0040ace0(puVar5);
    if (pfVar3 == (float *)0x0) goto LAB_0075b370;
  }
  if ((*(int *)(in_ECX + 0x2c) == 0) && (*(char *)(in_ECX + 0x20a9) == '\0')) {
    piVar6 = (int *)(in_ECX + 0x122c);
    local_ac = 0xf;
    do {
      if (-1 < *piVar6) {
        local_a8 = param_2;
        if (0xf < (uint)param_2[5]) {
          local_a8 = (undefined4 *)*param_2;
        }
        if ((*(int *)(*piVar6 * 0x130 + *(int *)(in_ECX + 0x1220) + 0x34) != 0) &&
           (pfVar4 = (float *)FUN_0040ace0(local_a8), pfVar4 != (float *)0x0)) {
          pfVar3 = pfVar4;
        }
      }
      piVar6 = piVar6 + 4;
      local_ac = local_ac + -1;
    } while (local_ac != 0);
  }
  if (pfVar3 == (float *)0x0) {
    *param_1 = DAT_00c7b640;
    param_1[1] = DAT_00c7b644;
    ExceptionList = local_1c;
    return;
  }
LAB_0075b451:
  fVar12 = *(float *)(in_ECX + 0xe4) * *pfVar3;
  fVar13 = *(float *)(in_ECX + 0xe8) * pfVar3[1];
  if (param_3 != '\0') {
    fVar14 = *(float *)(in_ECX + 0xe4) * 0.0;
    fVar15 = *(float *)(in_ECX + 0xe8) * -5.0;
    fVar12 = fVar12 - fVar14;
    fVar13 = fVar13 - fVar15;
    if ((*(int *)(in_ECX + 0x2c) == 0) && (*(char *)(in_ECX + 0x20a9) == '\0')) {
      iVar7 = FUN_0040b220(4);
      fVar12 = fVar12 * *(float *)(iVar7 + 0x34);
      fVar13 = fVar13 * *(float *)(iVar7 + 0x38);
    }
    fVar12 = fVar12 + fVar14;
    fVar13 = fVar13 + fVar15;
  }
  *param_1 = fVar12;
  param_1[1] = fVar13;
  ExceptionList = local_1c;
  return;
}

