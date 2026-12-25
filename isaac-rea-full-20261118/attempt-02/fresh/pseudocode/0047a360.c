/* Static decompiler output; not original source. Address 0x0047a360 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0047a360(void)

{
  byte bVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  void *pvVar5;
  code *pcVar6;
  char cVar7;
  uint uVar8;
  TypeDescriptor **ppTVar9;
  uint *puVar10;
  void *pvVar11;
  byte *pbVar12;
  int iVar13;
  float *pfVar14;
  int iVar15;
  undefined4 *puVar16;
  char *pcVar17;
  undefined4 uVar18;
  int *piVar19;
  TypeDescriptor *in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  char *pcVar20;
  int *extraout_ECX_01;
  byte *pbVar21;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  TypeDescriptor *pTVar22;
  code *extraout_EDX;
  uint uVar23;
  void **ppvVar24;
  code *extraout_EDX_00;
  char *pcVar25;
  TypeDescriptor *pTVar26;
  bool bVar27;
  float fVar28;
  TypeDescriptor *pTVar29;
  float fVar30;
  float fVar31;
  undefined1 *puVar32;
  float fVar33;
  undefined1 *puVar34;
  void *pvVar35;
  undefined8 uVar36;
  undefined4 uVar37;
  undefined4 uVar38;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  void *pvStack_2ac;
  void *pvStack_2a8;
  void *pvStack_2a4;
  void *pvStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  char acStack_294 [4];
  int iStack_290;
  uint uStack_288;
  undefined4 uStack_284;
  float fStack_280;
  float fStack_27c;
  float fStack_278;
  undefined4 uStack_274;
  float fStack_270;
  float fStack_26c;
  float fStack_268;
  float fStack_264;
  float fStack_260;
  float fStack_25c;
  int *piStack_258;
  float fStack_254;
  float fStack_250;
  float fStack_24c;
  float fStack_248;
  char cStack_241;
  undefined1 *puStack_240;
  TypeDescriptor *pTStack_23c;
  undefined1 auStack_238 [172];
  undefined4 uStack_18c;
  TypeDescriptor *pTStack_188;
  void *pvStack_184;
  TypeDescriptor *pTStack_180;
  void **ppvStack_17c;
  TypeDescriptor *pTStack_178;
  TypeDescriptor *pTStack_174;
  TypeDescriptor *local_170;
  TypeDescriptor *pTStack_16c;
  TypeDescriptor *pTStack_168;
  TypeDescriptor *local_164;
  TypeDescriptor local_fc;
  undefined4 local_f4;
  undefined4 local_f0;
  void *local_ec;
  void *local_e8;
  void *local_e4;
  void *local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  TypeDescriptor local_d4;
  TypeDescriptor *local_c8;
  TypeDescriptor *local_c4;
  TypeDescriptor local_c0;
  undefined1 local_b8 [4];
  TypeDescriptor *local_b4;
  undefined1 local_b0 [4];
  TypeDescriptor local_ac [2];
  void **local_9c;
  TypeDescriptor *local_98;
  char local_91;
  TypeDescriptor *local_90;
  TypeDescriptor *local_8c;
  undefined4 local_88;
  char *local_84;
  TypeDescriptor local_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  char *local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined8 local_50;
  undefined4 local_48;
  char *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined8 local_30;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af2b1b;
  local_1c = ExceptionList;
  puStack_20 = &stack0xfffffffc;
  uVar8 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  local_24 = uVar8;
  ExceptionList = &local_1c;
  local_98 = (TypeDescriptor *)0x0;
  if ((in_ECX[5].pVFTable == (void *)0x1c) && (in_ECX[5].spare == (void *)0x0)) {
    local_9c = (void **)0x0;
    if (in_ECX[6].spare != (void *)0x19d) goto LAB_0047a3ed;
    local_91 = '\x01';
  }
  else {
    local_9c = in_ECX[5].spare;
LAB_0047a3ed:
    local_91 = '\0';
    if (local_9c == (void **)0x1) {
      local_90 = (TypeDescriptor *)((float)in_ECX[0x70].pVFTable / (float)in_ECX[0x70].spare);
      local_8c = (TypeDescriptor *)0x0;
      ppTVar9 = &local_90;
      if ((float)local_90 <= 0.0) {
        ppTVar9 = &local_8c;
      }
      fVar31 = 1.1 - (float)*ppTVar9 * 0.14;
      pvVar11 = (void *)((float)*ppTVar9 * 0.35 + 0.7);
      in_ECX[0x187].pVFTable = pvVar11;
      fVar28 = (float)pvVar11 * (float)in_ECX[0x76].spare;
      pvVar11 = (void *)(fVar28 * DAT_00c3793c);
      in_ECX[0x1d].pVFTable = (void *)(fVar28 * DAT_00c37940);
      in_ECX[0x1c].spare = pvVar11;
      pvVar11 = in_ECX[0x73].spare;
      if ((float)pvVar11 != 1.0) {
        fVar31 = fVar31 / ((fVar31 + (float)pvVar11) - fVar31 * (float)pvVar11);
      }
      in_ECX[0x6c].pVFTable = (void *)(fVar31 * (float)in_ECX[0x6c].pVFTable);
    }
  }
  local_c4 = in_ECX;
  if (*(char *)((int)&in_ECX[0x2e].pVFTable + 3) != '\0') {
    local_8c = (TypeDescriptor *)0x3f800000;
    pTVar26 = (TypeDescriptor *)0x3fc00000;
    if ((in_ECX[0x18c].spare != (void *)0x12) &&
       (pTVar26 = local_8c, in_ECX[0x18c].spare == (void *)0x13)) {
      pTVar26 = (TypeDescriptor *)0x3f000000;
    }
    local_8c = pTVar26;
    local_b4 = (TypeDescriptor *)0x75;
    FUN_00956780();
    local_164 = local_8c;
    pTStack_168 = (TypeDescriptor *)0x0;
    pTStack_16c = (TypeDescriptor *)0x2;
    local_170 = (void *)0x3f000000;
    pTStack_174 = local_b4;
    pTStack_178 = (TypeDescriptor *)0x47a542;
    FUN_0092dc30();
    if (in_ECX[0x78].pVFTable != (int *)0x0) {
      local_164 = (TypeDescriptor *)0x47a5c4;
      (**(code **)(*(int *)in_ECX[0x78].pVFTable + 0x24))();
    }
    if (in_ECX[0x77].spare != (int *)0x0) {
      local_fc.pVFTable = (void *)0x0;
      local_fc.spare = (void *)0x0;
      local_f4 = 0;
      local_f0 = 0;
      local_ec = DAT_00c7b640;
      local_e8 = DAT_00c7b644;
      local_e4 = DAT_00c7b640;
      local_e0 = DAT_00c7b644;
      local_dc = 0;
      local_d8 = 0;
      local_164 = (TypeDescriptor *)0x47a646;
      (**(code **)(*(int *)in_ECX[0x77].spare + 0x24))();
    }
  }
  ppvVar24 = local_9c;
  if (in_ECX[0x16c].spare == (void *)0x0) {
    if ((in_ECX[0x77].spare == (void *)0x0) && (in_ECX[0x78].pVFTable == (void *)0x0)) {
      local_164 = (TypeDescriptor *)0x0;
      pTStack_168 = (TypeDescriptor *)0xffffffff;
      pTStack_16c = in_ECX[5].spare;
      pTStack_174 = &local_d4;
      local_170 = in_ECX[5].pVFTable;
      pTStack_178 = (TypeDescriptor *)0x47a69c;
      FUN_0041af60();
      pTVar26 = local_c8;
      local_14 = 0;
      if (local_c8 == (TypeDescriptor *)0x0) {
        local_164 = (TypeDescriptor *)0x10;
        pTStack_168 = (TypeDescriptor *)0x47a6b9;
        FUN_00a112c0();
      }
      local_ac[0].pVFTable = (void *)0x0;
      local_ac[0].spare = (TypeDescriptor *)0x0;
      local_164 = (TypeDescriptor *)0x47a6d7;
      local_98 = (TypeDescriptor *)FUN_00a0f4c0();
      local_98->pVFTable = local_98;
      local_98->spare = local_98;
      local_ac[0].pVFTable = local_98;
      local_14._0_1_ = 1;
      local_8c = (TypeDescriptor *)0x0;
      if (pTVar26 != (TypeDescriptor *)0x0) {
        do {
          local_164 = &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor;
          pTStack_168 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
          pTStack_16c = (void *)0x0;
          local_170 = *(TypeDescriptor **)((int)local_d4.spare + (int)local_8c * 4);
          pTStack_174 = (TypeDescriptor *)0x47a71c;
          uVar8 = __RTDynamicCast();
          if ((((uVar8 != 0) && (*(int *)(uVar8 + 0x3bc) == 0)) && (*(int *)(uVar8 + 0x3c0) == 0))
             && (*(char *)(uVar8 + 0x173) == '\0')) {
            local_90 = local_ac[0].pVFTable;
            if (local_ac[0].spare == (TypeDescriptor *)0x15555555) {
                    /* WARNING: Subroutine does not return */
              local_164 = (TypeDescriptor *)0x47ab3c;
              std::_Xlength_error("list too long");
            }
            local_c0.pVFTable = local_ac;
            local_14._0_1_ = 2;
            local_c0.spare = (void *)0x0;
            local_164 = (TypeDescriptor *)0x47a77a;
            puVar10 = (uint *)FUN_00a0f4c0();
            local_14._0_1_ = 1;
            local_c0.spare = (void **)0x0;
            puVar10[2] = uVar8;
            local_ac[0].spare = (TypeDescriptor *)((int)local_ac[0].spare + 1);
            piVar19 = local_90->spare;
            *puVar10 = (uint)local_90;
            puVar10[1] = (uint)piVar19;
            local_90->spare = puVar10;
            *piVar19 = (int)puVar10;
          }
          local_8c = (TypeDescriptor *)((int)&local_8c->pVFTable + 1);
        } while (local_8c < local_c8);
      }
      local_90 = local_ac[0].spare;
      local_98 = local_ac[0].pVFTable;
      if ((local_ac[0].spare != (TypeDescriptor *)0x0) &&
         (local_ac[0].spare != (TypeDescriptor *)0x1)) {
        local_164 = (TypeDescriptor *)0x47a7ea;
        local_8c = (TypeDescriptor *)FUN_004999d0();
        local_164 = (TypeDescriptor *)0x47a7fe;
        local_164 = (TypeDescriptor *)FUN_004999d0();
        pTVar26 = local_98;
        pTStack_168 = (TypeDescriptor *)0x47a813;
        pvVar11 = (void *)FUN_00499a50();
        pTVar26->pVFTable = pvVar11;
      }
      pTVar26 = *(TypeDescriptor **)local_ac[0].pVFTable;
      local_b4 = (TypeDescriptor *)0x1;
      pTVar29 = in_ECX;
      pTVar22 = local_ac[0].pVFTable;
      local_8c = in_ECX;
      if (pTVar26 != local_ac[0].pVFTable) {
        do {
          local_98 = pTVar26[1].pVFTable;
          if (local_98 != in_ECX) {
            fVar28 = (float)local_98[0x68].pVFTable - (float)pTVar29[0x68].pVFTable;
            fVar31 = (float)local_98[0x67].spare - (float)pTVar29[0x67].spare;
            pTVar29 = (TypeDescriptor *)(fVar28 * fVar28 + fVar31 * fVar31);
            FUN_00435a50();
            fVar28 = 2.0;
            local_90 = pTVar29;
            FUN_00435a50();
            if (fVar28 * 40.0 + 1.0 < (float)local_90) break;
            local_9c = &local_98[0x77].spare;
            if (*local_9c != (void *)0x0) {
              local_164 = (TypeDescriptor *)0x47a8d8;
              local_90 = (TypeDescriptor *)local_9c;
              FUN_004cf210();
            }
            *local_9c = local_8c;
            local_164 = (TypeDescriptor *)0x47a8eb;
            FUN_004cdcf0();
            local_8c = local_8c + 0x78;
            if (local_8c->pVFTable != (void *)0x0) {
              local_164 = (TypeDescriptor *)0x47a90f;
              local_90 = local_8c;
              FUN_004cf210();
            }
            local_8c->pVFTable = local_98;
            local_164 = (TypeDescriptor *)0x47a922;
            FUN_004cdcf0();
            local_b4 = (TypeDescriptor *)((int)local_b4 + 1);
            local_8c = local_98;
            pTVar29 = local_98;
            pTVar22 = local_ac[0].pVFTable;
            if (local_b4 == (TypeDescriptor *)0x3) break;
          }
          pTVar26 = pTVar26->pVFTable;
        } while (pTVar26 != pTVar22);
      }
      if (((in_ECX[0x1ea].spare != (void *)0x0) || (in_ECX[0x179].pVFTable == in_ECX[5].pVFTable))
         && (local_b4 < 3)) {
        local_b4 = (TypeDescriptor *)(3 - (int)local_b4);
        pTVar26 = local_8c;
        do {
          local_170 = (TypeDescriptor *)FUN_006eef60();
          local_164 = &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor;
          pTStack_168 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
          pTStack_16c = (void *)0x0;
          pTStack_174 = in_ECX[6].pVFTable;
          pTStack_180 = (TypeDescriptor *)&in_ECX[0x67].spare;
          ppvStack_17c = &DAT_00c7b640;
          pvStack_184 = in_ECX[5].spare;
          pTStack_188 = in_ECX[5].pVFTable;
          uStack_18c = 0x47a9bb;
          pTStack_178 = in_ECX;
          local_170 = (TypeDescriptor *)FUN_00428b20();
          pTStack_174 = (TypeDescriptor *)0x47a9c1;
          local_98 = (TypeDescriptor *)__RTDynamicCast();
          local_8c = (TypeDescriptor *)&local_98[0x77].spare;
          if (local_98[0x77].spare != (void *)0x0) {
            local_164 = (TypeDescriptor *)0x47a9ee;
            local_90 = local_8c;
            FUN_004cf210();
          }
          local_8c->pVFTable = pTVar26;
          if (pTVar26 != (TypeDescriptor *)0x0) {
            local_164 = (TypeDescriptor *)0x47a9ff;
            FUN_004cdcf0();
          }
          if (pTVar26[0x78].pVFTable != (void *)0x0) {
            local_164 = (TypeDescriptor *)0x47aa21;
            local_90 = pTVar26 + 0x78;
            FUN_004cf210();
          }
          pTVar26[0x78].pVFTable = local_98;
          local_164 = (TypeDescriptor *)0x47aa31;
          FUN_004cdcf0();
          local_b4 = (TypeDescriptor *)((int)local_b4 - 1);
          pTVar26 = local_98;
        } while (local_b4 != (TypeDescriptor *)0x0);
      }
      local_88 = 0;
      local_84 = "AppearHead";
      pTVar26 = &local_80;
      local_80.pVFTable = &DAT_bf800000;
      local_80.spare = (void *)0x5dc;
      local_78 = 0;
      local_70 = 0x40000;
      local_6c = 0;
      local_68 = 1;
      local_64 = "AppearBody01";
      local_60 = 0x3eae147b;
      local_5c = 500;
      local_58 = 0x80000000;
      local_54 = 0;
      local_50 = 0;
      local_48 = 2;
      local_44 = "AppearBody02";
      local_40 = 0x3e851eb8;
      local_3c = 0xfffffe0c;
      local_38 = 0x80000000;
      local_34 = 0;
      local_30 = 0;
      local_98 = (TypeDescriptor *)0x0;
      local_8c = pTVar26;
      do {
        if (2 < (int)local_98) break;
        local_164 = pTVar26[-1].spare;
        in_ECX[0x178].pVFTable = pTVar26[-1].pVFTable;
        pbVar12 = in_ECX[0xf].spare;
        if (pbVar12 == (byte *)0x0) {
LAB_0047ab5a:
          pTStack_168 = (TypeDescriptor *)0x47ab62;
          cVar7 = FUN_0040a5d0();
          if (cVar7 != '\0') {
            FUN_0040a1b0();
            *(undefined1 *)&in_ECX[0x11].spare = 1;
            pTVar26 = local_8c;
          }
        }
        else {
          if (0xf < *(uint *)(pbVar12 + 0x14)) {
            pbVar12 = *(byte **)pbVar12;
          }
          do {
            bVar1 = *pbVar12;
            bVar27 = bVar1 < *(byte *)local_164;
            if (bVar1 != *(byte *)local_164) {
LAB_0047ab3c:
              uVar8 = -(uint)bVar27 | 1;
              goto LAB_0047ab41;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar12[1];
            bVar27 = bVar1 < *(byte *)((int)local_164 + 1);
            if (bVar1 != *(byte *)((int)local_164 + 1)) goto LAB_0047ab3c;
            pbVar12 = pbVar12 + 2;
            local_164 = (TypeDescriptor *)((int)local_164 + 2);
          } while (bVar1 != 0);
          uVar8 = 0;
LAB_0047ab41:
          if ((uVar8 != 0) ||
             ((*(char *)((int)in_ECX[0xf].spare + 0x34) != '\0' &&
              (*(char *)&in_ECX[0x11].spare == '\0')))) {
            local_164 = pTVar26[-1].spare;
            goto LAB_0047ab5a;
          }
        }
        pvVar11 = pTVar26->pVFTable;
        if ((float)pvVar11 == -1.0) {
          pvVar11 = in_ECX[0x2b].spare;
        }
        pvVar35 = pTVar26[1].pVFTable;
        pvVar2 = pTVar26[1].spare;
        pvVar3 = in_ECX[0x2d].pVFTable;
        local_98 = (TypeDescriptor *)((int)local_98 + 1);
        in_ECX[0x6a].spare = pTVar26->spare;
        pvVar4 = local_8c[2].pVFTable;
        pvVar5 = local_8c[2].spare;
        in_ECX[0x2b].spare = pvVar11;
        local_164 = &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor;
        in_ECX[0x2d].spare = (void *)(((uint)pvVar2 | (uint)in_ECX[0x2d].spare) & ~(uint)pvVar5);
        pTStack_168 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
        pTStack_16c = (void *)0x0;
        local_170 = in_ECX[0x78].pVFTable;
        pTVar26 = local_8c + 4;
        in_ECX[0x2d].pVFTable = (void *)(((uint)pvVar35 | (uint)pvVar3) & ~(uint)pvVar4);
        pTStack_174 = (TypeDescriptor *)0x47abf9;
        local_8c = pTVar26;
        in_ECX = (TypeDescriptor *)__RTDynamicCast();
      } while (in_ECX != (TypeDescriptor *)0x0);
      *(undefined4 *)*(void **)((int)local_ac[0].pVFTable + 4) = 0;
      local_164 = (TypeDescriptor *)*(undefined4 **)local_ac[0].pVFTable;
      while (local_164 != (TypeDescriptor *)0x0) {
        puVar16 = local_164->pVFTable;
        pTStack_168 = (TypeDescriptor *)0x47ac31;
        FUN_00aef15c();
        local_164 = (TypeDescriptor *)puVar16;
      }
      pTStack_168 = (TypeDescriptor *)0x47ac47;
      local_164 = local_ac[0].pVFTable;
      FUN_00aef15c();
      pTVar26 = local_c4;
      if ((char)local_d4.pVFTable == '\0') {
        if (DAT_00c7de78 == 0) {
          puVar10 = &DAT_00c7f618;
        }
        else {
          puVar10 = (uint *)(DAT_00c7de78 + 0x30);
        }
        if (local_d4.spare != (void *)0x0) {
          uVar23 = *(uint *)((int)local_d4.spare + -4);
          uVar8 = *puVar10;
          *puVar10 = *puVar10 - uVar23;
          puVar10[1] = puVar10[1] - (uint)(uVar8 < uVar23);
          local_164 = (TypeDescriptor *)0x47ac93;
          free((uint *)((int)local_d4.spare + -4));
        }
      }
    }
    else {
      in_ECX[0x16c].spare = (void *)0x4;
      pTVar26 = in_ECX;
    }
    goto LAB_0047c7f8;
  }
  if ((((local_9c == (void **)0x2) && (in_ECX[0x178].pVFTable != (void *)0x2)) &&
      (0.0 < (float)in_ECX[2].spare)) && (pfVar14 = in_ECX[1].pVFTable, pfVar14 != in_ECX[1].spare))
  {
    do {
      if (((void *)pfVar14[4] != in_ECX[5].pVFTable) || ((void *)pfVar14[5] != in_ECX[5].spare)) {
        in_ECX[2].spare = (void *)((float)in_ECX[2].spare - *pfVar14);
        *pfVar14 = 0.0;
      }
      pfVar14 = pfVar14 + 0xe;
    } while (pfVar14 != in_ECX[1].spare);
  }
  pvVar11 = in_ECX[0x178].pVFTable;
  if (pvVar11 != (void *)0x0) {
    if (pvVar11 == (void *)0x2) {
      if ((in_ECX[0xf].spare == (void *)0x0) || (*(char *)&in_ECX[0x11].spare == '\0')) {
        local_164 = (TypeDescriptor *)0xb1e3a8;
LAB_0047ad39:
        pTStack_168 = (TypeDescriptor *)0x47ad3e;
        FUN_0040a380();
      }
    }
    else if (pvVar11 == (void *)0x1) {
      local_164 = (TypeDescriptor *)0xb1e39c;
      goto LAB_0047ad39;
    }
    if (in_ECX[0x77].spare == (void *)0x0) {
      FUN_00435c70();
      local_164 = (TypeDescriptor *)0x47ad5d;
      (*extraout_EDX)();
      if (in_ECX[0x77].spare != (void *)0x0) goto LAB_0047ad6b;
    }
    else {
LAB_0047ad6b:
      iVar13 = FUN_00447770();
      if (*(int *)(iVar13 + 0xc14) != 0) {
        local_8c = (TypeDescriptor *)((uint)(in_ECX[0x178].pVFTable != (void *)0x2) * 2 + 0xd);
        iVar13 = FUN_00447770();
        if ((int)local_8c < *(int *)(iVar13 + 0xc14)) {
          iVar13 = FUN_00447770();
          local_ac[0].spare = *(void **)(iVar13 + 0xc10);
          pcVar25 = (char *)((int)&local_8c->pVFTable + (int)local_ac[0].spare);
          uVar23 = (uint)pcVar25 & 1;
          iVar13 = *(int *)(*(int *)(iVar13 + 0xc08) +
                           (*(int *)(iVar13 + 0xc0c) - 1U & (uint)pcVar25 >> 1) * 4);
          in_ECX[0x67].spare = *(void **)(iVar13 + uVar23 * 8);
          in_ECX[0x68].pVFTable = *(void **)(iVar13 + 4 + uVar23 * 8);
          if (in_ECX[0x182].spare != (void *)0x0) {
            local_164 = (TypeDescriptor *)0x47ae0a;
            pfVar14 = (float *)FUN_00499230();
            fVar28 = (float)in_ECX[0x68].pVFTable - pfVar14[1];
            fVar31 = (float)in_ECX[0x67].spare - *pfVar14;
            fVar28 = fVar28 * fVar28 + fVar31 * fVar31;
            FUN_00435a50();
            if (2.0 < fVar28) {
              in_ECX[0x6c].pVFTable = DAT_00c7b640;
              in_ECX[0x6c].spare = DAT_00c7b644;
              iVar13 = FUN_00447770();
              local_ac[0].spare = *(void **)(iVar13 + 0xc10);
              pcVar25 = (char *)((int)local_8c + (int)local_ac[0].spare + -1);
              local_90 = (TypeDescriptor *)((uint)pcVar25 & 1);
              iVar13 = *(int *)(*(int *)(iVar13 + 0xc08) +
                               (*(int *)(iVar13 + 0xc0c) - 1U & (uint)pcVar25 >> 1) * 4);
              iVar15 = FUN_00447770();
              local_ac[0].spare = *(void **)(iVar15 + 0xc10);
              pcVar25 = (char *)((int)&local_8c->pVFTable + (int)local_ac[0].spare);
              uVar23 = (uint)pcVar25 & 1;
              iVar15 = *(int *)(*(int *)(iVar15 + 0xc08) +
                               (*(int *)(iVar15 + 0xc0c) - 1U & (uint)pcVar25 >> 1) * 4);
              fVar28 = *(float *)(iVar13 + (int)local_90 * 8);
              fVar31 = *(float *)(iVar15 + uVar23 * 8);
              pvVar11 = local_c4[0x6d].spare;
              ppvVar24 = local_9c;
              in_ECX = local_c4;
              if ((float)pvVar11 != 0.0) {
                local_c4[0x6c].spare =
                     (void *)(((float)local_c4[0x73].spare *
                              (*(float *)(iVar13 + 4 + (int)local_90 * 8) -
                              *(float *)(iVar15 + 4 + uVar23 * 8)) * 4.0) / (float)pvVar11 +
                             (float)local_c4[0x6c].spare);
                local_c4[0x6c].pVFTable =
                     (void *)(((float)local_c4[0x73].spare * (fVar28 - fVar31) * 4.0) /
                              (float)pvVar11 + (float)local_c4[0x6c].pVFTable);
              }
              goto LAB_0047af7c;
            }
          }
          in_ECX[0x6c].pVFTable = DAT_00c7b640;
          in_ECX[0x6c].spare = DAT_00c7b644;
          ppvVar24 = local_9c;
        }
      }
    }
LAB_0047af7c:
    if ((in_ECX[0x178].pVFTable == (void *)0x2) && (in_ECX[0x16c].spare == (void *)0xd)) {
      pvVar11 = (void *)((int)in_ECX[0x82].pVFTable + 1);
      in_ECX[0x82].pVFTable = pvVar11;
      if (pvVar11 == (void *)0x1) {
        local_164 = (TypeDescriptor *)0x0;
        pTStack_168 = (TypeDescriptor *)0x2;
        pTStack_16c = (TypeDescriptor *)0x3f800000;
        local_170 = (void *)0x3e2;
        if (ppvVar24 != (void **)0x2) {
          local_170 = (void *)0x74;
        }
        pTStack_174 = (TypeDescriptor *)0x47afd8;
        FUN_006d6ba0();
        pvVar11 = DAT_00c7b644;
        pvVar35 = DAT_00c7b640;
        if (in_ECX[0x77].spare != (void *)0x0) {
          iVar13 = FUN_00447770();
          pvVar35 = (void *)(*(float *)(iVar13 + 0x33c) - (float)in_ECX[0x67].spare);
          pvVar11 = (void *)(*(float *)(iVar13 + 0x340) - (float)in_ECX[0x68].pVFTable);
        }
        if (ABS((float)pvVar35) <= ABS((float)pvVar11)) {
          if (0.0 <= (float)pvVar11) {
            local_164 = (TypeDescriptor *)0xb1e3dc;
          }
          else {
            local_164 = (TypeDescriptor *)0xb1e3b4;
          }
        }
        else {
          local_164 = (TypeDescriptor *)0xb1e3c0;
          *(bool *)&in_ECX[0x29].pVFTable = 0.0 < (float)pvVar35;
        }
        pTStack_168 = (TypeDescriptor *)0x47b050;
        cVar7 = FUN_0040a5d0();
        if (cVar7 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)&in_ECX[0x11].spare = 1;
        }
      }
      else if (pvVar11 == (void *)0x5) {
        if (in_ECX[0x182].spare < (void *)0x6) {
          local_ac[0].pVFTable = (void *)((int)in_ECX[0x182].spare + (int)in_ECX[0x182].pVFTable);
          uVar23 = (int)local_ac[0].pVFTable - 1;
        }
        else {
          local_ac[0].spare = in_ECX[0x182].pVFTable;
          uVar23 = (int)local_ac[0].spare + 5;
        }
        iVar13 = *(int *)((int)in_ECX[0x181].pVFTable +
                         ((int)in_ECX[0x181].spare - 1U & uVar23 >> 1) * 4);
        local_c0.pVFTable = *(void **)(iVar13 + (uVar23 & 1) * 8);
        local_c0.spare = *(void **)(iVar13 + 4 + (uVar23 & 1) * 8);
        local_8c = *(TypeDescriptor **)(DAT_00c71678 + 0x18300);
        local_164 = (TypeDescriptor *)0x47b109;
        fVar28 = (float)FUN_00812c90();
        local_c0.pVFTable = (void *)((float)((int)fVar28 % (int)local_8c[1].spare) * 40.0 + 40.0);
        local_c0.spare = (void *)((float)((int)fVar28 / (int)local_8c[1].spare) * 40.0 + 120.0);
        local_98 = (TypeDescriptor *)fVar28;
        if (local_9c == (void **)0x2) {
          if (in_ECX[6].pVFTable == (void *)0x0) {
            if (((((0x1bf < (uint)fVar28) || ((&local_8c[4].spare)[(int)fVar28] == (void *)0x0)) ||
                 (iVar13 = *(int *)((int)(&local_8c[4].spare)[(int)fVar28] + 4), iVar13 == 1)) ||
                (iVar13 == 10)) && (local_8c[1].pVFTable != (void *)0x10)) {
              local_90 = (TypeDescriptor *)FUN_007e90f0();
              if (((int)fVar28 < 0) || (0x1bf < (int)fVar28)) {
                local_164 = (TypeDescriptor *)0x10;
                pTStack_168 = (TypeDescriptor *)0x47b1c1;
                FUN_00a112c0();
              }
              if (((uint)fVar28 < 0x1c0) && ((int)(&local_8c[0xed].spare)[(int)fVar28] < 0x385)) {
                local_164 = (TypeDescriptor *)0x47b1ee;
                puVar16 = (undefined4 *)FUN_00a0f4c0();
                local_14 = 0xb;
                local_ac[0].spare = puVar16;
                if (puVar16 == (undefined4 *)0x0) {
                  puVar16 = (undefined4 *)0x0;
                }
                else {
                  FUN_00709c40();
                  *puVar16 = IsaacRepentancePlus::GridEntity_Poop::vftable;
                  puVar16[0x56] = 0;
                  puVar16[0x5a] = 0;
                  puVar16[0x5b] = 0xf;
                  *(undefined1 *)(puVar16 + 0x56) = 0;
                  puVar16[0x5d] = 0;
                  puVar16[0x5e] = 0;
                  puVar16[0x5f] = 0;
                  puVar16[0x60] = 0;
                  puVar16[0x61] = DAT_00c7b640;
                  puVar16[0x62] = DAT_00c7b644;
                  puVar16[99] = DAT_00c7b640;
                  puVar16[100] = DAT_00c7b644;
                  puVar16[0x65] = 0;
                  puVar16[0x66] = 0;
                }
                local_14 = 0xffffffff;
                if (puVar16 != (undefined4 *)0x0) {
                  puVar16[1] = 0xe;
                  puVar16[9] = local_98;
                  if ((&local_8c[4].spare)[(int)local_98] != (undefined4 *)0x0) {
                    local_164 = (TypeDescriptor *)0x47b2e8;
                    (*(code *)**(undefined4 **)(&local_8c[4].spare)[(int)local_98])();
                  }
                  (&local_8c[4].spare)[(int)local_98] = puVar16;
                  puVar16[2] = 1;
                  puVar16[6] = 0;
                  local_164 = (TypeDescriptor *)0x47b30d;
                  FUN_00709db0();
                }
              }
              local_164 = (TypeDescriptor *)0x0;
              pTStack_168 = (TypeDescriptor *)0x2;
              pTStack_16c = (TypeDescriptor *)0x3f800000;
              local_170 = (void *)0x3de;
              pTStack_174 = (TypeDescriptor *)0x47b32d;
              FUN_006d6ba0();
            }
          }
          else {
            iVar13 = FUN_004566b0();
            if (iVar13 < 5) {
              local_164 = (TypeDescriptor *)0x0;
              pTStack_168 = (TypeDescriptor *)0x47b351;
              cVar7 = FUN_00417430();
              if (cVar7 != '\0') {
                pTStack_168 = (TypeDescriptor *)0x0;
                pTStack_16c = (TypeDescriptor *)0x5c;
                local_170 = (void *)0x47b363;
                local_164 = (TypeDescriptor *)extraout_ECX;
                uVar23 = FUN_006ac7e0();
                if (2 < uVar23) goto LAB_0047b3e1;
              }
              local_170 = (TypeDescriptor *)FUN_006eef60();
              local_164 = &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor;
              pTStack_168 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
              pTStack_16c = (TypeDescriptor *)0x0;
              pTStack_174 = (TypeDescriptor *)0x0;
              ppvStack_17c = &DAT_00c7b640;
              pTStack_180 = &local_c0;
              pvStack_184 = (void *)0x0;
              pTStack_188 = (TypeDescriptor *)0x5c;
              uStack_18c = 0x47b39a;
              pTStack_178 = in_ECX;
              local_170 = (TypeDescriptor *)FUN_00428b20();
              pTStack_174 = (TypeDescriptor *)0x47b3a0;
              iVar13 = __RTDynamicCast();
              *(float *)(iVar13 + 0x380) = *(float *)(iVar13 + 0x380) * 0.7;
              local_164 = (TypeDescriptor *)0x47b3d9;
              FUN_006d6610();
              local_164 = (TypeDescriptor *)0x47b3e1;
              FUN_006a92a0();
            }
          }
LAB_0047b3e1:
          pvVar11 = in_ECX[0x70].pVFTable;
          in_ECX[0x16c].spare = (void *)0x4;
          if (0.3 <= (float)pvVar11 / (float)in_ECX[0x70].spare) {
            local_164 = (TypeDescriptor *)0x0;
            pTStack_168 = (TypeDescriptor *)0x2;
            pTStack_16c = (TypeDescriptor *)0x3f800000;
            local_170 = (void *)0x3e0;
            pTStack_174 = (TypeDescriptor *)0x47b428;
            FUN_006d6ba0();
          }
        }
        else {
          pTVar26 = (TypeDescriptor *)0x3d;
          if (in_ECX[5].spare == (void *)0x0) {
            if (in_ECX[6].pVFTable == (void *)0x1) {
              pTVar26 = (TypeDescriptor *)0x1e;
            }
            else {
              pTVar26 = (TypeDescriptor *)((uint)(in_ECX[6].pVFTable == (void *)0x2) * 8 + 0x17);
              local_90 = pTVar26;
            }
          }
          local_164 = (TypeDescriptor *)0x0;
          pTStack_168 = (TypeDescriptor *)0x47b467;
          cVar7 = FUN_00417430();
          if (cVar7 != '\0') {
            pTStack_168 = (TypeDescriptor *)0x0;
            local_170 = (void *)0x47b478;
            pTStack_16c = pTVar26;
            local_164 = (TypeDescriptor *)extraout_ECX_00;
            uVar23 = FUN_006ac7e0();
            if (2 < uVar23) {
              in_ECX[0x16c].spare = (void *)0x4;
              goto LAB_0047c55f;
            }
          }
          if (pTVar26 == (TypeDescriptor *)0x1e) {
LAB_0047b4e7:
            local_164 = (TypeDescriptor *)0x0;
            pTStack_168 = (TypeDescriptor *)0x2;
            pTStack_16c = (TypeDescriptor *)0x3f333333;
            local_170 = (TypeDescriptor *)0x109;
            pTStack_174 = (TypeDescriptor *)0x47b507;
            FUN_006d6ba0();
          }
          else {
            uVar23 = FUN_006eef60();
            local_164 = (TypeDescriptor *)(uVar23 % 3);
            if (local_164 != (TypeDescriptor *)0x0) goto LAB_0047b4e7;
            pTStack_168 = (TypeDescriptor *)0x2;
            pTStack_16c = (TypeDescriptor *)0x3f800000;
            local_170 = (TypeDescriptor *)0x109;
            pTStack_174 = (TypeDescriptor *)0x47b4c2;
            FUN_006d6ba0();
            FUN_006eef60();
            local_164 = (TypeDescriptor *)0x0;
            pTStack_16c = (TypeDescriptor *)&DAT_00c7b640;
            local_170 = &local_c0;
            pTStack_174 = (TypeDescriptor *)0x0;
            ppvStack_17c = (void **)0x47b4e5;
            pTStack_178 = pTVar26;
            pTStack_168 = in_ECX;
            FUN_00428b20();
          }
          local_170 = (TypeDescriptor *)FUN_006eef60();
          local_164 = &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor;
          pTStack_168 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
          pTStack_16c = (TypeDescriptor *)0x0;
          pTStack_174 = (TypeDescriptor *)0x0;
          ppvStack_17c = &DAT_00c7b640;
          pTStack_180 = &local_c0;
          pvStack_184 = (void *)0x0;
          uStack_18c = 0x47b538;
          pTStack_188 = pTVar26;
          pTStack_178 = in_ECX;
          local_170 = (TypeDescriptor *)FUN_00428b20();
          pTStack_174 = (TypeDescriptor *)0x47b53e;
          __RTDynamicCast();
          if (pTVar26 == (TypeDescriptor *)0x1e) {
            local_164 = (TypeDescriptor *)0x0;
            pTStack_168 = (TypeDescriptor *)0x47b550;
            FUN_006d0300();
            in_ECX[0x16c].spare = (void *)0x4;
          }
          else {
            local_164 = local_ac;
            local_ac[0].pVFTable =
                 (void *)(-((float)local_c0.pVFTable - (float)in_ECX[0x67].spare) * 0.1);
            local_ac[0].spare =
                 (void *)(-((float)local_c0.spare - (float)in_ECX[0x68].pVFTable) * 0.1);
            pTStack_168 = (TypeDescriptor *)0x47b5bd;
            FUN_004314b0();
            in_ECX[0x16c].spare = (void *)0x4;
          }
        }
      }
    }
    goto LAB_0047c55f;
  }
  pTVar26 = in_ECX;
  pTVar29 = (TypeDescriptor *)((float)in_ECX[0x70].pVFTable - (float)in_ECX[2].spare);
  while( true ) {
    pvVar11 = pTVar26[0x78].pVFTable;
    local_8c = pTVar29;
    if (pvVar11 != (void *)0x0) {
      local_164 = &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor;
      pTStack_168 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
      pTStack_16c = (TypeDescriptor *)0x0;
      pTStack_174 = (TypeDescriptor *)0x47b600;
      local_170 = pvVar11;
      iVar13 = __RTDynamicCast();
      if (iVar13 == 0) {
        local_164 = (TypeDescriptor *)0x10;
        pTStack_168 = (TypeDescriptor *)0x47b613;
        FUN_00a112c0();
      }
    }
    pTVar26 = pTVar26[0x78].pVFTable;
    pTVar29 = in_ECX;
    if (pTVar26 == (TypeDescriptor *)0x0) break;
    pTVar29 = (TypeDescriptor *)((float)pTVar26[0x70].pVFTable - (float)pTVar26[2].spare);
    if ((float)local_8c <= (float)pTVar29) {
      pTVar29 = local_8c;
    }
  }
  do {
    local_b4 = pTVar29;
    if ((float)local_8c < (float)pTVar29[0x70].pVFTable - (float)pTVar29[2].spare) {
      pcVar6 = *(code **)((int)pTVar29->pVFTable + 0x20);
      local_164 = (TypeDescriptor *)0x47b663;
      pTVar26 = local_8c;
      FUN_00431310();
      local_164 = &local_fc;
      pTStack_168 = (TypeDescriptor *)0x0;
      local_170 = (TypeDescriptor *)((float)local_b4[0x70].pVFTable - (float)pTVar26);
      pTStack_16c = (TypeDescriptor *)0x0;
      pTStack_174 = (TypeDescriptor *)0x47b68a;
      (*pcVar6)();
    }
    pTVar26 = local_b4 + 0x78;
    pvVar11 = pTVar26->pVFTable;
    if (pvVar11 != (void *)0x0) {
      local_164 = &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor;
      pTStack_168 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
      pTStack_16c = (TypeDescriptor *)0x0;
      pTStack_174 = (TypeDescriptor *)0x47b6b0;
      local_170 = pvVar11;
      iVar13 = __RTDynamicCast();
      if (iVar13 == 0) {
        local_164 = (TypeDescriptor *)0x10;
        pTStack_168 = (TypeDescriptor *)0x47b6c3;
        FUN_00a112c0();
      }
    }
    local_b4 = pTVar26->pVFTable;
    pTVar29 = local_b4;
  } while (local_b4 != (TypeDescriptor *)0x0);
  local_90 = in_ECX[0x6c].pVFTable;
  local_8c = in_ECX[0x6c].spare;
  fVar28 = (float)local_90 * (float)local_90 + (float)local_8c * (float)local_8c;
  local_c0.spare = &in_ECX[0x67].spare;
  FUN_00435a50();
  pTVar26 = local_8c;
  if (0.0 < fVar28) {
    local_90 = (TypeDescriptor *)((float)in_ECX[0x6c].pVFTable * (1.0 / fVar28));
    pTVar26 = (TypeDescriptor *)((float)in_ECX[0x6c].spare * (1.0 / fVar28));
  }
  local_ac[0].pVFTable = (void *)((float)local_90 * 40.0 + (float)in_ECX[0x67].spare);
  local_ac[0].spare = (void *)((float)pTVar26 * 40.0 + (float)in_ECX[0x68].pVFTable);
  local_90 = *(TypeDescriptor **)(DAT_00c71678 + 0x18300);
  local_164 = (TypeDescriptor *)0x47b795;
  FUN_00431310();
  local_164 = (TypeDescriptor *)0x47b7a7;
  uVar23 = FUN_00812c90();
  if ((uVar23 < 0x1c0) && ((&local_90[4].spare)[uVar23] != (int *)0x0)) {
    local_164 = (TypeDescriptor *)0x1;
    pTStack_168 = (TypeDescriptor *)0x47b7c7;
    (**(code **)(*(int *)(&local_90[4].spare)[uVar23] + 0x10))();
  }
  pcVar25 = "WalkNormalHori";
  local_b4 = (TypeDescriptor *)0xb1e3f4;
  local_8c = (TypeDescriptor *)0xb1e3e4;
  switch(in_ECX[0x16c].spare) {
  case (void *)0x4:
    local_164 = (TypeDescriptor *)0x0;
    pTStack_168 = (TypeDescriptor *)0x47b80b;
    cVar7 = FUN_00417430();
    if ((cVar7 == '\0') ||
       (local_91 = '\0', (*(byte *)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4) + 0x44) & 1) == 0
       )) {
      local_91 = '\x01';
    }
    if (((local_9c != (void **)0x2) ||
        (0.3 <= (float)in_ECX[0x70].pVFTable / (float)in_ECX[0x70].spare)) ||
       (in_ECX[6].pVFTable != (void *)0x0)) {
      local_164 = (TypeDescriptor *)0x3fc00000;
      pTStack_168 = (TypeDescriptor *)0x47ba86;
      FUN_007e5340();
      pvVar11 = (void *)((int)in_ECX[0x82].pVFTable + 1);
      in_ECX[0x82].pVFTable = pvVar11;
      pTVar26 = local_98;
      if (local_91 == '\0') {
LAB_0047bc91:
        local_91 = '\0';
      }
      else {
        if (0x32 < (int)pvVar11) {
          local_164 = (TypeDescriptor *)local_b8;
          pTStack_168 = (TypeDescriptor *)0x47babf;
          pfVar14 = (float *)FUN_006bec40();
          iVar13 = FUN_006be840();
          local_90 = *(TypeDescriptor **)(iVar13 + 0x360);
          local_8c = *(TypeDescriptor **)(iVar13 + 0x364);
          iVar13 = FUN_006eef60();
          pvVar11 = in_ECX[0x67].spare;
          fVar28 = (float)((double)iVar13 + (double)(&DAT_00bacb00)[-(iVar13 >> 0x1f)]) *
                   2.3283064e-10;
          local_c0.spare =
               (void *)((fVar28 * (float)local_8c * 16.0 + pfVar14[1]) -
                       (float)in_ECX[0x68].pVFTable);
          local_c0.pVFTable =
               (void *)((fVar28 * (float)local_90 * 16.0 + *pfVar14) - (float)pvVar11);
          if ((ABS((float)local_c0.spare) < 20.0) || (ABS((float)local_c0.pVFTable) < 20.0)) {
            local_ac[0].pVFTable = (void *)((float)pvVar11 + (float)local_c0.pVFTable);
            local_164 = (TypeDescriptor *)0x0;
            pTStack_168 = (TypeDescriptor *)0x0;
            pTStack_16c = (TypeDescriptor *)0x0;
            local_170 = (void *)0x0;
            local_ac[0].spare = (void *)((float)in_ECX[0x68].pVFTable + (float)local_c0.spare);
            pTStack_174 = local_ac;
            ppvStack_17c = (void **)0x47bbbb;
            pTStack_178 = (TypeDescriptor *)&in_ECX[0x67].spare;
            cVar7 = FUN_007f0df0();
            if (cVar7 != '\0') {
              local_164 = (TypeDescriptor *)0x1000a00;
              pTStack_168 = (TypeDescriptor *)0x47bbcd;
              cVar7 = FUN_00417430();
              if (cVar7 == '\0') {
                local_164 = (TypeDescriptor *)0x0;
                pTStack_168 = (TypeDescriptor *)0x2;
                pTStack_16c = (TypeDescriptor *)0x3f800000;
                local_170 = (void *)0x73;
                pTStack_174 = (TypeDescriptor *)0x47bbee;
                FUN_006d6ba0();
                puVar16 = (undefined4 *)FUN_0067f170();
                in_ECX[0x176].pVFTable = (void *)*puVar16;
                in_ECX[0x176].spare = (void *)puVar16[1];
                in_ECX[0x82].pVFTable = (void *)0x0;
                in_ECX[0x16c].spare = (void *)0x8;
                FUN_007e6fa0();
              }
            }
          }
        }
        pTVar26 = local_98;
        if (in_ECX[0x16c].spare != (void *)0x4) goto LAB_0047bc91;
        uVar23 = FUN_006eef60();
        pTVar26 = local_98;
        if ((undefined1 *)(uVar23 % 100) != (undefined1 *)0x0) goto LAB_0047bc91;
        if (in_ECX[5].spare == (void *)0x2) {
          local_91 = '\x01';
        }
        else {
          pTStack_168 = in_ECX[5].pVFTable;
          pTStack_16c = &local_d4;
          local_170 = (void *)0x47bc69;
          local_164 = (TypeDescriptor *)(uVar23 % 100);
          iVar13 = FUN_006d0ca0();
          pTVar26 = (TypeDescriptor *)1.4013e-45;
          if (4 < *(uint *)(iVar13 + 0xc)) goto LAB_0047bc91;
          local_91 = '\x01';
        }
      }
      pcVar25 = "WalkNormalHori";
      if (((uint)pTVar26 & 1) != 0) {
        FUN_004175b0();
      }
      if (local_91 != '\0') {
        pTVar26 = (TypeDescriptor *)0x0;
        local_8c = (TypeDescriptor *)0x0;
        if (in_ECX[5].spare == (void *)0x2) {
          local_90 = *(TypeDescriptor **)(DAT_00c71678 + 0x18300);
          local_98 = (TypeDescriptor *)((int)local_90[2].pVFTable * (int)local_90[1].spare);
          uVar23 = 0;
          if (0 < (int)local_98) {
            ppvVar24 = &local_90[4].spare;
            do {
              if (((uVar23 < 0x1c0) &&
                  (pvVar11 = *ppvVar24, pTVar26 = local_8c, pvVar11 != (void *)0x0)) &&
                 ((*(int *)((int)pvVar11 + 4) == 0xe && (*(int *)((int)pvVar11 + 8) == 1)))) {
                local_8c = (TypeDescriptor *)((int)&local_8c->pVFTable + 1);
                pTVar26 = local_8c;
              }
              uVar23 = uVar23 + 1;
              ppvVar24 = ppvVar24 + 1;
            } while ((int)uVar23 < (int)local_98);
            if (4 < (int)pTVar26) goto LAB_0047ba62;
          }
        }
        in_ECX[0x82].pVFTable = (void *)0x0;
        in_ECX[0x16c].spare = (void *)0xd;
        FUN_007e6fa0();
        pcVar17 = "WalkNormalDown";
        pcVar20 = "WalkNormalUp";
        goto LAB_0047be4d;
      }
    }
    else {
      if (((uint)in_ECX[0x2d].pVFTable & 0x200) != 0) {
        local_164 = (TypeDescriptor *)0x47b886;
        FUN_007e6300();
        local_164 = (TypeDescriptor *)0x47b893;
        FUN_007e6300();
        local_164 = (TypeDescriptor *)0x47b8a0;
        FUN_007e6300();
        pcVar25 = "WalkNormalHori";
        pcVar17 = "WalkNormalDown";
        pcVar20 = "WalkNormalUp";
        goto LAB_0047be4d;
      }
      puVar32 = &DAT_bf800000;
      if ((float)in_ECX[0x6c].spare < 0.1) {
        puVar34 = &DAT_bf800000;
      }
      else {
        puVar34 = (undefined1 *)0x3f800000;
      }
      if (0.0 < (float)in_ECX[0x6c].pVFTable) {
        puVar32 = (undefined1 *)0x3f800000;
      }
      local_ac[0].pVFTable = (void *)((float)puVar32 + (float)puVar32);
      local_ac[0].spare = (void *)((float)puVar34 + (float)puVar34);
      local_164 = local_ac;
      pTStack_168 = (TypeDescriptor *)0x47b91b;
      FUN_004314b0();
      local_164 = (TypeDescriptor *)0x1000800;
      pTStack_168 = (TypeDescriptor *)0x47b929;
      cVar7 = FUN_00417430();
      if (cVar7 != '\0') {
        iVar13 = FUN_006be840();
        local_ac[0].pVFTable = (void *)-(*(float *)(iVar13 + 0x33c) - (float)in_ECX[0x67].spare);
        local_ac[0].spare = (void *)-(*(float *)(iVar13 + 0x340) - (float)in_ECX[0x68].pVFTable);
        fVar28 = (float)local_ac[0].pVFTable * (float)local_ac[0].pVFTable +
                 (float)local_ac[0].spare * (float)local_ac[0].spare;
        FUN_00435a50();
        pTStack_168 = &local_c0;
        local_164 = (TypeDescriptor *)((120.0 - fVar28) * 0.04);
        if ((float)local_164 <= 0.0) {
          local_164 = (TypeDescriptor *)0x0;
        }
        if (1.8 <= (float)local_164) {
          local_164 = (TypeDescriptor *)0x3fe66666;
        }
        pTStack_16c = (TypeDescriptor *)0x47b9c8;
        local_164 = (TypeDescriptor *)FUN_00a10100();
        pTStack_168 = (TypeDescriptor *)0x47b9d0;
        FUN_004314b0();
      }
      if (*(char *)&in_ECX[0x32].pVFTable != '\0') {
        local_164 = (TypeDescriptor *)0x0;
        pTStack_168 = (TypeDescriptor *)0x2;
        pTStack_16c = (TypeDescriptor *)0x3f800000;
        local_170 = (void *)0x3df;
        pTStack_174 = (TypeDescriptor *)0x47b9f9;
        FUN_006d6ba0();
      }
      if (0.3 <= (float)in_ECX[0x177].spare / (float)in_ECX[0x70].spare) {
        local_164 = (TypeDescriptor *)0x0;
        pTStack_168 = (TypeDescriptor *)0x2;
        pTStack_16c = (TypeDescriptor *)0x3f800000;
        local_170 = (void *)0x3e0;
        pTStack_174 = (TypeDescriptor *)0x47ba32;
        FUN_006d6ba0();
      }
      uVar23 = FUN_006eef60();
      local_164 = (TypeDescriptor *)(uVar23 % 100);
      if (local_164 == (TypeDescriptor *)0x0) {
        pTStack_168 = (TypeDescriptor *)0x64;
        pTStack_16c = (TypeDescriptor *)0x3f800000;
        local_170 = (void *)0x3e1;
        pTStack_174 = (TypeDescriptor *)0x47ba62;
        FUN_006d6ba0();
      }
    }
LAB_0047ba62:
    pcVar25 = "WalkNormalHori";
    pcVar17 = "WalkNormalDown";
    pcVar20 = "WalkNormalUp";
    goto LAB_0047be4d;
  case (void *)0x8:
    in_ECX[0x82].pVFTable = (void *)((int)in_ECX[0x82].pVFTable + 1);
    pcVar25 = "WalkAttack01Hori";
    local_b4 = (TypeDescriptor *)0xb1e460;
    local_8c = (TypeDescriptor *)0xb1e450;
    if (*(char *)&in_ECX[0x32].pVFTable == '\0') {
      local_c0.spare = *(void **)(DAT_00c71678 + 0x18300);
      local_164 = (TypeDescriptor *)0x47c2b4;
      uVar23 = FUN_00812c90();
      if ((0x1bf < uVar23) ||
         (*(void **)((int)local_c0.spare + (uVar23 + 0x1db) * 4) != (void *)0x3e7)) {
        local_164 = (TypeDescriptor *)0x1000a00;
        pTStack_168 = (TypeDescriptor *)0x47c2df;
        cVar7 = FUN_00417430();
        if (cVar7 == '\0') {
          local_164 = local_ac;
          in_ECX[0x6d].spare = (void *)((float)in_ECX[0x6d].spare * 0.9);
          local_ac[0].pVFTable = (void *)((float)in_ECX[0x176].pVFTable * 3.7);
          local_ac[0].spare = (void *)((float)in_ECX[0x176].spare * 3.7);
          pTStack_168 = (TypeDescriptor *)0x47c33b;
          FUN_004314b0();
          break;
        }
      }
    }
    in_ECX[0x16c].spare = (void *)0x4;
    if ((local_9c == (void **)0x2) &&
       (0.3 <= (float)in_ECX[0x70].pVFTable / (float)in_ECX[0x70].spare)) {
      local_164 = (TypeDescriptor *)0x0;
      pTStack_168 = (TypeDescriptor *)0x2;
      pTStack_16c = (TypeDescriptor *)0x3f800000;
      local_170 = (void *)0x3e0;
      pTStack_174 = (TypeDescriptor *)0x47c38c;
      FUN_006d6ba0();
    }
    in_ECX[0x176].pVFTable = DAT_00c7b640;
    in_ECX[0x176].spare = DAT_00c7b644;
    break;
  case (void *)0xc:
    pvVar11 = in_ECX[0x17d].spare;
    if (pvVar11 != (void *)0x0) {
      *(void **)((int)pvVar11 + 0x360) = DAT_00c7b640;
      *(void **)((int)pvVar11 + 0x364) = DAT_00c7b644;
      pvVar11 = in_ECX[0x17d].spare;
      *(void **)((int)pvVar11 + 0x33c) = in_ECX[0x67].spare;
      *(void **)((int)pvVar11 + 0x340) = in_ECX[0x68].pVFTable;
      pvVar11 = in_ECX[0x17d].spare;
      if (*(int *)((int)pvVar11 + 0x28) == 4) {
        *(undefined4 *)((int)pvVar11 + 0x410) = 0x18;
        *(undefined4 *)((int)pvVar11 + 0x414) = 0x18;
      }
    }
    local_164 = (TypeDescriptor *)0x47bfcb;
    cVar7 = FUN_0040b030();
    if (cVar7 != '\0') {
      iVar13 = FUN_006be840();
      local_98 = (TypeDescriptor *)(*(float *)(iVar13 + 0x364) * 0.1);
      local_90 = (TypeDescriptor *)(*(float *)(iVar13 + 0x360) * 0.1);
      fVar31 = (float)in_ECX[0x67].spare - *(float *)(iVar13 + 0x33c);
      fVar28 = (float)in_ECX[0x68].pVFTable - *(float *)(iVar13 + 0x340);
      fVar28 = fVar28 * fVar28 + fVar31 * fVar31;
      FUN_00435a50();
      pvVar35 = local_c0.spare;
      local_ac[0].pVFTable =
           (void *)((*(float *)(iVar13 + 0x33c) + fVar28 * (float)local_90) -
                   (float)*(void **)local_c0.spare);
      local_ac[0].spare =
           (void *)((*(float *)(iVar13 + 0x340) + fVar28 * (float)local_98) -
                   *(float *)((int)local_c0.spare + 4));
      local_164 = (TypeDescriptor *)0x47c093;
      pfVar14 = (float *)FUN_00a10030();
      local_164 = (TypeDescriptor *)0x0;
      local_98 = (TypeDescriptor *)(*pfVar14 * 20.0);
      pTStack_168 = (TypeDescriptor *)0x2;
      pTStack_16c = (TypeDescriptor *)0x3f99999a;
      local_8c = (TypeDescriptor *)(pfVar14[1] * 20.0);
      local_170 = (void *)0x13f;
      pTStack_174 = (TypeDescriptor *)0x47c0d9;
      FUN_006d6ba0();
      pvVar11 = in_ECX[0x17d].spare;
      if (pvVar11 != (void *)0x0) {
        *(TypeDescriptor **)((int)pvVar11 + 0x360) = local_98;
        *(TypeDescriptor **)((int)pvVar11 + 0x364) = local_8c;
        fVar28 = *(float *)((int)pvVar35 + 4);
        pvVar11 = in_ECX[0x17d].spare;
        *(float *)((int)pvVar11 + 0x33c) = (float)local_98 + (float)*(void **)pvVar35;
        *(float *)((int)pvVar11 + 0x340) = (float)local_8c + fVar28;
        pvVar11 = in_ECX[0x17d].spare;
        if (*(int *)((int)pvVar11 + 0x28) == 4) {
          local_164 = (TypeDescriptor *)0xb1d52c;
          pTStack_168 = (TypeDescriptor *)0x47c142;
          FUN_0040a380();
          *(undefined4 *)((int)pvVar11 + 0x410) = 0x12;
          *(undefined4 *)((int)pvVar11 + 0x414) = 0x12;
          cVar7 = FUN_006a2030();
          if (cVar7 != '\0') {
            *(float *)((int)pvVar11 + 0x360) = (float)local_98 * 0.1;
            *(float *)((int)pvVar11 + 0x364) = (float)local_8c * 0.1;
            pTVar26 = local_8c;
            FUN_00499d60();
            *(float *)((int)pvVar11 + 0x428) = (float)pTVar26 * 57.295776;
          }
          *(undefined4 *)((int)pvVar11 + 0x188) = 2;
          *(undefined1 *)((int)pvVar11 + 0x171) = 1;
          local_164 = (TypeDescriptor *)0x47c1c9;
          FUN_006a92a0();
        }
        local_164 = (TypeDescriptor *)0x47c1d2;
        FUN_006d0c20();
      }
    }
    if ((in_ECX[0xf].spare == (void *)0x0) || (*(char *)&in_ECX[0x11].spare == '\0')) {
      in_ECX[0x16c].spare = (void *)0x4;
      if ((local_9c == (void **)0x2) &&
         (0.3 <= (float)in_ECX[0x70].pVFTable / (float)in_ECX[0x70].spare)) {
        local_164 = (TypeDescriptor *)0x0;
        pTStack_168 = (TypeDescriptor *)0x2;
        pTStack_16c = (TypeDescriptor *)0x3f800000;
        local_170 = (void *)0x3e0;
        pTStack_174 = (TypeDescriptor *)0x47c231;
        FUN_006d6ba0();
      }
      in_ECX[0x176].pVFTable = DAT_00c7b640;
      in_ECX[0x176].spare = DAT_00c7b644;
      in_ECX[0x177].pVFTable = (void *)0x0;
      in_ECX[0x178].spare = (void *)0x0;
    }
    goto LAB_0047c541;
  case (void *)0xd:
    pvVar11 = (void *)((int)in_ECX[0x82].pVFTable + 1);
    in_ECX[0x82].pVFTable = pvVar11;
    if (((pvVar11 == (void *)0x5) && (in_ECX[0x78].pVFTable != (void *)0x0)) &&
       (iVar13 = FUN_004567e0(), *(int *)(iVar13 + 0x3c0) != 0)) {
      FUN_004567e0();
      iVar13 = FUN_004567e0();
      *(undefined4 *)(iVar13 + 0xb64) = 0xd;
      FUN_004567e0();
      iVar13 = FUN_004567e0();
      *(undefined4 *)(iVar13 + 0x410) = 0;
    }
    if (10 < (int)in_ECX[0x82].pVFTable) {
      local_8c = (TypeDescriptor *)0xb1e450;
      local_b4 = (TypeDescriptor *)0xb1e474;
      pcVar25 = "WalkAttack02Hori";
      if (0x1e < (int)in_ECX[0x82].pVFTable) {
        local_8c = (TypeDescriptor *)0xb1e450;
        in_ECX[0x16c].spare = (void *)0x4;
        local_b4 = (TypeDescriptor *)0xb1e474;
        if (local_9c == (void **)0x2) {
          local_8c = (TypeDescriptor *)0xb1e450;
          local_b4 = (TypeDescriptor *)0xb1e474;
          if (0.3 <= (float)in_ECX[0x70].pVFTable / (float)in_ECX[0x70].spare) {
            local_164 = (TypeDescriptor *)0x0;
            pTStack_168 = (TypeDescriptor *)0x2;
            pTStack_16c = (TypeDescriptor *)0x3f800000;
            local_170 = (void *)0x3e0;
            pTStack_174 = (TypeDescriptor *)0x47c4b5;
            FUN_006d6ba0();
            pcVar20 = "WalkAttackUp";
            pcVar17 = "WalkAttack02Down";
            goto LAB_0047be4d;
          }
        }
      }
      break;
    }
    pcVar17 = "WalkChubbyDown";
    pcVar25 = "WalkChubbyHori";
    pcVar20 = "WalkNormalUp";
    goto LAB_0047be4d;
  case (void *)0x10:
    pcVar25 = "WalkSadHori";
    local_b4 = (TypeDescriptor *)0xb1e404;
    pvVar11 = in_ECX[0x82].pVFTable;
    if (pvVar11 == (void *)0x1) {
      local_164 = (TypeDescriptor *)0x0;
      pTStack_168 = (TypeDescriptor *)0x2;
      pTStack_16c = (TypeDescriptor *)0x3f800000;
      local_170 = (void *)0x8e;
      pTStack_174 = (TypeDescriptor *)0x47bd8a;
      FUN_006d6ba0();
      pvVar11 = in_ECX[0x82].pVFTable;
    }
    pvVar35 = in_ECX[0x6d].spare;
    in_ECX[0x82].pVFTable = (void *)((int)pvVar11 + 1);
    pvVar11 = in_ECX[0x17d].spare;
    in_ECX[0x6d].spare = (void *)((float)pvVar35 * 0.6);
    if (pvVar11 != (void *)0x0) {
      *(void **)((int)pvVar11 + 0x360) = DAT_00c7b640;
      *(void **)((int)pvVar11 + 0x364) = DAT_00c7b644;
      pvVar11 = in_ECX[0x17d].spare;
      *(void **)((int)pvVar11 + 0x33c) = in_ECX[0x67].spare;
      *(void **)((int)pvVar11 + 0x340) = in_ECX[0x68].pVFTable;
      pvVar11 = in_ECX[0x17d].spare;
      if (pvVar11 != (void *)0x0) {
        if ((int)in_ECX[0x82].pVFTable < 0x25) {
          if ((local_91 != '\0') && (9 < (int)in_ECX[0x82].pVFTable)) {
            in_ECX[0x16c].spare = (void *)0xc;
            local_b4 = (TypeDescriptor *)0xb1e41c;
            pcVar25 = "SpitHori";
            local_8c = (TypeDescriptor *)0xb1e448;
          }
          break;
        }
        if (*(int *)((int)pvVar11 + 0x28) == 4) {
          *(undefined4 *)((int)pvVar11 + 0x410) = 0;
          *(undefined4 *)((int)pvVar11 + 0x414) = 0;
          (**(code **)(*(int *)in_ECX[0x17d].spare + 0xc))();
          *(undefined1 *)((int)in_ECX[0x17d].spare + 0x171) = 1;
        }
      }
    }
    local_164 = (TypeDescriptor *)0x0;
    pTStack_168 = (TypeDescriptor *)0x2;
    pTStack_16c = (TypeDescriptor *)0x3f4ccccd;
    local_170 = (void *)0x75;
    pTStack_174 = (TypeDescriptor *)0x47bedd;
    FUN_006d6ba0();
    in_ECX[0x16c].spare = (void *)0x4;
    in_ECX[0x176].pVFTable = DAT_00c7b640;
    in_ECX[0x176].spare = DAT_00c7b644;
    if ((local_9c == (void **)0x2) &&
       (0.3 <= (float)in_ECX[0x70].pVFTable / (float)in_ECX[0x70].spare)) {
      local_164 = (TypeDescriptor *)0x0;
      pTStack_168 = (TypeDescriptor *)0x2;
      pTStack_16c = (TypeDescriptor *)0x3f800000;
      local_170 = (void *)0x3e0;
      pTStack_174 = (TypeDescriptor *)0x47bf51;
      FUN_006d6ba0();
    }
  }
  pcVar17 = (char *)local_b4;
  pcVar20 = (char *)local_8c;
LAB_0047be4d:
  if (ABS((float)in_ECX[0x6c].pVFTable) <= ABS((float)in_ECX[0x6c].spare)) {
    local_164 = (TypeDescriptor *)pcVar20;
    if (0.0 < (float)in_ECX[0x6c].spare) {
      local_164 = (TypeDescriptor *)pcVar17;
    }
  }
  else {
    *(bool *)&in_ECX[0x29].pVFTable = (float)in_ECX[0x6c].pVFTable < 0.0;
    local_164 = (TypeDescriptor *)pcVar25;
  }
  if (in_ECX[0x16c].spare == (void *)0x10) {
    pTStack_168 = (TypeDescriptor *)0x47c4f8;
    FUN_0040a6e0();
    if (in_ECX[0x78].pVFTable != (void *)0x0) {
      iVar13 = FUN_004567e0();
      *(undefined4 *)(iVar13 + 0xb64) = 0x10;
      iVar13 = FUN_004567e0();
      if (*(int *)(iVar13 + 0x3c0) != 0) {
        FUN_004567e0();
        iVar13 = FUN_004567e0();
        *(undefined4 *)(iVar13 + 0xb64) = 0x10;
      }
      goto LAB_0047c541;
    }
LAB_0047c54a:
    FUN_00435c70();
    local_164 = (TypeDescriptor *)0x47c55f;
    (*extraout_EDX_00)();
  }
  else {
    pTStack_168 = (TypeDescriptor *)0x47c541;
    FUN_0040a380();
LAB_0047c541:
    if (in_ECX[0x78].pVFTable == (void *)0x0) goto LAB_0047c54a;
  }
LAB_0047c55f:
  if (in_ECX[0x182].spare == (void *)0x0) {
    local_164 = (TypeDescriptor *)0x47c57a;
    FUN_00499190();
  }
  ppvVar24 = &in_ECX[0x180].spare;
  local_164 = (TypeDescriptor *)0x47c588;
  pfVar14 = (float *)FUN_00499230();
  local_98 = (TypeDescriptor *)((float)in_ECX[0x67].spare - *pfVar14);
  local_b4 = (TypeDescriptor *)((float)in_ECX[0x68].pVFTable - pfVar14[1]);
  fVar28 = (float)local_98 * (float)local_98 + (float)local_b4 * (float)local_b4;
  FUN_00435a50();
  if (0.0 < fVar28) {
    local_b4 = (TypeDescriptor *)((float)local_b4 * (1.0 / fVar28));
    local_98 = (TypeDescriptor *)((1.0 / fVar28) * (float)local_98);
  }
  local_98 = (TypeDescriptor *)((float)local_98 + (float)local_98);
  local_b4 = (TypeDescriptor *)((float)local_b4 + (float)local_b4);
  pTVar26 = in_ECX;
  local_9c = (void **)fVar28;
  if (2.0 < fVar28) {
    pvVar11 = in_ECX[0x182].spare;
    while (local_9c = (void **)fVar28, pvVar11 != (void *)0x0) {
      local_8c = in_ECX[0x182].pVFTable;
      if (*ppvVar24 == (int *)0x0) {
        local_90 = (TypeDescriptor *)0x0;
      }
      else {
        local_90 = *(TypeDescriptor **)*ppvVar24;
      }
      uVar23 = (uint)local_8c & 1;
      iVar13 = *(int *)((int)local_90->spare +
                       ((int)local_90[1].pVFTable - 1U & (uint)local_8c >> 1) * 4);
      local_c0.spare = (void *)((float)local_98 + *(float *)(iVar13 + uVar23 * 8));
      local_ac[0].spare = (void *)((float)local_b4 + *(float *)(iVar13 + 4 + uVar23 * 8));
      if ((uVar23 == 0) && (in_ECX[0x181].spare <= (void *)((int)in_ECX[0x182].spare + 2U >> 1))) {
        local_164 = (TypeDescriptor *)0x47c69f;
        FUN_00499410();
        local_8c = in_ECX[0x182].pVFTable;
      }
      pvVar35 = in_ECX[0x181].spare;
      pvVar2 = (void *)((int)pvVar35 * 2);
      pvVar11 = (void *)((uint)local_8c & (int)pvVar2 - 1U);
      in_ECX[0x182].pVFTable = pvVar11;
      if (pvVar11 == (void *)0x0) {
        pvVar11 = pvVar2;
      }
      local_8c = (TypeDescriptor *)((int)pvVar11 - 1);
      local_90 = (TypeDescriptor *)((int)pvVar35 - 1U & (uint)local_8c >> 1);
      if (*(int *)((int)in_ECX[0x181].pVFTable + (int)local_90 * 4) == 0) {
        local_164 = (TypeDescriptor *)0x47c6e0;
        uVar18 = FUN_00a0f4c0();
        *(undefined4 *)((int)in_ECX[0x181].pVFTable + (int)local_90 * 4) = uVar18;
      }
      fVar28 = (float)local_9c - 2.0;
      iVar13 = *(int *)((int)in_ECX[0x181].pVFTable + (int)local_90 * 4);
      *(void **)(iVar13 + ((uint)local_8c & 1) * 8) = local_c0.spare;
      *(void **)(iVar13 + 4 + ((uint)local_8c & 1) * 8) = local_ac[0].spare;
      in_ECX[0x182].spare = (void *)((int)in_ECX[0x182].spare + 1);
      pvVar11 = in_ECX[0x182].spare;
      in_ECX[0x182].pVFTable = local_8c;
      pTVar26 = local_c4;
      local_9c = (void **)fVar28;
      if (fVar28 <= 2.0) goto LAB_0047c75c;
    }
    uVar36 = FUN_00499550();
    pcVar25 = (char *)((int)((ulonglong)uVar36 >> 0x20) + -0x3e);
    *pcVar25 = *pcVar25 + (char)((uint)extraout_ECX_01 >> 8);
    pcVar25 = (char *)((int)&in_ECX[0x178].pVFTable + 3);
    *pcVar25 = *pcVar25 + (char)((ulonglong)uVar36 >> 0x20);
    *(char *)((int)extraout_ECX_01 + 0x4f0047c3) =
         *(char *)((int)extraout_ECX_01 + 0x4f0047c3) + (char)((ulonglong)uVar36 >> 0x28);
    *(char *)uVar36 = *(char *)uVar36 + (char)uVar36;
    pTStack_178 = (TypeDescriptor *)&stack0xfffffea0;
    pTStack_168 = (TypeDescriptor *)0xbe440047;
    pTStack_16c = (TypeDescriptor *)0xffffffff;
    local_170 = (TypeDescriptor *)&LAB_00af2b68;
    pTStack_174 = ExceptionList;
    ppvStack_17c = (void **)(DAT_00bf93b4 ^ (uint)&pTStack_168);
    ExceptionList = &pTStack_174;
    piStack_258 = extraout_ECX_01;
    local_164 = (TypeDescriptor *)uVar8;
    puStack_240 = (undefined1 *)
                  FUN_006be840(ppvStack_17c,(undefined1 *)((int)&pTVar26->pVFTable + 3),ppvVar24);
    if (extraout_ECX_01[0x2d9] == 0) {
      iVar13 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4);
      if ((((iVar13 == 0) || (iVar13 = *(int *)(iVar13 + 0x10), iVar13 == 0)) ||
          (piVar19 = extraout_ECX_01, *(int *)(iVar13 + 0x48) == 1)) &&
         (piVar19 = extraout_ECX_01, -1 < extraout_ECX_01[0xcb])) {
        fStack_254 = (float)extraout_ECX_01[0xcf];
        fStack_250 = 400.0;
        piVar19 = extraout_ECX_01;
        if (*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2 != 0) {
          uVar8 = 0;
          puStack_240 = (undefined1 *)fStack_254;
          do {
            if (uVar8 == 0) {
              FUN_00417870(0);
              pfVar14 = &fStack_254;
            }
            else {
              FUN_00417870(uVar8);
              iVar13 = FUN_006eef60();
              fVar28 = (float)((double)iVar13 + (double)(&DAT_00bacb00)[-(iVar13 >> 0x1f)]) *
                       2.3283064e-10 * 3.14;
              fVar28 = fVar28 + fVar28;
              pTStack_23c = (TypeDescriptor *)fVar28;
              FUN_0041d540();
              fStack_24c = fVar28 * 20.0 + (float)puStack_240;
              pTVar26 = pTStack_23c;
              FUN_0041d520();
              pfVar14 = &fStack_24c;
              fStack_248 = (float)pTVar26 * 20.0 + 400.0;
            }
            FUN_007cd950(pfVar14,0,0);
            uVar8 = uVar8 + 1;
            piVar19 = piStack_258;
          } while (uVar8 < (uint)(*(int *)(DAT_00c71678 + 0x1baac) -
                                  *(int *)(DAT_00c71678 + 0x1baa8) >> 2));
        }
      }
      piVar19[0xd0] = (int)((float)piVar19[0xd0] + 25.0);
      piVar19[0xcd] = piVar19[0xcf];
      piVar19[0xce] = piVar19[0xd0];
      piVar19[0x2d9] = 3;
      ExceptionList = pTStack_174;
      return;
    }
    extraout_ECX_01[0xd9] = (int)((float)extraout_ECX_01[0xce] - (float)extraout_ECX_01[0xd0]);
    extraout_ECX_01[0xd8] = (int)((float)extraout_ECX_01[0xcd] - (float)extraout_ECX_01[0xcf]);
    extraout_ECX_01[0xdb] = (int)((float)extraout_ECX_01[0xdb] * 0.8);
    FUN_006d0ca0(acStack_294,extraout_ECX_01[10],0,0);
    pTStack_16c = (TypeDescriptor *)0x0;
    pTStack_23c = (TypeDescriptor *)0x0;
    if (uStack_288 != 0) {
      do {
        piVar19 = (int *)__RTDynamicCast(*(undefined4 *)(iStack_290 + (int)pTStack_23c * 4),0,
                                         &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                         &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0);
        if ((piVar19 != (int *)0x0) && (piVar19 != extraout_ECX_01)) {
          if (piVar19[10] == 0x1e) {
            if ((*(char *)((int)extraout_ECX_01 + 0x173) != '\0') &&
               ((extraout_ECX_01[0x5b] & 0x10000000U) != 0)) {
              pvStack_2ac = DAT_00c7b640;
              pvStack_2a4 = DAT_00c7b640;
              pvStack_2a8 = DAT_00c7b644;
              pvStack_2a0 = DAT_00c7b644;
              uStack_2bc = 0;
              uStack_2b8 = 0;
              uStack_2b4 = 0;
              uStack_2b0 = 0;
              uStack_29c = 0;
              uStack_298 = 0;
              (**(code **)(*piVar19 + 0x24))(&uStack_2bc);
            }
          }
          else {
            fStack_250 = (float)piVar19[0xd0] - (float)extraout_ECX_01[0xd0];
            piStack_258 = (int *)((float)piVar19[0xcf] - (float)extraout_ECX_01[0xcf]);
            fVar28 = fStack_250 * fStack_250 + (float)piStack_258 * (float)piStack_258;
            FUN_00435a50();
            if ((0.01 < fVar28) && (fVar28 < 80.0)) {
              fVar31 = (float)piVar19[0xdb];
              fVar28 = ((80.0 - fVar28) * 0.03) / fVar28;
              if (fVar31 != 0.0) {
                piVar19[0xd9] =
                     (int)(((float)piVar19[0xe7] * fStack_250 * fVar28) / fVar31 +
                          (float)piVar19[0xd9]);
                piVar19[0xd8] =
                     (int)(((float)piVar19[0xe7] * (float)piStack_258 * fVar28) / fVar31 +
                          (float)piVar19[0xd8]);
              }
            }
          }
        }
        pTStack_23c = (TypeDescriptor *)((int)pTStack_23c + 1);
      } while (pTStack_23c < uStack_288);
    }
    if (extraout_ECX_01[0x2d9] != 3) {
      if (extraout_ECX_01[0x2d9] != 8) goto LAB_0047d697;
      if ((extraout_ECX_01[0x1f] == 0) || ((char)extraout_ECX_01[0x23] == '\0')) {
        extraout_ECX_01[0x104] = 0;
        extraout_ECX_01[0x2d9] = 3;
        goto LAB_0047d697;
      }
      cVar7 = FUN_0040add0("Shoot");
      if (cVar7 == '\0') goto LAB_0047d697;
      FUN_0043ef30();
      iVar13 = extraout_ECX_01[0x2f0];
      if (iVar13 == 3) {
        FUN_006d6ba0(0x109,0x3f333333,2,0,0x3f800000);
        FUN_006d6ba0(9,0x3f800000,2,0,0x3f800000);
        if (((extraout_ECX_01[0x5b] & 0x10000000U) == 0) ||
           (uVar8 = FUN_006ac7e0(0xe,0,extraout_ECX_01[0x5b] & 0x10000000U,0), uVar8 < 3)) {
          uVar18 = FUN_006eef60();
          fStack_25c = (float)extraout_ECX_01[0xcf] + 60.0;
          piStack_258 = (int *)((float)extraout_ECX_01[0xd0] - 25.0);
          fStack_24c = 10.0;
          fStack_248 = 0.0;
          FUN_00428b20(0xe,0,&fStack_25c,&fStack_24c,extraout_ECX_01,0,uVar18);
        }
        goto LAB_0047d697;
      }
      if (iVar13 == 1) {
        FUN_006d6ba0(0x109,0x3f800000,2,0,0x3f800000);
        FUN_006d6ba0(0xd,0x3f800000,2,0,0x3f800000);
        pTStack_23c = (TypeDescriptor *)0x2;
        cVar7 = FUN_00417430(0,0x10000000);
        if (cVar7 != '\0') {
          iVar13 = FUN_006ac7e0(0x12,0,extraout_ECX_02,0);
          pTStack_23c = (TypeDescriptor *)2;
          if (3 - iVar13 < 3) {
            pTStack_23c = (TypeDescriptor *)(3 - iVar13);
          }
        }
        iVar13 = 0;
        if (0 < (int)pTStack_23c) {
          fStack_24c = 0.0;
          fStack_248 = -20.0;
          do {
            if (iVar13 == 0) {
              puStack_240 = (undefined1 *)0x3f800000;
            }
            else {
              puStack_240 = &DAT_bf800000;
            }
            uVar18 = FUN_006eef60();
            fStack_260 = (float)extraout_ECX_01[0xd0] - 65.0;
            fStack_264 = (float)puStack_240 * 40.0 + (float)extraout_ECX_01[0xcf];
            uVar38 = 0;
            pTVar29 = &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor;
            pTVar26 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
            uVar37 = 0;
            uVar18 = FUN_00428b20(0x12,0,&fStack_264,&fStack_24c,extraout_ECX_01,0,uVar18);
            iVar15 = __RTDynamicCast(uVar18,uVar37,pTVar26,pTVar29,uVar38);
            iVar13 = iVar13 + 1;
            *(undefined1 *)(iVar15 + 0x174) = 1;
            *(float *)(iVar15 + 0x380) = *(float *)(iVar15 + 0x380) - 2.0;
          } while (iVar13 < (int)pTStack_23c);
        }
        goto LAB_0047d697;
      }
      if (iVar13 != 6) {
        if (iVar13 == 2) {
          FUN_006d6ba0(0xc,0x3f800000,2,0,0x3f800000);
          iVar13 = FUN_006eef60();
          fStack_268 = (float)extraout_ECX_01[0xd0] - 20.0;
          fStack_26c = ((float)((double)iVar13 + (double)(&DAT_00bacb00)[-(iVar13 >> 0x1f)]) *
                        2.3283064e-10 * 30.0 - 15.0) + (float)extraout_ECX_01[0xcf];
          iVar13 = FUN_006eef60();
          fStack_248 = 10.0;
          fStack_24c = (float)((double)iVar13 + (double)(&DAT_00bacb00)[-(iVar13 >> 0x1f)]) *
                       2.3283064e-10 * 3.0 - 1.5;
          FUN_006cb2e0(&fStack_26c,&fStack_24c,5,auStack_238);
        }
        else if (iVar13 == 4) {
          FUN_006d6ba0(0xb,0x3f800000,2,0,0x3f800000);
          iVar13 = FUN_006eef60();
          fStack_27c = (float)extraout_ECX_01[0xcf] + 13.0;
          fStack_278 = (-18.0 - ((float)((double)iVar13 + (double)(&DAT_00bacb00)[-(iVar13 >> 0x1f)]
                                        ) * 2.3283064e-10 * 30.0 - 15.0)) +
                       (float)extraout_ECX_01[0xd0];
          iVar13 = FUN_006eef60();
          uStack_274 = 0xc1200000;
          fStack_270 = ((float)((double)iVar13 + (double)(&DAT_00bacb00)[-(iVar13 >> 0x1f)]) *
                        2.3283064e-10 * 3.0 + 1.0) - 1.5;
          FUN_006cb2e0(&fStack_27c,&uStack_274,5,auStack_238);
        }
        else if (iVar13 == 5) {
          FUN_006d6ba0(0xb,0x3f800000,2,0,0x3f800000);
          iVar13 = FUN_006eef60();
          pvStack_184 = (void *)((float)extraout_ECX_01[0xcf] - 13.0);
          pTStack_180 = (TypeDescriptor *)
                        ((-18.0 - ((float)((double)iVar13 +
                                          (double)(&DAT_00bacb00)[-(iVar13 >> 0x1f)]) *
                                   2.3283064e-10 * 30.0 - 15.0)) + (float)extraout_ECX_01[0xd0]);
          iVar13 = FUN_006eef60();
          uStack_284 = 0x41200000;
          fStack_280 = ((float)((double)iVar13 + (double)(&DAT_00bacb00)[-(iVar13 >> 0x1f)]) *
                        2.3283064e-10 * 3.0 + 1.0) - 1.5;
          FUN_006cb2e0(&pvStack_184,&uStack_284,5,auStack_238);
        }
        goto LAB_0047d697;
      }
      FUN_006d6ba0(0x109,0x3f99999a,2,0,0x3f800000);
      FUN_006d0c60(&uStack_18c,0x1e,0xffffffff);
      iVar13 = 2;
      pTStack_16c = (TypeDescriptor *)CONCAT31(pTStack_16c._1_3_,1);
      pTStack_23c = (TypeDescriptor *)0x2;
      cVar7 = FUN_00417430(0,0x10000000);
      if (cVar7 != '\0') {
        iVar15 = FUN_006ac7e0(0x1e,0,extraout_ECX_03,0);
        iVar15 = 3 - iVar15;
        pTStack_23c = (TypeDescriptor *)iVar13;
        if (iVar15 < 3) {
          iVar13 = iVar15;
          pTStack_23c = (TypeDescriptor *)iVar15;
        }
      }
      puStack_240 = (undefined1 *)0x0;
      if (0 < iVar13) {
        do {
          pTVar29 = (TypeDescriptor *)0x0;
          cStack_241 = '\x01';
          fVar31 = (float)(&DAT_00c5c5bc)[(int)puStack_240 * 2] + (float)extraout_ECX_01[0xcf];
          fVar28 = (float)(&DAT_00c5c5c0)[(int)puStack_240 * 2] + (float)extraout_ECX_01[0xd0];
          pTVar26 = pTStack_188;
          fStack_254 = fVar31;
          fStack_250 = fVar28;
          if (pTStack_180 == (TypeDescriptor *)0x0) {
LAB_0047d335:
            uVar18 = FUN_006eef60();
            FUN_00428b20(0x1e,0,&fStack_254,&DAT_00c7b640,extraout_ECX_01,0,uVar18);
          }
          else {
            do {
              pvVar11 = (&pTVar26->pVFTable)[(int)pTVar29];
              fVar30 = fVar31 - *(float *)((int)pvVar11 + 0x33c);
              fVar33 = fVar28 - *(float *)((int)pvVar11 + 0x340);
              if (fVar33 * fVar33 + fVar30 * fVar30 < 400.0) {
                cStack_241 = '\0';
                *(undefined4 *)((int)pvVar11 + 0x380) = *(undefined4 *)((int)pvVar11 + 900);
                uVar18 = FUN_006eef60();
                FUN_00428b20(1000,0xf,&fStack_254,&DAT_00c7b640,0,0,uVar18);
                pTVar26 = pTStack_188;
                fVar28 = fStack_250;
                fVar31 = fStack_254;
              }
              pTVar29 = (TypeDescriptor *)((int)&pTVar29->pVFTable + 1);
            } while (pTVar29 < pTStack_180);
            if (cStack_241 != '\0') goto LAB_0047d335;
          }
          puStack_240 = puStack_240 + 1;
        } while ((int)puStack_240 < (int)pTStack_23c);
      }
      uVar8 = (uint)pTStack_16c >> 8;
      pTStack_16c = (TypeDescriptor *)((uint)pTStack_16c & 0xffffff00);
      if ((char)uStack_18c == '\0') {
        pTStack_16c._0_1_ = 2;
        pTStack_16c._1_3_ = (uint3)uVar8;
        FUN_00a648b0(0,0);
        pTStack_16c = (TypeDescriptor *)((uint)pTStack_16c._1_3_ << 8);
      }
      goto LAB_0047d697;
    }
    if (extraout_ECX_01[0x104] == 0) {
      uVar8 = FUN_006eef60();
      iVar13 = (uVar8 & 1) * 2 + 1;
      if (0.0 < (float)extraout_ECX_01[0x2ec]) {
        iVar13 = 2;
        extraout_ECX_01[0x2ec] = 0;
      }
      FUN_0041e420(&DAT_00c7f718,0x20,"Idle%d",iVar13);
      cVar7 = FUN_0040a5d0(&DAT_00c7f718,1);
      if (cVar7 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(extraout_ECX_01 + 0x23) = 1;
      }
      extraout_ECX_01[0x104] = extraout_ECX_01[0x104] + 1;
      goto LAB_0047d697;
    }
    if ((extraout_ECX_01[0x1f] != 0) && ((char)extraout_ECX_01[0x23] != '\0')) goto LAB_0047d697;
    pTVar26 = (TypeDescriptor *)0x0;
    pTStack_23c = (TypeDescriptor *)0x0;
    if (((extraout_ECX_01[0x5b] & 0x10000000U) != 0) &&
       ((*(byte *)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4) + 0x44) & 1) != 0)) {
      extraout_ECX_01[0x104] = 0;
      goto LAB_0047d697;
    }
    uVar8 = FUN_006eef60();
    if ((uVar8 % 3 == 0) || (*(float *)(puStack_240 + 0x340) <= 200.0)) {
LAB_0047ce36:
      iVar15 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c0) +
               *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c4);
      iVar13 = 0;
      if (0 < iVar15) {
        iVar13 = iVar15;
      }
      if (iVar13 < 0xe) {
LAB_0047ce56:
        uVar8 = FUN_006eef60();
        pvStack_184 = (void *)0x1;
        pTStack_188 = (TypeDescriptor *)0x3;
        pTStack_180 = (TypeDescriptor *)&DAT_00000006;
        pTVar26 = (&pTStack_188)[uVar8 % 3];
        pTStack_23c = pTVar26;
      }
LAB_0047ce7f:
      extraout_ECX_01[0x104] = 0;
      if ((int)pTVar26 < 1) goto LAB_0047d697;
    }
    else {
      iVar15 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c0) +
               *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c4);
      iVar13 = 0;
      if (0 < iVar15) {
        iVar13 = iVar15;
      }
      if (7 < iVar13) goto LAB_0047ce36;
      if (extraout_ECX_01[0xc] == 1) goto LAB_0047ce56;
      fVar28 = (float)extraout_ECX_01[0xd0] - *(float *)(puStack_240 + 0x340);
      if ((ABS(fVar28) < ABS((float)extraout_ECX_01[0xcf] - *(float *)(puStack_240 + 0x33c))) ||
         (0.0 < fVar28)) {
        if (0.0 < (float)extraout_ECX_01[0xcf] - *(float *)(puStack_240 + 0x33c)) {
          pTVar26 = (TypeDescriptor *)0x4;
          extraout_ECX_01[0x104] = 0;
          pTStack_23c = (TypeDescriptor *)0x4;
          goto LAB_0047ce91;
        }
        pTVar26 = (TypeDescriptor *)0x5;
        pTStack_23c = pTVar26;
        goto LAB_0047ce7f;
      }
      pTVar26 = (TypeDescriptor *)0x2;
      extraout_ECX_01[0x104] = 0;
      pTStack_23c = (TypeDescriptor *)0x2;
    }
LAB_0047ce91:
    extraout_ECX_01[0x2d9] = 8;
    FUN_0041e420(&DAT_00c7f718,0x20,"Attack%d",pTVar26);
    pbVar12 = (byte *)extraout_ECX_01[0x1f];
    if (pbVar12 == (byte *)0x0) {
LAB_0047cf06:
      cVar7 = FUN_0040a5d0(&DAT_00c7f718,1);
      if (cVar7 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(extraout_ECX_01 + 0x23) = 1;
        pTVar26 = pTStack_23c;
      }
    }
    else {
      if (0xf < *(uint *)(pbVar12 + 0x14)) {
        pbVar12 = *(byte **)pbVar12;
      }
      pbVar21 = &DAT_00c7f718;
      do {
        bVar1 = *pbVar12;
        bVar27 = bVar1 < *pbVar21;
        if (bVar1 != *pbVar21) {
LAB_0047cee6:
          uVar8 = -(uint)bVar27 | 1;
          goto LAB_0047ceeb;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar12[1];
        bVar27 = bVar1 < pbVar21[1];
        if (bVar1 != pbVar21[1]) goto LAB_0047cee6;
        pbVar12 = pbVar12 + 2;
        pbVar21 = pbVar21 + 2;
      } while (bVar1 != 0);
      uVar8 = 0;
LAB_0047ceeb:
      if ((uVar8 != 0) ||
         ((*(char *)(extraout_ECX_01[0x1f] + 0x34) != '\0' && ((char)extraout_ECX_01[0x23] == '\0'))
         )) goto LAB_0047cf06;
    }
    extraout_ECX_01[0x2f0] = (int)pTVar26;
    extraout_ECX_01[0x2ec] = 0;
LAB_0047d697:
    pTStack_23c = (TypeDescriptor *)(extraout_ECX_01 + 0x1e);
    if (extraout_ECX_01[0x1f] != 0) {
      cVar7 = FUN_0040add0("FaceAttackAppear");
      if (cVar7 != '\0') {
        puStack_240 = (undefined1 *)0x3ab;
        FUN_00956780();
        FUN_0092dc30(puStack_240,0x3f800000,2,0,0x3f800000,0);
        pTStack_23c = (TypeDescriptor *)(extraout_ECX_01 + 0x1e);
      }
      if (extraout_ECX_01[0x1f] != 0) {
        cVar7 = FUN_0040add0("FaceAttackHide");
        if (cVar7 != '\0') {
          puStack_240 = (undefined1 *)0x3ac;
          FUN_00956780();
          FUN_0092dc30(puStack_240,0x3f800000,2,0,0x3f800000,0);
        }
        if ((extraout_ECX_01[0x1f] != 0) && (cVar7 = FUN_0040add0("SmileAppear"), cVar7 != '\0')) {
          puStack_240 = (undefined1 *)0x3ad;
          FUN_00956780();
          FUN_0092dc30(puStack_240,0x3f800000,2,0,0x3f800000,0);
        }
      }
    }
    if ((extraout_ECX_01[0x1f] != 0) && (cVar7 = FUN_0040add0("SmileHide"), cVar7 != '\0')) {
      puStack_240 = (undefined1 *)0x3ae;
      FUN_00956780();
      FUN_0092dc30(puStack_240,0x3f800000,2,0,0x3f800000,0);
    }
    if (acStack_294[0] == '\0') {
      if (DAT_00c7de78 == 0) {
        puVar10 = &DAT_00c7f618;
      }
      else {
        puVar10 = (uint *)(DAT_00c7de78 + 0x30);
      }
      if (iStack_290 != 0) {
        uVar23 = *(uint *)(iStack_290 + -4);
        uVar8 = *puVar10;
        *puVar10 = *puVar10 - uVar23;
        puVar10[1] = puVar10[1] - (uint)(uVar8 < uVar23);
        free((void *)(iStack_290 + -4));
      }
    }
    ExceptionList = pTStack_174;
    return;
  }
LAB_0047c75c:
  if ((void *)0x1e < pTVar26[0x182].spare) {
    pTStack_174 = *ppvVar24;
    pTStack_16c = (TypeDescriptor *)((int)in_ECX[0x182].pVFTable + 0x14);
    local_164 = (TypeDescriptor *)0x0;
    local_170 = (TypeDescriptor *)0x0;
    pTStack_178 = (TypeDescriptor *)local_b0;
    ppvStack_17c = (void **)0x47c7a9;
    pTStack_168 = pTStack_174;
    FUN_00498fd0();
  }
  if (pTVar26[5].spare == (void *)0x0) {
    if (pTVar26[6].pVFTable == (void *)0x1) {
      pvVar11 = (void *)((float)pTVar26[0x6d].spare * 0.75);
    }
    else {
      if (pTVar26[6].pVFTable != (void *)0x2) goto LAB_0047c7e0;
      pvVar11 = (void *)((float)pTVar26[0x6d].spare * 0.86);
    }
  }
  else {
LAB_0047c7e0:
    pvVar11 = (void *)((float)pTVar26[0x6d].spare * 0.8);
  }
  pTVar26[0x6d].spare = pvVar11;
LAB_0047c7f8:
  pTVar26[0x177].spare = pTVar26[0x70].pVFTable;
  ExceptionList = local_1c;
  return;
}

