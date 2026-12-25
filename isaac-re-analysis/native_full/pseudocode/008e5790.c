/* Static decompiler output; not original source. Address 0x008e5790 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

uint FUN_008e5790(undefined4 *param_1)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  float *pfVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *******pppppppuVar7;
  char *pcVar8;
  int *piVar9;
  undefined4 uVar10;
  int iVar11;
  int in_ECX;
  int *piVar12;
  uint uVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  int *piVar17;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined1 *local_7c;
  float local_78;
  undefined4 *******local_74;
  int *local_70;
  uint local_6c;
  int local_68;
  int *local_64;
  float local_60;
  int *local_5c;
  int *local_58;
  int *local_54;
  undefined1 *local_50;
  undefined1 *local_4c;
  undefined4 *******local_48;
  undefined1 *local_44;
  undefined1 local_3d;
  undefined4 *******local_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  undefined1 *local_2c;
  undefined1 *puStack_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  uint local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b06ad8;
  local_1c = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_78 = *(float *)(DAT_00c72a20 + 0x44) + *(float *)(in_ECX + 0x234);
  local_60 = *(float *)(DAT_00c72a20 + 0x48) + *(float *)(in_ECX + 0x238);
  local_24 = uVar3;
  if (*(int *)(in_ECX + 0x38) == 0) {
    pfVar4 = (float *)0x0;
    puStack_20 = &stack0xfffffffc;
  }
  else {
    pfVar4 = (float *)FUN_0040ace0("Descriptor Position");
  }
  local_78 = local_78 + *pfVar4;
  local_60 = local_60 + pfVar4[1];
  local_68 = DAT_00c7169c + 0x4ae28;
  local_5c = (int *)0x0;
  local_58 = (int *)0x0;
  local_54 = (int *)0x0;
  puStack_28 = &DAT_0000000f;
  local_2c = (undefined1 *)0x0;
  local_3c = (undefined4 *******)0x0;
  local_14._0_1_ = 1;
  local_14._1_3_ = 0;
  FUN_0042f2f0(0,&local_3c);
  local_14 = (uint)local_14._1_3_ << 8;
  if (&DAT_0000000f < puStack_28) {
    puVar14 = puStack_28 + 1;
    pppppppuVar7 = local_3c;
    if ((undefined1 *)0xfff < puVar14) {
      pppppppuVar7 = (undefined4 *******)local_3c[-1];
      puVar14 = puStack_28 + 0x24;
      if (0x1f < (uint)((int)local_3c + (-4 - (int)pppppppuVar7))) goto LAB_008e5f00;
    }
    FUN_00aef15c(pppppppuVar7,puVar14,uVar3);
  }
  local_6c = 0;
  piVar6 = local_58;
  if (param_1[4] == 0) {
LAB_008e5d36:
    uVar3 = ((int)piVar6 - (int)local_5c) * 0x2aaaaaab;
    piVar17 = (int *)(((int)piVar6 - (int)local_5c) / 0x18);
    local_70 = piVar17;
    piVar9 = local_5c;
    if (piVar17 < (int *)0x2) goto joined_r0x008e5d76;
    local_60 = local_60 - (float)*(ushort *)(local_68 + 0x16);
    do {
      local_98 = 1;
      local_94 = 0xffff;
      local_90 = 0;
      local_8c = 0x3f800000;
      local_88 = 0xffffffff;
      local_84 = 0;
      local_80 = 0;
      local_14._0_1_ = 4;
      piVar6 = piVar9;
      if (0xf < (uint)piVar9[5]) {
        piVar6 = (int *)*piVar9;
      }
      uVar10 = FUN_00a1bb10(&iStack_34,piVar6,&local_98,&DAT_00c3793c);
      local_14._0_1_ = 5;
      FUN_00a1bd80(uVar10,0x3f800000,0x3f800000,0x3e58d8d9,0x3e3cbcbd,0x3e34b4b5,0x3f800000,0,
                   &local_98);
      FUN_00a55d60();
      FUN_0069dac0();
      local_14 = (uint)local_14._1_3_ << 8;
      uVar3 = (uint)*(ushort *)(local_68 + 0x16);
      local_60 = (float)uVar3 + local_60;
      piVar17 = (int *)((int)piVar17 + -1);
      piVar6 = local_58;
      piVar9 = piVar9 + 6;
joined_r0x008e5d76:
    } while (piVar17 != (int *)0x0);
    piVar17 = local_5c;
    if (local_5c != (int *)0x0) {
      for (; piVar17 != piVar6; piVar17 = piVar17 + 6) {
        uVar3 = piVar17[5];
        if (0xf < uVar3) {
          iVar1 = *piVar17;
          uVar13 = uVar3 + 1;
          iVar11 = iVar1;
          if (0xfff < uVar13) {
            iVar11 = *(int *)(iVar1 + -4);
            uVar13 = uVar3 + 0x24;
            if (0x1f < (iVar1 - iVar11) - 4U) goto LAB_008e5f00;
          }
          FUN_00aef15c(iVar11,uVar13);
        }
        piVar17[4] = 0;
        piVar17[5] = 0xf;
        *(undefined1 *)piVar17 = 0;
      }
      uVar3 = (((int)local_54 - (int)local_5c) / 0x18) * 0x18;
      piVar6 = local_5c;
      if (0xfff < uVar3) {
        piVar6 = (int *)local_5c[-1];
        uVar3 = uVar3 + 0x23;
        if (0x1f < (uint)((int)local_5c + (-4 - (int)piVar6))) {
LAB_008e5f00:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      uVar3 = FUN_00aef15c(piVar6,uVar3);
    }
    ExceptionList = local_1c;
    return uVar3;
  }
LAB_008e58d0:
  piVar9 = local_58;
  piVar17 = local_58 + -6;
  puVar5 = param_1;
  if (0xf < (uint)param_1[5]) {
    puVar5 = (undefined4 *)*param_1;
  }
  local_70 = piVar17;
  if (*(char *)((int)puVar5 + local_6c) == '\n') {
    puStack_28 = &DAT_0000000f;
    local_2c = (undefined1 *)0x0;
    local_3c = (undefined4 *******)0x0;
    local_14._0_1_ = 2;
    if (local_58 == local_54) {
      FUN_0042f2f0(local_58,&local_3c);
    }
    else {
      *local_58 = 0;
      local_58[4] = 0;
      local_58[5] = 0;
      *local_58 = 0;
      local_58[1] = iStack_38;
      local_58[2] = iStack_34;
      local_58[3] = iStack_30;
      local_3c = (undefined4 *******)0x0;
      local_58[4] = 0;
      local_58[5] = 0xf;
      local_58 = local_58 + 6;
    }
    local_14 = (uint)local_14._1_3_ << 8;
    piVar6 = local_58;
    if (puStack_28 <= &DAT_0000000f) goto LAB_008e5995;
    puVar14 = puStack_28 + 1;
    pppppppuVar7 = local_3c;
    if ((undefined1 *)0xfff < puVar14) {
      pppppppuVar7 = (undefined4 *******)local_3c[-1];
      puVar14 = puStack_28 + 0x24;
      if (0x1f < (uint)((int)local_3c + (-4 - (int)pppppppuVar7))) goto LAB_008e5f00;
    }
    FUN_00aef15c(pppppppuVar7,puVar14);
    piVar6 = local_58;
  }
  else {
    puVar5 = param_1;
    if (0xf < (uint)param_1[5]) {
      puVar5 = (undefined4 *)*param_1;
    }
    local_4c = (undefined1 *)local_58[-1];
    puVar14 = (undefined1 *)local_58[-2];
    local_3d = *(undefined1 *)((int)puVar5 + local_6c);
    local_64 = local_58 + -2;
    if (puVar14 < local_4c) {
      *local_64 = (int)(puVar14 + 1);
      piVar6 = piVar17;
      if (&DAT_0000000f < local_4c) {
        piVar6 = (int *)*piVar17;
      }
      *(undefined1 *)((int)piVar6 + (int)puVar14) = local_3d;
      puVar14[(int)piVar6 + 1] = 0;
    }
    else {
      if (puVar14 == (undefined1 *)0x7fffffff) {
LAB_008e5f30:
        FUN_0040ccc0();
        pcVar2 = (code *)swi(3);
        uVar3 = (*pcVar2)();
        return uVar3;
      }
      local_50 = (undefined1 *)((uint)(puVar14 + 1) | 0xf);
      if (local_50 < (undefined1 *)0x80000000) {
        local_44 = (undefined1 *)((uint)local_4c >> 1);
        if ((undefined1 *)(0x7fffffff - (int)local_44) < local_4c) {
          local_50 = (undefined1 *)0x7fffffff;
        }
        else if (local_50 < local_44 + (int)local_4c) {
          local_50 = local_44 + (int)local_4c;
        }
      }
      else {
        local_50 = (undefined1 *)0x7fffffff;
      }
      local_48 = (undefined4 *******)FUN_0040cf00();
      *local_64 = (int)(puVar14 + 1);
      piVar9[-1] = (int)local_50;
      if (local_4c < (undefined1 *)0x10) {
        memcpy(local_48,piVar17,(size_t)puVar14);
        *(undefined1 *)((int)local_48 + (int)puVar14) = local_3d;
        puVar14[(int)local_48 + 1] = 0;
      }
      else {
        local_44 = (undefined1 *)*piVar17;
        memcpy(local_48,local_44,(size_t)puVar14);
        *(undefined1 *)((int)local_48 + (int)puVar14) = local_3d;
        puVar15 = local_4c + 1;
        puVar14[(int)local_48 + 1] = 0;
        puVar14 = local_44;
        if ((undefined1 *)0xfff < puVar15) {
          puVar14 = *(undefined1 **)(local_44 + -4);
          puVar15 = local_4c + 0x24;
          if ((undefined1 *)0x1f < local_44 + (-4 - (int)puVar14)) goto LAB_008e5f00;
        }
        FUN_00aef15c(puVar14,puVar15);
      }
      *piVar17 = (int)local_48;
    }
    piVar6 = piVar17;
    if (0xf < (uint)piVar9[-1]) {
      piVar6 = (int *)*piVar17;
    }
    uVar3 = FUN_00a1b8e0(piVar6,0xffffffff);
    piVar6 = local_58;
    if (0x9f < uVar3) {
      local_44 = (undefined1 *)*local_64;
      puVar14 = local_44 + -1;
      if (puVar14 != (undefined1 *)0x0) {
        do {
          piVar12 = piVar17;
          if (0xf < (uint)piVar9[-1]) {
            piVar12 = (int *)*piVar17;
          }
          if (*(char *)((int)piVar12 + (int)puVar14) == ' ') {
            puVar15 = (undefined1 *)0x0;
            puVar16 = &DAT_0000000f;
            local_2c = (undefined1 *)0x0;
            puStack_28 = &DAT_0000000f;
            local_3c = (undefined4 *******)0x0;
            local_50 = puVar14 + 1;
            local_14 = CONCAT31(local_14._1_3_,3);
            piVar6 = piVar17;
            if (local_50 < local_44) goto LAB_008e5b47;
            goto LAB_008e5c86;
          }
          puVar14 = puVar14 + -1;
        } while (puVar14 != (undefined1 *)0x0);
      }
    }
  }
  goto LAB_008e5995;
LAB_008e5b47:
  do {
    piVar17 = local_70;
    local_48 = local_3c;
    if (0xf < (uint)piVar6[5]) {
      piVar6 = (int *)*piVar6;
    }
    local_3d = *(undefined1 *)((int)piVar6 + (int)local_50);
    if (puVar15 < puVar16) {
      local_2c = puVar15 + 1;
      pppppppuVar7 = &local_3c;
      if (&DAT_0000000f < puVar16) {
        pppppppuVar7 = local_3c;
      }
      *(undefined1 *)((int)pppppppuVar7 + (int)puVar15) = local_3d;
      puVar15[(int)pppppppuVar7 + 1] = 0;
      puVar15 = local_2c;
      puVar14 = puStack_28;
    }
    else {
      local_4c = puVar15;
      if (puVar15 == (undefined1 *)0x7fffffff) goto LAB_008e5f30;
      local_44 = puVar15 + 1;
      puVar14 = (undefined1 *)((uint)local_44 | 0xf);
      if (puVar14 < (undefined1 *)0x80000000) {
        if ((undefined1 *)(0x7fffffff - ((uint)puVar16 >> 1)) < puVar16) {
          puVar14 = (undefined1 *)0x7fffffff;
        }
        else if (puVar14 < puVar16 + ((uint)puVar16 >> 1)) {
          puVar14 = puVar16 + ((uint)puVar16 >> 1);
        }
      }
      else {
        puVar14 = (undefined1 *)0x7fffffff;
      }
      local_7c = puVar16;
      local_74 = (undefined4 *******)FUN_0040cf00();
      local_2c = local_44;
      puStack_28 = puVar14;
      if (local_7c < (undefined1 *)0x10) {
        memcpy(local_74,&local_3c,(size_t)local_4c);
        *(undefined1 *)((int)local_74 + (int)local_4c) = local_3d;
        local_4c[(int)local_74 + 1] = 0;
      }
      else {
        memcpy(local_74,local_48,(size_t)local_4c);
        *(undefined1 *)((int)local_74 + (int)local_4c) = local_3d;
        local_4c[(int)local_74 + 1] = 0;
        puVar15 = local_7c + 1;
        pppppppuVar7 = local_48;
        if ((undefined1 *)0xfff < puVar15) {
          pppppppuVar7 = (undefined4 *******)local_48[-1];
          puVar15 = local_7c + 0x24;
          if (0x1f < (uint)((int)local_48 + (-4 - (int)pppppppuVar7))) goto LAB_008e5f00;
        }
        FUN_00aef15c(pppppppuVar7,puVar15);
      }
      local_3c = local_74;
      puVar15 = local_44;
    }
    local_50 = local_50 + 1;
    local_44 = (undefined1 *)*local_64;
    piVar6 = piVar17;
    puVar16 = puVar14;
    local_48 = local_3c;
  } while (local_50 < local_44);
LAB_008e5c86:
  pcVar8 = (char *)FUN_00693680();
  piVar6 = local_64;
  puVar14 = local_44;
  if (*pcVar8 != ' ') {
    do {
      iVar1 = *piVar6;
      piVar9 = piVar17;
      if (0xf < (uint)piVar17[5]) {
        piVar9 = (int *)*piVar17;
      }
      *piVar6 = iVar1 + -1;
      *(undefined1 *)((int)piVar9 + iVar1 + -1) = 0;
      pcVar8 = (char *)FUN_00693680();
    } while (*pcVar8 != ' ');
    puVar14 = (undefined1 *)piVar17[4];
  }
  piVar9 = local_58;
  if (0xf < (uint)piVar17[5]) {
    piVar17 = (int *)*piVar17;
  }
  *piVar6 = (int)(puVar14 + -1);
  *(undefined1 *)((int)piVar17 + (int)(puVar14 + -1)) = 0;
  if (local_58 == local_54) {
    FUN_006851f0(local_58,&local_3c);
  }
  else {
    FUN_0040cf50(&local_3c);
    local_58 = piVar9 + 6;
  }
  piVar6 = local_58;
  local_14 = local_14 & 0xffffff00;
  if (&DAT_0000000f < puStack_28) {
    puVar14 = puStack_28 + 1;
    pppppppuVar7 = local_3c;
    if ((undefined1 *)0xfff < puVar14) {
      pppppppuVar7 = (undefined4 *******)local_3c[-1];
      puVar14 = puStack_28 + 0x24;
      if (0x1f < (uint)((int)local_3c + (-4 - (int)pppppppuVar7))) goto LAB_008e5f00;
    }
    FUN_00aef15c(pppppppuVar7,puVar14);
  }
LAB_008e5995:
  local_6c = local_6c + 1;
  if ((uint)param_1[4] <= local_6c) goto LAB_008e5d36;
  goto LAB_008e58d0;
}

