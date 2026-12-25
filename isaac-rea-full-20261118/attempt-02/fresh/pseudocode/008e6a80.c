/* Static decompiler output; not original source. Address 0x008e6a80 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008e6a80(void)

{
  char cVar1;
  int iVar2;
  code *pcVar3;
  undefined1 uVar4;
  uint uVar5;
  float *pfVar6;
  char *pcVar7;
  undefined4 *puVar8;
  undefined4 ****ppppuVar9;
  int in_ECX;
  char *pcVar10;
  uint uVar11;
  undefined4 *puVar12;
  int iVar13;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  char *local_c4;
  int local_c0;
  undefined4 local_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 local_ac;
  float local_a8;
  float local_a4;
  int local_a0;
  int local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 ***local_64 [4];
  undefined4 local_54;
  uint local_50;
  undefined4 ***local_4c [4];
  undefined4 local_3c;
  uint local_38;
  undefined1 local_34 [32];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b06c45;
  local_10 = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_90 = *(float *)(DAT_00c72a20 + 0x44) + *(float *)(in_ECX + 0x128);
  local_94 = *(float *)(DAT_00c72a20 + 0x48) + *(float *)(in_ECX + 300);
  local_9c = in_ECX;
  local_88 = local_90;
  local_84 = local_94;
  local_14 = uVar5;
  if (*(char *)(in_ECX + 0x109) != '\0') {
    if (*(char *)(in_ECX + 0x70) == '\0') {
      FUN_0040a030(&local_88,&DAT_00c7b640,&DAT_00c7b640);
      FUN_0040a030(&local_88,&DAT_00c7b640,&DAT_00c7b640);
    }
    else {
      FUN_0040a030(&local_88,&DAT_00c7b640,&DAT_00c7b640);
      FUN_0040a030(&local_88,&DAT_00c7b640,&DAT_00c7b640);
    }
  }
  local_94 = local_84;
  local_90 = local_88;
  if (*(int *)(local_9c + 0x34) == 0) {
    pfVar6 = (float *)0x0;
  }
  else {
    pfVar6 = (float *)FUN_0040ace0("TextStartPos");
  }
  local_a4 = local_94 + pfVar6[1];
  iVar13 = 0;
  local_a8 = local_90 + *pfVar6;
  puVar12 = &DAT_00c78f08;
  local_c0 = 0xa8c;
  local_98 = local_a8;
  local_8c = local_a4;
  local_84 = local_a4;
  do {
    iVar2 = *(int *)(local_c0 + 0x14 + DAT_00c7169c);
    if ((0 < iVar13) && (iVar13 % 7 == 0)) {
      local_a8 = local_98 + 126.0;
      local_a4 = local_84;
      local_98 = local_a8;
      local_8c = local_84;
    }
    FUN_0041e420(local_34,0x20,&DAT_00b1bb84,iVar2,uVar5);
    local_80 = 0;
    local_7c = 0xffff;
    local_78 = 0;
    local_74 = 0x3f800000;
    local_70 = 0xffffffff;
    local_6c = 0;
    local_68 = 0;
    if (iVar2 < 1) {
      local_ac = 0;
      local_bc = 0x3e58d8d9;
      uStack_b8 = 0x3e3cbcbd;
      uStack_b4 = 0x3e34b4b5;
      uStack_b0 = 0x3f4ccccd;
      local_8 = 3;
      FUN_00a1aec0("??????",&local_a8,&local_bc,&local_80);
      local_8 = 4;
      local_dc = local_98 + 102.0;
      local_d8 = local_8c + 0.0;
      pfVar6 = &local_dc;
    }
    else {
      local_a0 = DAT_00c7169c + 0x4ae28;
      local_8 = 0;
      local_ac = 0;
      local_bc = 0x3e58d8d9;
      uStack_b8 = 0x3e3cbcbd;
      uStack_b4 = 0x3e34b4b5;
      uStack_b0 = 0x3f800000;
      puVar8 = puVar12;
      if (0xf < (uint)puVar12[5]) {
        puVar8 = (undefined4 *)*puVar12;
      }
      pcVar7 = (char *)FUN_009586f0(DAT_00c7169c + 0x4a920,puVar8);
      local_3c = 0;
      local_38 = 0xf;
      local_4c[0] = (undefined4 ****)0x0;
      local_c4 = pcVar7 + 1;
      pcVar10 = pcVar7;
      do {
        cVar1 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar1 != '\0');
      FUN_0040ccd0(pcVar7,(int)pcVar10 - (int)local_c4);
      local_8._0_1_ = 1;
      ppppuVar9 = local_4c;
      if (0xf < local_38) {
        ppppuVar9 = (undefined4 ****)local_4c[0];
      }
      FUN_00a1aec0(ppppuVar9,&local_a8,&local_bc,&local_80);
      local_8._0_1_ = 0;
      uVar4 = (undefined1)local_8;
      local_8._0_1_ = 0;
      if (0xf < local_38) {
        uVar11 = local_38 + 1;
        ppppuVar9 = (undefined4 ****)local_4c[0];
        if (0xfff < uVar11) {
          ppppuVar9 = (undefined4 ****)local_4c[0][-1];
          uVar11 = local_38 + 0x24;
          if (0x1f < (uint)((int)local_4c[0] + (-4 - (int)ppppuVar9))) goto LAB_008e718e;
        }
        FUN_00aef15c(ppppuVar9,uVar11);
      }
      local_3c = 0;
      local_38 = 0xf;
      local_4c[0] = (undefined4 ***)((uint)local_4c[0] & 0xffffff00);
      local_8 = 2;
      local_d4 = local_98 + 102.0;
      local_bc = 0x3e58d8d9;
      uStack_b8 = 0x3e3cbcbd;
      uStack_b4 = 0x3e34b4b5;
      uStack_b0 = 0x3f800000;
      local_d0 = local_8c + 0.0;
      local_ac = 0;
      pfVar6 = &local_d4;
    }
    local_68 = 0;
    local_6c = 0;
    local_70 = 0xffffffff;
    local_74 = 0x3f800000;
    local_78 = 0;
    local_7c = 0xffff;
    local_80 = 2;
    FUN_00a1aec0(local_34,pfVar6,&local_bc,&local_80);
    local_a4 = local_8c + 14.0;
    local_8c = local_a4;
    if (iVar13 == *(int *)(local_9c + 0x124)) {
      local_7c = 0x12cffff;
      local_70 = 0xffffffff;
      local_6c = 0;
      local_68 = 0;
      local_8 = 5;
      local_80 = 1;
      local_78 = 1;
      local_74 = 0x3f800000;
      if (*(int *)(local_9c + 0x34) == 0) {
        pfVar6 = (float *)0x0;
      }
      else {
        pfVar6 = (float *)FUN_0040ace0("DescriptionPos");
      }
      local_ac = 0;
      local_c8 = local_94 + pfVar6[1];
      local_cc = local_90 + *pfVar6;
      local_bc = 0x3e58d8d9;
      uStack_b8 = 0x3e3cbcbd;
      uStack_b4 = 0x3e34b4b5;
      uStack_b0 = 0x3f800000;
      if (iVar2 < 1) {
        FUN_00a1aec0("??????",&local_cc,&local_bc,&local_80);
      }
      else {
        iVar2 = puVar12[4];
        local_a0 = DAT_00c7169c + 0x4ae28;
        if (0x7fffffffU - iVar2 < 5) {
          FUN_0040ccc0();
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        puVar8 = puVar12;
        if (0xf < (uint)puVar12[5]) {
          puVar8 = (undefined4 *)*puVar12;
        }
        FUN_00421680(local_84,iVar2,puVar8,iVar2,"_DESC",5);
        local_8._0_1_ = 6;
        ppppuVar9 = local_4c;
        if (0xf < local_38) {
          ppppuVar9 = (undefined4 ****)local_4c[0];
        }
        pcVar7 = (char *)FUN_009586f0(DAT_00c7169c + 0x4a920,ppppuVar9);
        local_54 = 0;
        local_50 = 0xf;
        local_64[0] = (undefined4 ****)0x0;
        pcVar10 = pcVar7;
        do {
          cVar1 = *pcVar10;
          pcVar10 = pcVar10 + 1;
        } while (cVar1 != '\0');
        FUN_0040ccd0(pcVar7,(int)pcVar10 - (int)(pcVar7 + 1));
        local_8._0_1_ = 5;
        if (0xf < local_38) {
          uVar11 = local_38 + 1;
          ppppuVar9 = (undefined4 ****)local_4c[0];
          if (0xfff < uVar11) {
            ppppuVar9 = (undefined4 ****)local_4c[0][-1];
            uVar11 = local_38 + 0x24;
            uVar4 = (undefined1)local_8;
            if (0x1f < (uint)((int)local_4c[0] + (-4 - (int)ppppuVar9))) goto LAB_008e718e;
          }
          FUN_00aef15c(ppppuVar9,uVar11);
        }
        local_3c = 0;
        local_38 = 0xf;
        local_4c[0] = (undefined4 ***)((uint)local_4c[0] & 0xffffff00);
        local_8._0_1_ = 7;
        ppppuVar9 = local_64;
        if (0xf < local_50) {
          ppppuVar9 = (undefined4 ****)local_64[0];
        }
        FUN_00a1aec0(ppppuVar9,&local_cc,&local_bc,&local_80);
        local_8._0_1_ = 5;
        if (0xf < local_50) {
          uVar11 = local_50 + 1;
          ppppuVar9 = (undefined4 ****)local_64[0];
          if (0xfff < uVar11) {
            ppppuVar9 = (undefined4 ****)local_64[0][-1];
            uVar11 = local_50 + 0x24;
            uVar4 = (undefined1)local_8;
            if (0x1f < (uint)((int)local_64[0] + (-4 - (int)ppppuVar9))) {
LAB_008e718e:
              local_8._0_1_ = uVar4;
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(ppppuVar9,uVar11);
        }
        local_54 = 0;
        local_50 = 0xf;
        local_64[0] = (undefined4 ***)((uint)local_64[0] & 0xffffff00);
      }
    }
    local_8 = 0xffffffff;
    iVar13 = iVar13 + 1;
    local_c0 = local_c0 + 4;
    puVar12 = puVar12 + 6;
    if (0xadf < local_c0) {
      ExceptionList = local_10;
      return;
    }
  } while( true );
}

