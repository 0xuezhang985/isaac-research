/* Static decompiler output; not original source. Address 0x0096d3f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0096d3f0(float *param_1,float *param_2)

{
  code *pcVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  void **ppvVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  void **ppvVar8;
  char cVar9;
  int iVar10;
  TypeDescriptor *pTVar11;
  uint *puVar12;
  undefined4 uVar13;
  int *piVar14;
  TypeDescriptor *in_ECX;
  uint uVar15;
  undefined4 extraout_ECX;
  undefined4 *puVar16;
  TypeDescriptor *pTVar17;
  uint uVar18;
  void *pvVar19;
  uint uVar20;
  bool bVar21;
  float fVar22;
  void *pvVar23;
  ulonglong uVar24;
  TypeDescriptor *pTStack_1e8;
  TypeDescriptor *pTStack_1e4;
  TypeDescriptor *pTStack_1e0;
  TypeDescriptor *pTStack_1dc;
  TypeDescriptor *pTStack_1d8;
  TypeDescriptor *pTStack_1d4;
  TypeDescriptor *pTStack_1d0;
  TypeDescriptor *pTStack_1cc;
  TypeDescriptor TStack_1c8;
  undefined4 *puStack_1c0;
  TypeDescriptor *pTStack_1bc;
  TypeDescriptor *pTStack_1b8;
  TypeDescriptor *pTStack_1b4;
  void **ppvStack_1b0;
  undefined8 local_1ac;
  void **ppvStack_1a4;
  TypeDescriptor local_1a0;
  TypeDescriptor *pTStack_198;
  TypeDescriptor *pTStack_194;
  undefined4 uStack_188;
  undefined4 uStack_184;
  float local_180;
  float fStack_17c;
  TypeDescriptor TStack_178;
  TypeDescriptor local_170;
  TypeDescriptor *local_168;
  TypeDescriptor *local_164;
  void *local_160;
  void *local_15c;
  TypeDescriptor TStack_158;
  TypeDescriptor *local_150;
  TypeDescriptor local_14c;
  float local_144;
  TypeDescriptor TStack_140;
  TypeDescriptor TStack_138;
  float local_130;
  float *pfStack_12c;
  void *local_128;
  float *local_124;
  uint local_120;
  uint local_11c;
  undefined8 uStack_118;
  TypeDescriptor *local_110;
  TypeDescriptor local_10c;
  void *local_104;
  void *local_100;
  void *pvStack_fc;
  uint uStack_f8;
  void *pvStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  void *pvStack_e8;
  undefined8 uStack_e4;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  void *pvStack_c8;
  undefined8 uStack_c4;
  undefined4 uStack_bc;
  void *pvStack_b8;
  int iStack_b4;
  int iStack_b0;
  float fStack_ac;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  undefined8 uStack_98;
  int iStack_90;
  void *pvStack_8c;
  void *pvStack_88;
  void *pvStack_84;
  float fStack_80;
  void *pvStack_7c;
  void *pvStack_78;
  void *pvStack_74;
  void *pvStack_70;
  TypeDescriptor TStack_6c;
  void *pvStack_64;
  undefined1 auStack_44 [4];
  undefined1 local_40 [12];
  float local_34;
  uint local_14;
  
  local_14 = DAT_00bf93b4 ^ (uint)&uStack_188;
  local_124 = param_1;
  TStack_140.spare = (void *)0x3f800000;
  ppvVar8 = in_ECX[0x79].pVFTable;
  ppvStack_1a4 = in_ECX[0x79].pVFTable;
  while (ppvVar5 = ppvVar8, ppvVar5 != (void **)0x0) {
    ppvStack_1a4 = ppvVar5;
    ppvVar8 = ppvVar5[0xf2];
  }
  pTStack_194 = (TypeDescriptor *)0x0;
  pTStack_198 = &IsaacRepentancePlus::Entity_Player::RTTI_Type_Descriptor;
  local_1a0.spare = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
  local_1a0.pVFTable = (float *)0x0;
  local_1ac = CONCAT44(0x96d453,(uint)local_1ac);
  TStack_178.spare = in_ECX;
  iVar10 = __RTDynamicCast();
  if ((iVar10 != 0) && (*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc))) {
    pTStack_194 = *(TypeDescriptor **)(iVar10 + 0x1618);
    pTStack_198 = (TypeDescriptor *)0x96d478;
    cVar9 = FUN_0090b100();
    if (cVar9 == '\0') {
      if ((DAT_00c71678 == (TypeDescriptor *)0x0) || ((int)DAT_00c71678[0x4cc2].spare < 2)) {
        TStack_140.spare = (void *)((float)*(int *)(DAT_00c7169c + 0x2a3e8) * 0.09 + 0.1);
      }
      else {
        TStack_140.spare = (void *)0x3f800000;
      }
    }
  }
  local_164 = (TypeDescriptor *)((uint)in_ECX[0x86].spare & DAT_00c34bcc);
  if ((((uint)in_ECX[0x85].pVFTable & DAT_00c34bc0) == 0 &&
       ((uint)in_ECX[0x85].spare & DAT_00c34bc4) == 0) &&
     (((uint)in_ECX[0x86].pVFTable & DAT_00c34bc8) == 0 && local_164 == (TypeDescriptor *)0x0))
  goto LAB_0096e506;
  if (*(char *)&in_ECX[0x8b].spare == '\0') {
    pTStack_194 = (TypeDescriptor *)0x96d53a;
    iVar10 = FUN_006ac760();
    if (iVar10 == 0) goto LAB_0096e506;
  }
  pvVar23 = in_ECX[6].pVFTable;
  if (((pvVar23 == (void *)0x1) || (pvVar23 == (void *)0x2)) || (pvVar23 == (void *)0x3)) {
    if (pvVar23 == (void *)0x1) {
      if (30.0 <= (float)in_ECX[0x74].spare) goto LAB_0096d590;
    }
    else if (5.0 <= (float)in_ECX[0x74].spare) goto LAB_0096d590;
  }
  else {
LAB_0096d590:
    pvVar23 = in_ECX[0x9c].pVFTable;
    if (1.0 <= (float)pvVar23) {
      fVar22 = (float)pvVar23 * 10.0 + 30.0;
      local_180 = 60.0;
      if (60.0 <= fVar22) {
        local_180 = fVar22;
      }
    }
    else {
      local_180 = (float)pvVar23 * 60.0;
      if (local_180 <= 30.0) {
        local_180 = 30.0;
      }
    }
    local_15c = (void *)(local_180 / 60.0);
    pTStack_194 = (TypeDescriptor *)0x3f800000;
    TStack_138.spare = (void *)(*param_2 * 10.0 + *local_124);
    local_130 = param_2[1] * 10.0 + local_124[1];
    ppvStack_1a4 = in_ECX[0x85].spare;
    local_1a0.pVFTable = in_ECX[0x86].pVFTable;
    local_1a0.spare = in_ECX[0x86].spare;
    ppvStack_1b0 = &TStack_138.spare;
    local_1ac = CONCAT44(in_ECX[0x85].pVFTable,local_180);
    pTStack_1b4 = (TypeDescriptor *)0x96d62b;
    pTStack_198 = in_ECX;
    FUN_007009a0();
    pTStack_1cc = in_ECX[0x85].pVFTable;
    TStack_1c8.pVFTable = in_ECX[0x85].spare;
    TStack_1c8.spare = in_ECX[0x86].pVFTable;
    puStack_1c0 = in_ECX[0x86].spare;
    pTStack_1b4 = (TypeDescriptor *)0x0;
    pTStack_1b8 = (TypeDescriptor *)0x0;
    pTStack_1bc = (TypeDescriptor *)0x4;
    pTStack_1dc = (TypeDescriptor *)
                  ((float)in_ECX[0x71].pVFTable + (float)in_ECX[0x71].pVFTable + 10.0);
    pTStack_1d4 = (TypeDescriptor *)0x1;
    pTStack_1e0 = (TypeDescriptor *)&TStack_158.spare;
    pTStack_1d8 = local_1a0.pVFTable;
    pTStack_1e4 = (TypeDescriptor *)0x96d67e;
    pTStack_1d0 = in_ECX;
    FUN_006ff2a0();
    if ((((uint)in_ECX[0x85].pVFTable & DAT_00c34bd0) != 0 ||
         ((uint)in_ECX[0x85].spare & DAT_00c34bd4) != 0) ||
       (((uint)in_ECX[0x86].pVFTable & DAT_00c34bd8) != 0 ||
        ((uint)in_ECX[0x86].spare & DAT_00c34bdc) != 0)) {
      pTStack_1b4 = (TypeDescriptor *)0x96d6bf;
      TStack_140.pVFTable = (void *)FUN_006eef60();
      pTStack_1b4 = &TStack_140;
      pTStack_1b8 = &TStack_178;
      TStack_158.pVFTable = DAT_00c71678;
      pTStack_1bc = (void *)0x0;
      puStack_1c0 = &DAT_00c7b640;
      TStack_1c8.spare = &TStack_158.spare;
      TStack_178.pVFTable = (void *)0x0;
      TStack_1c8.pVFTable = &TStack_138.spare;
      TStack_138.spare = (void *)0x7;
      pTStack_1cc = &TStack_138;
      TStack_138.pVFTable = (void *)0x3e8;
      pTStack_1d0 = (TypeDescriptor *)0x96d716;
      FUN_008646e0();
      pTVar17 = local_150;
      if ((int)DAT_00c71678[0x4cc2].spare < 2) {
LAB_0096d990:
        pTStack_1b4 = pTStack_194;
      }
      else {
        pTStack_1b8 = DAT_00c71678[0x4cc4].pVFTable;
        pTStack_1d0 = (TypeDescriptor *)0x96d73b;
        pTVar11 = (TypeDescriptor *)FUN_006eef60();
        pTVar7 = pTStack_194;
        pTVar6 = pTStack_1b8;
        uStack_118 = 0x900000005;
        local_110 = (TypeDescriptor *)&DAT_00000007;
        pTStack_1bc = pTVar11;
        if (TStack_158.spare != (TypeDescriptor *)0x5) goto LAB_0096d990;
        if ((TypeDescriptor *)0x12c < pTVar17) {
          if (pTVar17 == (TypeDescriptor *)0x15e) {
            do {
              pTStack_1b4 = pTStack_194;
              if (pTStack_194 != (TypeDescriptor *)0x0) {
                pTStack_1d4 = (TypeDescriptor *)0x96d971;
                pTStack_1d0 = pTStack_194;
                cVar9 = (**(code **)((int)pTStack_1b8->pVFTable + 0x2c))();
                if (cVar9 == '\0') goto LAB_0096d998;
              }
              pTStack_1d0 = (TypeDescriptor *)0x0;
              pTStack_1d4 = (TypeDescriptor *)0x96d988;
              pTStack_194 = (TypeDescriptor *)FUN_00733ca0();
            } while( true );
          }
          goto LAB_0096d990;
        }
        if (pTVar17 == (TypeDescriptor *)0x12c) {
          do {
            pTStack_1b4 = pTStack_194;
            if (pTStack_194 != (TypeDescriptor *)0x0) {
              pTStack_1d4 = (TypeDescriptor *)0x96d8bf;
              pTStack_1d0 = pTStack_194;
              cVar9 = (**(code **)((int)pTStack_1b8->pVFTable + 0x24))();
              if (cVar9 == '\0') goto LAB_0096d998;
            }
            if (pTVar11 == (void *)0x0) {
              pTStack_1d0 = (TypeDescriptor *)0xb6bf54;
              pTStack_1d4 = (TypeDescriptor *)0x10;
              pTStack_1d8 = (TypeDescriptor *)0x96d8d7;
              FUN_00a112c0();
              pcVar1 = (code *)swi(3);
              (*pcVar1)();
              return;
            }
            uVar15 = (uint)pTVar11 >> ((byte)uStack_118 & 0x1f) ^ (uint)pTVar11;
            uVar15 = uVar15 << ((byte)((ulonglong)uStack_118 >> 0x20) & 0x1f) ^ uVar15;
            pTStack_1d0 = (TypeDescriptor *)0x1;
            pTStack_1d4 = (TypeDescriptor *)0xa;
            pTStack_1d8 = (TypeDescriptor *)0xa;
            pTVar11 = (TypeDescriptor *)(uVar15 >> 7 ^ uVar15);
            pTStack_1dc = (TypeDescriptor *)0x19;
            pTStack_1e4 = (TypeDescriptor *)0x96d90d;
            pTStack_1e0 = pTVar11;
            pTStack_1dc = (TypeDescriptor *)FUN_00734180();
            pTStack_1d0 = (TypeDescriptor *)0x0;
            pTStack_1d4 = (TypeDescriptor *)0x1;
            pTStack_1d8 = (TypeDescriptor *)0x1;
            pTStack_1e0 = (TypeDescriptor *)&pvStack_c8;
            uStack_c4 = 0x900000005;
            uStack_bc = 7;
            pTStack_1e4 = (TypeDescriptor *)0x96d946;
            pvStack_c8 = pTVar11;
            pTStack_194 = (TypeDescriptor *)FUN_00865340();
          } while( true );
        }
        if (pTVar17 == (TypeDescriptor *)0x46) {
          local_168 = (TypeDescriptor *)((uint)pTStack_194 >> 0xb);
          do {
            pTStack_1b4 = pTStack_194;
            if (pTStack_194 != (TypeDescriptor *)0x0) {
              pTStack_1d0 = (TypeDescriptor *)0x0;
              pcVar1 = *(code **)((int)pTStack_1b8->pVFTable + 0x28);
              pTStack_1d8 = (TypeDescriptor *)0x96d82f;
              pTStack_1d4 = pTStack_194;
              pTStack_1d0 = (TypeDescriptor *)FUN_00734a80();
              pTStack_1d4 = (TypeDescriptor *)0x96d836;
              cVar9 = (*pcVar1)();
              pTVar11 = pTStack_1bc;
              if (cVar9 == '\0') goto LAB_0096d998;
            }
            if (pTVar11 == (void *)0x0) {
              pTStack_1d0 = (TypeDescriptor *)0xb6bf54;
              pTStack_1d4 = (TypeDescriptor *)0x10;
              pTStack_1d8 = (TypeDescriptor *)0x96d858;
              FUN_00a112c0();
              pcVar1 = (code *)swi(3);
              (*pcVar1)();
              return;
            }
            uVar15 = (uint)pTVar11 >> ((byte)uStack_118 & 0x1f) ^ (uint)pTVar11;
            uVar15 = uVar15 << ((byte)((ulonglong)uStack_118 >> 0x20) & 0x1f) ^ uVar15;
            pTVar11 = (TypeDescriptor *)(uVar15 >> 7 ^ uVar15);
            pTStack_1d4 = (TypeDescriptor *)0x96d890;
            pTStack_1d0 = pTVar11;
            pTStack_1bc = pTVar11;
            uVar15 = FUN_00734900();
            pTStack_194 = (TypeDescriptor *)(uVar15 | ((uint)local_168 & 1) << 0xb);
          } while( true );
        }
        if (pTVar17 != (TypeDescriptor *)&DAT_00000064) goto LAB_0096d990;
        pTStack_1b4 = pTStack_194;
        if (pTStack_194 == (TypeDescriptor *)0x19) {
LAB_0096d7d2:
          bVar21 = false;
        }
        else {
          pTStack_1d0 = (TypeDescriptor *)&local_168;
          local_168 = pTStack_194;
          pTStack_1d4 = &local_10c;
          pTStack_1d8 = (TypeDescriptor *)0x96d7b7;
          FUN_004288a0();
          if (((*(char *)((int)local_104 + 0xd) == '\0') &&
              (*(int *)((int)local_104 + 0x10) <= (int)pTVar7)) && (local_104 != pTVar6[4].pVFTable)
             ) goto LAB_0096d7d2;
          bVar21 = true;
        }
        if ((pTVar7 == (TypeDescriptor *)0x0) || (bVar21)) {
          pTStack_1d0 = (TypeDescriptor *)0x0;
          pTStack_1d4 = (TypeDescriptor *)0x96d7ee;
          pTStack_1b4 = (TypeDescriptor *)(**(code **)((int)pTVar6->pVFTable + 0x84))();
          pTStack_194 = pTStack_1b4;
        }
      }
LAB_0096d998:
      pTStack_1d0 = (TypeDescriptor *)0x0;
      pTStack_1d4 = TStack_158.spare;
      pTStack_1d8 = (TypeDescriptor *)0x96d9ad;
      pTStack_1b8 = (TypeDescriptor *)FUN_006f0090();
      lVar2 = ZEXT48(pTStack_1bc) << 0x20;
      if (pTStack_1b8 != (TypeDescriptor *)0x0) {
        pTStack_1d0 = (TypeDescriptor *)0x96d9be;
        uVar24 = FUN_00a68490();
        pTVar6 = pTStack_1b8;
        pTStack_1bc = (TypeDescriptor *)(uVar24 >> 0x20);
        lVar2 = (uVar24 & 0xffffffff) * 0x431bde82;
        ppvStack_1a4 = (void **)((ulonglong)lVar2 >> 0x20);
        local_1a0.pVFTable = (void *)(ZEXT48(pTStack_1bc) * 0xd7b634db >> 0x20);
        uVar24 = ZEXT48(pTStack_1bc) * 0xd7b634db + ((uVar24 & 0xffffffff) * 0xd7b634db >> 0x20);
        uVar18 = (uint)(uVar24 >> 0x20);
        lVar2 = lVar2 + (uVar24 & 0xffffffff);
        uStack_184 = (undefined4)lVar2;
        uVar15 = (uint)((ulonglong)lVar2 >> 0x20);
        lVar2 = ZEXT48(pTStack_1bc) * 0x431bde82 +
                (ulonglong)CONCAT14(CARRY4(uVar18,uVar15),uVar18 + uVar15);
        uVar15 = (uint)((ulonglong)lVar2 >> 0x20);
        pTVar17 = pTStack_1b8 + 0x79;
        local_1ac = CONCAT44(uVar15 >> 0x12,(uint)lVar2 >> 0x12 | uVar15 * 0x4000);
        pvVar23 = pTVar17->pVFTable;
        pTStack_1b8[6].spare = (void *)0x0;
        pTStack_1b8[7].pVFTable = (void *)0x0;
        if (pvVar23 != (void *)0x0) {
          pTStack_1d0 = (TypeDescriptor *)&local_164;
          pTStack_1d4 = (TypeDescriptor *)0x96da6d;
          local_164 = pTVar17;
          FUN_004cf210();
        }
        pTStack_1d0 = local_15c;
        pvVar23 = pTVar6->pVFTable;
        pTStack_1d4 = pTStack_1b4;
        pTStack_1d8 = local_150;
        pTVar17->pVFTable = (void *)0x0;
        pTVar6[0x67].spare = local_170.pVFTable;
        pTVar6[0x68].pVFTable = local_170.spare;
        pTVar6[0x6c].pVFTable = DAT_00c7b640;
        pTStack_1dc = TStack_158.spare;
        pTVar6[0x6c].spare = DAT_00c7b644;
        pTStack_1e0 = (TypeDescriptor *)0x96dacd;
        (**(code **)((int)pvVar23 + 4))();
        pvVar19 = TStack_178.spare;
        pTStack_1d0 = pTVar6;
        pvVar23 = *(void **)((int)((TypeDescriptor *)((int)TStack_178.spare + 0x18300))->pVFTable +
                            0x1214);
        *(int *)((int)((TypeDescriptor *)((int)TStack_178.spare + 0x18300))->pVFTable + 0x1214) =
             (int)pvVar23 + 1;
        pTVar6[4].pVFTable = pvVar23;
        pTStack_1d4 = (TypeDescriptor *)0x96daf5;
        FUN_00418500();
        pTStack_1d0 = pTVar6;
        pTStack_1d4 = (TypeDescriptor *)0x96dafb;
        cVar9 = FUN_007078f0();
        if (cVar9 != '\0') {
          pTStack_1d4 = pTVar6;
          pTStack_1d8 = (TypeDescriptor *)0x96db06;
          FUN_007079c0();
        }
        if ((*(char *)((int)&pTVar6[0x2e].pVFTable + 2) != '\0') &&
           (((TypeDescriptor *)((int)pvVar19 + 0x67758))->pVFTable !=
            ((TypeDescriptor *)((int)pvVar19 + 0x67758))->spare)) {
          local_128 = pTVar6[5].spare;
          pfStack_12c = pTVar6[5].pVFTable;
          pTStack_1d0 = (TypeDescriptor *)&pfStack_12c;
          pTStack_1d4 = &TStack_158;
          pTStack_1d8 = (TypeDescriptor *)0x96db53;
          FUN_009e24a0();
          pTVar17 = ((TypeDescriptor *)((int)pvVar19 + 0x67780))->pVFTable;
          if (TStack_158.pVFTable == pTVar17) {
            local_124 = pfStack_12c;
            pTStack_1d0 = (TypeDescriptor *)&local_124;
            pTStack_1d4 = &local_14c;
            local_120 = 0xffffffff;
            pTStack_1d8 = (TypeDescriptor *)0x96db8b;
            puVar12 = (uint *)FUN_009e24a0();
            TStack_158.pVFTable = (void *)*puVar12;
            if (TStack_158.pVFTable == pTVar17) goto LAB_0096dc14;
          }
          uVar15 = 0;
          pTVar17 = DAT_00c71678 + 0x3755;
          if ((int)DAT_00c71678[0x3755].spare - (int)pTVar17->pVFTable >> 2 != 0) {
            do {
              if ((int)pTVar17->spare - (int)pTVar17->pVFTable >> 2 == 0) {
                pTStack_1d0 = (TypeDescriptor *)0xb7e6bc;
                pTStack_1d4 = (TypeDescriptor *)0x10;
                pTStack_1d8 = (TypeDescriptor *)0x96dbca;
                FUN_00a112c0();
              }
              pTStack_1d0 = (TypeDescriptor *)&DAT_00c7b640;
              pTStack_1d4 = &local_170;
              pTStack_1d8 = pTStack_1b8;
              pTStack_1dc = (TypeDescriptor *)0x6;
              pTStack_1e0 = (TypeDescriptor *)0x96dbfb;
              FUN_009e0680();
              uVar15 = uVar15 + 1;
              pTVar17 = DAT_00c71678 + 0x3755;
            } while (uVar15 < (uint)((int)DAT_00c71678[0x3755].spare - (int)pTVar17->pVFTable >> 2))
            ;
          }
        }
LAB_0096dc14:
        pTStack_1d0 = (TypeDescriptor *)0x96dc19;
        uVar24 = FUN_00a68490();
        uVar15 = (uint)(uVar24 >> 0x20);
        lVar3 = (uVar24 & 0xffffffff) * 0x431bde82;
        ppvStack_1a4 = (void **)((ulonglong)lVar3 >> 0x20);
        lVar4 = (ulonglong)uVar15 * 0xd7b634db;
        local_1a0.pVFTable = (void *)((ulonglong)lVar4 >> 0x20);
        lVar2 = (ulonglong)uVar15 * 0x431bde82;
        uVar24 = lVar4 + ((uVar24 & 0xffffffff) * 0xd7b634db >> 0x20);
        uVar18 = (uint)(uVar24 >> 0x20);
        lVar3 = lVar3 + (uVar24 & 0xffffffff);
        uStack_184 = (undefined4)lVar3;
        uVar15 = (uint)((ulonglong)lVar3 >> 0x20);
        lVar3 = lVar2 + (ulonglong)CONCAT14(CARRY4(uVar18,uVar15),uVar18 + uVar15);
        uVar20 = (uint)((ulonglong)lVar3 >> 0x20);
        uVar15 = (uint)lVar3 >> 0x12 | uVar20 * 0x4000;
        uVar18 = uVar15 - (uint)local_1ac;
        bVar21 = CARRY4(DAT_00c7b630,uVar18);
        DAT_00c7b630 = DAT_00c7b630 + uVar18;
        DAT_00c7b634 = DAT_00c7b634 +
                       (((uVar20 >> 0x12) - (int)local_1ac._4_4_) - (uint)(uVar15 < (uint)local_1ac)
                       ) + (uint)bVar21;
      }
      pTStack_1bc = (TypeDescriptor *)((ulonglong)lVar2 >> 0x20);
      pTStack_1d0 = (TypeDescriptor *)0x0;
      pTStack_1d4 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
      pTStack_1d8 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
      pTStack_1dc = (TypeDescriptor *)0x0;
      pTStack_1e4 = (TypeDescriptor *)0x96dcba;
      pTStack_1e0 = pTStack_1b8;
      piVar14 = (int *)__RTDynamicCast();
      pTStack_1d0 = (TypeDescriptor *)0x96dcc4;
      iVar10 = FUN_006eef60();
      pTStack_1d0 = (TypeDescriptor *)0x1;
      pTStack_1d4 = (TypeDescriptor *)0x0;
      pTStack_1d8 = (TypeDescriptor *)0xff;
      pTStack_1e0 = (TypeDescriptor *)&pvStack_f4;
      pTStack_1dc = (void *)0xffffffff;
      uStack_d4 = 0;
      uStack_d0 = 0x3eaaaaab;
      uStack_cc = 0;
      fVar22 = ((float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) * 2.3283064e-10
               + 1.0) * (float)pTStack_198;
      piVar14[0x39] = (int)fVar22;
      piVar14[0x3a] = (int)fVar22;
      uStack_e4 = 0;
      uStack_dc = 0;
      uStack_d8 = 0;
      pvStack_f4 = (void *)0x3ca3d70a;
      uStack_f0 = 0x3f666666;
      uStack_ec = 0x3ca3d70a;
      pvStack_e8 = (void *)0x3f800000;
      pTStack_1e4 = (TypeDescriptor *)0x96dd57;
      (**(code **)(*piVar14 + 0x3c))();
      pTStack_1e4 = (TypeDescriptor *)0x96dd5e;
      (**(code **)(*piVar14 + 0xc))();
      pTStack_1e4 = (TypeDescriptor *)0x96dd63;
      local_1a0.pVFTable = (void *)FUN_006eef60();
      pTStack_1e4 = &local_1a0;
      pTStack_1e8 = &TStack_1c8;
      pTStack_1b8 = DAT_00c71678;
      TStack_1c8.pVFTable = (void *)0x4;
      uStack_188 = 2;
      puStack_1c0 = (undefined4 *)0x3e8;
      FUN_008646e0(&puStack_1c0,&uStack_188,&uStack_184,&DAT_00c7b640,0);
      ppvVar8 = ppvStack_1a4;
      if ((int)DAT_00c71678[0x4cc2].spare < 2) {
LAB_0096e028:
        pTStack_1e8 = pTStack_1e4;
      }
      else {
        pTStack_1d8 = DAT_00c71678[0x4cc4].pVFTable;
        pvVar23 = (void *)FUN_006eef60();
        pTVar6 = pTStack_1d8;
        pTVar17 = pTStack_1e4;
        local_168 = (TypeDescriptor *)&DAT_00000005;
        local_164 = (TypeDescriptor *)&DAT_00000009;
        puStack_1c0 = (undefined4 *)0x7;
        local_160 = (void *)0x7;
        if (pTStack_1dc != (void *)0x5) goto LAB_0096e028;
        if (ppvVar8 < (void **)0x12d) {
          if (ppvVar8 == (void **)0x12c) {
            while ((pTStack_1e8 = pTStack_1e4, pTStack_1e4 == (TypeDescriptor *)0x0 ||
                   (cVar9 = (**(code **)((int)*(float *)pTStack_1d8 + 0x24))(pTStack_1e4),
                   cVar9 != '\0'))) {
              if (pvVar23 == (void *)0x0) {
                FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                pcVar1 = (code *)swi(3);
                (*pcVar1)();
                return;
              }
              uVar15 = (uint)pvVar23 >> ((byte)local_168 & 0x1f) ^ (uint)pvVar23;
              uVar15 = uVar15 << ((byte)local_164 & 0x1f) ^ uVar15;
              pvVar23 = (void *)(uVar15 >> ((byte)puStack_1c0 & 0x1f) ^ uVar15);
              uVar13 = FUN_00734180(pvVar23,0x19,10,10,1);
              uStack_e4 = 0x900000005;
              uStack_dc = 7;
              pvStack_e8 = pvVar23;
              pTStack_1e4 = (TypeDescriptor *)FUN_00865340(&pvStack_e8,uVar13,1,1,0);
            }
          }
          else {
            if (ppvVar8 == (void **)0x46) {
              pTStack_1b8 = (TypeDescriptor *)((uint)pTStack_1e4 >> 0xb);
              pvVar19 = pvVar23;
              do {
                pTStack_1e8 = pTStack_1e4;
                if (pTStack_1e4 != (TypeDescriptor *)0x0) {
                  pcVar1 = *(code **)((int)*(float *)pTStack_1d8 + 0x28);
                  uVar13 = FUN_00734a80(pTStack_1e4,0);
                  pvVar23 = pvVar19;
                  cVar9 = (*pcVar1)(uVar13);
                  if (cVar9 == '\0') goto LAB_0096e030;
                }
                if (pvVar23 == (void *)0x0) {
                  FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                  pcVar1 = (code *)swi(3);
                  (*pcVar1)();
                  return;
                }
                uVar15 = (uint)pvVar23 >> ((byte)local_168 & 0x1f) ^ (uint)pvVar23;
                uVar15 = uVar15 << ((byte)local_164 & 0x1f) ^ uVar15;
                pvVar23 = (void *)(uVar15 >> ((byte)puStack_1c0 & 0x1f) ^ uVar15);
                pvVar19 = pvVar23;
                uVar15 = FUN_00734900(pvVar23);
                pTStack_1e4 = (TypeDescriptor *)(uVar15 | ((uint)pTStack_1b8 & 1) << 0xb);
              } while( true );
            }
            if (ppvVar8 != (void **)&DAT_00000064) goto LAB_0096e028;
            pTStack_1e8 = pTStack_1e4;
            if (pTStack_1e4 == (TypeDescriptor *)0x19) {
LAB_0096de6a:
              bVar21 = false;
            }
            else {
              pTStack_1b8 = pTStack_1e4;
              FUN_004288a0(&local_130,&pTStack_1b8);
              if (((*(char *)((int)local_128 + 0xd) == '\0') &&
                  (*(int *)((int)local_128 + 0x10) <= (int)pTVar17)) &&
                 (local_128 != *(void **)((int)pTVar6 + 0x20))) goto LAB_0096de6a;
              bVar21 = true;
            }
            if ((pTVar17 == (TypeDescriptor *)0x0) || (bVar21)) {
              pTStack_1e8 = (TypeDescriptor *)(**(code **)((int)*(float *)pTVar6 + 0x84))(0);
              pTStack_1e4 = pTStack_1e8;
            }
          }
        }
        else {
          if (ppvVar8 != (void **)0x15e) goto LAB_0096e028;
          while ((pTStack_1e8 = pTStack_1e4, pTStack_1e4 == (TypeDescriptor *)0x0 ||
                 (cVar9 = (**(code **)((int)*(float *)pTStack_1d8 + 0x2c))(pTStack_1e4),
                 cVar9 != '\0'))) {
            pTStack_1e4 = (TypeDescriptor *)FUN_00733ca0(0);
          }
        }
      }
LAB_0096e030:
      pTStack_1d0 = (TypeDescriptor *)FUN_006f0090(pTStack_1dc,0);
      lVar2 = CONCAT44(pTStack_198,pTStack_194);
      if (pTStack_1d0 != (TypeDescriptor *)0x0) {
        uVar24 = FUN_00a68490();
        pTVar6 = pTStack_1d0;
        uVar18 = (uint)(uVar24 >> 0x20);
        lVar2 = (uVar24 & 0xffffffff) * 0x431bde82;
        pTStack_1cc = (TypeDescriptor *)((ulonglong)lVar2 >> 0x20);
        lVar3 = (ulonglong)uVar18 * 0xd7b634db;
        pTStack_1d8 = (TypeDescriptor *)((ulonglong)lVar3 >> 0x20);
        uVar24 = lVar3 + ((uVar24 & 0xffffffff) * 0xd7b634db >> 0x20);
        uVar20 = (uint)(uVar24 >> 0x20);
        lVar2 = lVar2 + (uVar24 & 0xffffffff);
        pTStack_1b4 = (TypeDescriptor *)lVar2;
        uVar15 = (uint)((ulonglong)lVar2 >> 0x20);
        lVar2 = (ulonglong)uVar18 * 0x431bde82 +
                (ulonglong)CONCAT14(CARRY4(uVar20,uVar15),uVar20 + uVar15);
        pTStack_1d0[6].spare = (void *)0x0;
        uVar15 = (uint)((ulonglong)lVar2 >> 0x20);
        pTStack_1d0[7].pVFTable = (void *)0x0;
        puStack_1c0 = (undefined4 *)((uint)lVar2 >> 0x12 | uVar15 * 0x4000);
        uVar15 = uVar15 >> 0x12;
        pTVar17 = pTStack_1d0 + 0x79;
        if (pTVar17->pVFTable != (void *)0x0) {
          pTStack_1cc = pTVar17;
          FUN_004cf210(&pTStack_1cc);
        }
        pvVar23 = pTVar6->pVFTable;
        pTVar17->pVFTable = (void *)0x0;
        pTVar6[0x67].spare = local_1a0.pVFTable;
        pTVar6[0x68].pVFTable = local_1a0.spare;
        pTVar6[0x6c].pVFTable = DAT_00c7b640;
        pTVar6[0x6c].spare = DAT_00c7b644;
        (**(code **)((int)pvVar23 + 4))(pTStack_1dc,ppvStack_1a4,pTStack_1e8,pTStack_1bc);
        pTVar17 = pTStack_1d4;
        pvVar23 = *(void **)((int)pTStack_1d4[0x3060].pVFTable + 0x1214);
        *(int *)((int)pTStack_1d4[0x3060].pVFTable + 0x1214) = (int)pvVar23 + 1;
        pTVar6[4].pVFTable = pvVar23;
        FUN_00418500(pTVar6);
        cVar9 = FUN_007078f0(pTVar6);
        if (cVar9 != '\0') {
          FUN_007079c0(pTVar6,extraout_ECX);
        }
        if ((*(char *)((int)&pTVar6[0x2e].pVFTable + 2) != '\0') &&
           (pTVar17[0xceeb].pVFTable != pTVar17[0xceeb].spare)) {
          local_170.pVFTable = pTVar6[5].spare;
          TStack_178.spare = pTVar6[5].pVFTable;
          FUN_009e24a0(&pTStack_1d4,&TStack_178.spare);
          if (pTStack_1d4 == pTVar17[0xcef0].pVFTable) {
            pTStack_1b4 = pTVar6[5].pVFTable;
            ppvStack_1b0 = (void **)0xffffffff;
            puVar12 = (uint *)FUN_009e24a0(&pTStack_1e8,&pTStack_1b4);
            pTStack_1d4 = (TypeDescriptor *)*puVar12;
            if (pTStack_1d4 == pTVar17[0xcef0].pVFTable) goto LAB_0096e2b2;
          }
          pTVar17 = DAT_00c71678 + 0x3755;
          pTStack_1d8 = (TypeDescriptor *)0x0;
          if ((int)DAT_00c71678[0x3755].spare - (int)pTVar17->pVFTable >> 2 != 0) {
            do {
              if ((int)pTVar17->spare - (int)pTVar17->pVFTable >> 2 == 0) {
                FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
              }
              FUN_009e0680(6,pTVar6,&local_1a0,&DAT_00c7b640);
              pTVar17 = DAT_00c71678 + 0x3755;
              pTStack_1d8 = (TypeDescriptor *)((int)pTStack_1d8 + 1);
            } while (pTStack_1d8 <
                     (float *)((int)DAT_00c71678[0x3755].spare - (int)pTVar17->pVFTable >> 2));
          }
        }
LAB_0096e2b2:
        uVar24 = FUN_00a68490();
        pTStack_1d4 = (TypeDescriptor *)(uVar24 >> 0x20);
        lVar3 = (uVar24 & 0xffffffff) * 0x431bde82;
        pTStack_1b8 = (TypeDescriptor *)((ulonglong)lVar3 >> 0x20);
        pTStack_1cc = (TypeDescriptor *)(ZEXT48(pTStack_1d4) * 0xd7b634db >> 0x20);
        lVar2 = ZEXT48(pTStack_1d4) * 0x431bde82;
        uVar24 = ZEXT48(pTStack_1d4) * 0xd7b634db + ((uVar24 & 0xffffffff) * 0xd7b634db >> 0x20);
        uVar20 = (uint)(uVar24 >> 0x20);
        lVar3 = lVar3 + (uVar24 & 0xffffffff);
        pTStack_1b4 = (TypeDescriptor *)lVar3;
        uVar18 = (uint)((ulonglong)lVar3 >> 0x20);
        lVar3 = lVar2 + (ulonglong)CONCAT14(CARRY4(uVar20,uVar18),uVar20 + uVar18);
        uVar20 = (uint)((ulonglong)lVar3 >> 0x20);
        puVar16 = (undefined4 *)((uint)lVar3 >> 0x12 | uVar20 * 0x4000);
        uVar18 = (int)puVar16 - (int)puStack_1c0;
        bVar21 = CARRY4(DAT_00c7b630,uVar18);
        DAT_00c7b630 = DAT_00c7b630 + uVar18;
        DAT_00c7b634 = DAT_00c7b634 + (((uVar20 >> 0x12) - uVar15) - (uint)(puVar16 < puStack_1c0))
                       + (uint)bVar21;
      }
      pTVar17 = pTStack_1d0;
      pTStack_198 = (TypeDescriptor *)((ulonglong)lVar2 >> 0x20);
      pTStack_194 = (TypeDescriptor *)lVar2;
      FUN_00682ed0();
      local_124 = (float *)0x3ca3d70a;
      local_120 = 0x3f666666;
      local_11c = 0x3ca3d70a;
      uStack_118 = CONCAT44(uStack_118._4_4_,local_1ac._4_4_);
      local_104 = (void *)0x3d20a0a1;
      local_100 = (void *)0x3ec8c8ca;
      pvStack_fc = (void *)0x0;
      (**(code **)((int)pTVar17->pVFTable + 0x3c))(&local_124,0xffffffff,0xff,0,1);
      pvVar23 = pTVar17->pVFTable;
      pTVar17[0x6b].pVFTable = (void *)0xc0a00000;
      pTVar17[0x1c].spare = pTStack_1dc;
      pTVar17[0x1d].pVFTable = (void *)((float)pTStack_1dc * 0.4);
      (**(code **)((int)pvVar23 + 0xc))();
      in_ECX = pTStack_194;
    }
    pTStack_1b4 = (TypeDescriptor *)0x96e3f6;
    pTStack_1b8 = (TypeDescriptor *)FUN_006eef60();
    pTStack_1b4 = (TypeDescriptor *)0x0;
    pTStack_1bc = (TypeDescriptor *)0x0;
    puStack_1c0 = (undefined4 *)0x0;
    TStack_1c8.spare = &DAT_00c7b640;
    TStack_1c8.pVFTable = &TStack_158.spare;
    pTStack_1cc = (TypeDescriptor *)0x1;
    pTStack_1d0 = (TypeDescriptor *)0x3e8;
    pTStack_1d4 = (TypeDescriptor *)0x96e419;
    TStack_1c8.spare = (void *)FUN_006fe410();
    pTStack_1b4 = (TypeDescriptor *)0x0;
    pTStack_1b8 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
    pTStack_1bc = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
    puStack_1c0 = (undefined4 *)0x0;
    TStack_1c8.pVFTable = (void *)0x96e42d;
    piVar14 = (int *)__RTDynamicCast();
    if (fStack_17c != 1.0) {
      piVar14[0x3a] = (int)(fStack_17c * (float)piVar14[0x3a]);
      piVar14[0x39] = (int)(fStack_17c * (float)piVar14[0x39]);
    }
    pvStack_8c = in_ECX[0x1e].pVFTable;
    pvStack_88 = in_ECX[0x1e].spare;
    pvStack_84 = in_ECX[0x1f].pVFTable;
    pvStack_64 = in_ECX[0x23].pVFTable;
    TStack_1c8.spare = &pvStack_8c;
    pvStack_7c = in_ECX[0x20].pVFTable;
    pvStack_78 = in_ECX[0x20].spare;
    pvStack_74 = in_ECX[0x21].pVFTable;
    pvStack_70 = in_ECX[0x21].spare;
    pTStack_1b4 = (TypeDescriptor *)0x1;
    pTStack_1b8 = (TypeDescriptor *)0x0;
    fStack_80 = (float)in_ECX[0x1f].spare * (float)local_15c;
    pTStack_1bc = (TypeDescriptor *)0xff;
    TStack_6c = in_ECX[0x22];
    puStack_1c0 = (undefined4 *)0xffffffff;
    TStack_1c8.pVFTable = (void *)0x96e4cf;
    (**(code **)(*piVar14 + 0x3c))();
    uVar15 = DAT_00c34bcc;
    uVar20 = ~DAT_00c34bc8;
    uVar18 = ~DAT_00c34bc4;
    in_ECX[0x87].pVFTable = (void *)((uint)in_ECX[0x87].pVFTable & ~DAT_00c34bc0);
    in_ECX[0x87].spare = (void *)((uint)in_ECX[0x87].spare & uVar18);
    in_ECX[0x88].pVFTable = (void *)((uint)in_ECX[0x88].pVFTable & uVar20);
    in_ECX[0x88].spare = (void *)((uint)in_ECX[0x88].spare & ~uVar15);
  }
LAB_0096e506:
  TStack_178.spare = (void *)(DAT_00c34858 | DAT_00c34888);
  pvVar19 = in_ECX[0x86].pVFTable;
  pvVar23 = in_ECX[0x86].spare;
  local_160 = (void *)(DAT_00c3485c | (uint)DAT_00c3488c);
  if ((((DAT_00c34850 | DAT_00c34880) & (uint)in_ECX[0x85].pVFTable) != 0 ||
       ((DAT_00c34854 | (uint)DAT_00c34884) & (uint)in_ECX[0x85].spare) != 0) ||
     (((uint)pvVar19 & (uint)TStack_178.spare) != 0 || ((uint)pvVar23 & (uint)local_160) != 0)) {
    local_15c = pvVar23;
    if (*(char *)&in_ECX[0x8b].spare == '\0') {
      pTStack_194 = (TypeDescriptor *)0x96e58a;
      iVar10 = FUN_006ac760();
      pvVar23 = local_15c;
      if (iVar10 == 0) goto LAB_0096ead2;
    }
    ppvStack_1a4 = &local_14c.spare;
    pTStack_194 = (TypeDescriptor *)0x3f800000;
    pTStack_198 = (TypeDescriptor *)0x3f800000;
    local_1a0.spare = (TypeDescriptor *)0x3f800000;
    local_1a0.pVFTable = local_124;
    local_1ac = CONCAT44(0x96e5ce,(uint)local_1ac);
    FUN_00812f50();
    pTStack_194 = (TypeDescriptor *)0x96e5d3;
    iVar10 = FUN_006eef60();
    fVar22 = (float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) * 2.3283064e-10 *
             3.14;
    pvVar23 = (void *)(fVar22 + fVar22);
    pTStack_194 = (TypeDescriptor *)0x96e60a;
    TStack_178.spare = pvVar23;
    FUN_0041d540();
    local_110 = (TypeDescriptor *)((float)pvVar23 * 10.0);
    _local_168 = CONCAT44(local_164,local_110);
    pTStack_194 = (TypeDescriptor *)0x96e62c;
    pvVar23 = TStack_178.spare;
    FUN_0041d520();
    local_100 = (void *)(~(DAT_00c34780 | _DAT_00c345d0 | _DAT_00c345e0 | _DAT_00c345c0 |
                           DAT_00c348f0 | DAT_00c34c50 | DAT_00c34850 | DAT_00c34880) &
                        ((uint)in_ECX[0x85].pVFTable | DAT_00c34b50));
    local_150 = (TypeDescriptor *)((float)pvVar23 * 10.0);
    pvStack_fc = (void *)(~(DAT_00c34784 | _DAT_00c345d4 | _DAT_00c345e4 | _DAT_00c345c4 |
                            DAT_00c348f4 | DAT_00c34c54 | DAT_00c34854 | (uint)DAT_00c34884) &
                         ((uint)in_ECX[0x85].spare | DAT_00c34b54));
    uStack_f8 = ~(DAT_00c34788 | _DAT_00c345d8 | _DAT_00c345e8 | _DAT_00c345c8 | DAT_00c348f8 |
                  DAT_00c34c58 | DAT_00c34858 | DAT_00c34888) &
                ((uint)in_ECX[0x86].pVFTable | DAT_00c34b58);
    pvStack_f4 = (void *)(~(DAT_00c3478c | _DAT_00c345dc | _DAT_00c345ec | _DAT_00c345cc |
                            DAT_00c348fc | DAT_00c34c5c | DAT_00c3485c | (uint)DAT_00c3488c) &
                         ((uint)in_ECX[0x86].spare | DAT_00c34b5c));
    pTStack_194 = (TypeDescriptor *)local_40;
    pTStack_198 = (TypeDescriptor *)0x96e76e;
    local_10c.pVFTable = local_150;
    FUN_0096ee00();
    local_170.pVFTable = in_ECX[0x85].spare;
    local_34 = local_34 * (float)TStack_140.spare;
    local_11c = DAT_00c34880;
    local_128 = DAT_00c34884;
    pTVar17 = (TypeDescriptor *)(DAT_00c34858 | DAT_00c34888);
    local_120 = DAT_00c34888;
    local_160 = (void *)(DAT_00c3485c | (uint)DAT_00c3488c);
    local_14c.pVFTable = DAT_00c3488c;
    local_15c = (void *)((uint)local_170.pVFTable & (DAT_00c34854 | (uint)DAT_00c34884));
    pvVar23 = in_ECX[0x86].pVFTable;
    local_164 = pTVar17;
    if ((((((uint)in_ECX[0x85].pVFTable & (DAT_00c34850 | DAT_00c34880)) ==
           (DAT_00c34850 | DAT_00c34880)) &&
         (local_15c == (void *)(DAT_00c34854 | (uint)DAT_00c34884))) &&
        ((TypeDescriptor *)((uint)pvVar23 & (uint)pTVar17) == pTVar17)) &&
       ((void *)((uint)in_ECX[0x86].spare & (uint)local_160) == local_160)) {
      fVar22 = 60.0;
      local_170.pVFTable = (void *)0x6;
LAB_0096e8c5:
      pvVar23 = (void *)(fVar22 * 0.017453292);
      pTStack_194 = (TypeDescriptor *)0x96e8d8;
      TStack_178.spare = pvVar23;
      FUN_0041d540();
      pTStack_194 = (TypeDescriptor *)0x96e8e9;
      local_160 = pvVar23;
      FUN_0041d520();
      do {
        pTStack_194 = (TypeDescriptor *)0x96e8f5;
        pTStack_198 = (TypeDescriptor *)FUN_006eef60();
        pTStack_194 = (TypeDescriptor *)0x0;
        ppvStack_1a4 = &local_110;
        local_1a0.spare = (void *)0x0;
        local_1a0.pVFTable = in_ECX[0x79].pVFTable;
        local_10c.spare = (void *)((float)local_14c.spare - *param_2 * 4.0);
        pvVar23 = (void *)(local_144 - param_2[1] * 4.0);
        local_1ac = ZEXT48(&local_10c.spare) << 0x20;
        ppvStack_1b0 = (void **)0x2;
        pTStack_1b4 = (TypeDescriptor *)0x96e961;
        local_104 = pvVar23;
        piVar14 = (int *)FUN_006fe410();
        piVar14[0x104] = -0x3ec20000;
        pTStack_194 = (TypeDescriptor *)0x96e97c;
        FUN_00676020();
        pTVar17 = DAT_00c71678;
        piVar14[0xd4] = (int)pvVar23;
        if (*(int *)((int)pTVar17[0x3060].pVFTable + 8) == 0x10) {
          piVar14[0xd4] = -0x3e700000;
        }
        local_1a0.pVFTable = local_100;
        local_1a0.spare = pvStack_fc;
        pTStack_198 = (TypeDescriptor *)uStack_f8;
        pTStack_194 = pvStack_f4;
        ppvStack_1a4 = (void **)0x96e9b7;
        FUN_00676150();
        pTStack_194 = (TypeDescriptor *)((float)in_ECX[0x71].pVFTable * 0.5);
        pTStack_198 = (TypeDescriptor *)0x96e9d4;
        (**(code **)(*piVar14 + 0x40))();
        fVar22 = (float)in_ECX[0x9c].pVFTable * 0.6;
        if (fVar22 <= 0.01) {
          fVar22 = 0.01;
        }
        piVar14[0x109] = (int)fVar22;
        piVar14[0x108] = (int)fVar22;
        pTStack_198 = (TypeDescriptor *)0x96ea03;
        FUN_00677780();
        local_1ac._4_4_ = auStack_44;
        pTStack_198 = (TypeDescriptor *)0x1;
        local_1a0.spare = (TypeDescriptor *)0x0;
        local_1a0.pVFTable = (float *)0xff;
        ppvStack_1a4 = (void **)0xffffffff;
        local_1ac._0_4_ = 0x96ea1d;
        (**(code **)(*piVar14 + 0x3c))();
        local_1ac = CONCAT44(local_1ac._4_4_,0x96ea24);
        (**(code **)(*piVar14 + 0xc))();
        local_170.pVFTable = (void *)((int)local_170.pVFTable + -1);
        local_110 = (TypeDescriptor *)
                    ((float)local_168 * (float)local_160 -
                    (float)local_150 * (float)TStack_178.spare);
        local_150 = (TypeDescriptor *)
                    ((float)local_150 * (float)local_160 +
                    (float)local_168 * (float)TStack_178.spare);
        local_10c.pVFTable = local_150;
        local_168 = local_110;
      } while (local_170.pVFTable != (void *)0x0);
      local_170.pVFTable = (void *)0x0;
    }
    else {
      if ((((uint)in_ECX[0x85].pVFTable & DAT_00c34850) != 0 ||
           ((uint)local_170.pVFTable & DAT_00c34854) != 0) ||
         (((uint)pvVar23 & DAT_00c34858) != 0 || ((uint)in_ECX[0x86].spare & DAT_00c3485c) != 0)) {
        fVar22 = 180.0;
        local_170.pVFTable = (void *)0x2;
        goto LAB_0096e8c5;
      }
      local_170.pVFTable = (void *)((uint)local_170.pVFTable & (uint)DAT_00c34884);
      if ((((uint)in_ECX[0x85].pVFTable & DAT_00c34880) != 0 || local_170.pVFTable != (void *)0x0)
         || (((uint)pvVar23 & DAT_00c34888) != 0 ||
             ((uint)in_ECX[0x86].spare & (uint)DAT_00c3488c) != 0)) {
        fVar22 = 90.0;
        local_170.pVFTable = (void *)0x4;
        goto LAB_0096e8c5;
      }
    }
    pvVar23 = DAT_00c34884;
    uVar15 = DAT_00c34880;
    uVar18 = ~(uint)DAT_00c3488c;
    in_ECX[0x88].pVFTable = (void *)((uint)in_ECX[0x88].pVFTable & ~DAT_00c34888);
    in_ECX[0x87].pVFTable = (void *)((uint)in_ECX[0x87].pVFTable & ~uVar15);
    in_ECX[0x87].spare = (void *)((uint)in_ECX[0x87].spare & ~(uint)pvVar23);
    in_ECX[0x88].spare = (void *)((uint)in_ECX[0x88].spare & uVar18);
    pvVar19 = in_ECX[0x86].pVFTable;
    pvVar23 = in_ECX[0x86].spare;
  }
LAB_0096ead2:
  TStack_178.spare = (void *)((uint)pvVar19 & _DAT_00c34908);
  local_160 = (void *)(DAT_00c3490c & (uint)pvVar23);
  if ((((uint)in_ECX[0x85].pVFTable & _DAT_00c34900) != 0 ||
       ((uint)in_ECX[0x85].spare & _DAT_00c34904) != 0) ||
     (TStack_178.spare != (void *)0x0 || local_160 != (void *)0x0)) {
    if (*(char *)&in_ECX[0x8b].spare == '\0') {
      pTStack_194 = (TypeDescriptor *)0x96eb35;
      local_15c = pvVar23;
      iVar10 = FUN_006ac760();
      pvVar23 = local_15c;
      if (iVar10 == 0) goto LAB_0096ec0c;
    }
    pTStack_194 = in_ECX[0x79].pVFTable;
    ppvStack_1a4 = in_ECX[0x85].pVFTable;
    local_1a0.pVFTable = in_ECX[0x85].spare;
    local_1a0.spare = in_ECX[0x86].pVFTable;
    pTStack_198 = in_ECX[0x86].spare;
    local_1ac = CONCAT44(local_124,0x96eb6e);
    piVar14 = (int *)FUN_00707e10();
    pTStack_194 = in_ECX + 0xa4;
    pTStack_198 = (TypeDescriptor *)0x96eb82;
    FUN_007525e0();
    pvStack_b8 = (void *)piVar14[0x3c];
    iStack_b4 = piVar14[0x3d];
    iStack_b0 = piVar14[0x3e];
    pTStack_194 = (TypeDescriptor *)0x1;
    pTStack_198 = (TypeDescriptor *)0x0;
    local_1a0.spare = (TypeDescriptor *)0xff;
    iStack_a8 = piVar14[0x40];
    iStack_a4 = piVar14[0x41];
    iStack_a0 = piVar14[0x42];
    iStack_9c = piVar14[0x43];
    ppvStack_1a4 = &pvStack_b8;
    fStack_ac = (float)piVar14[0x3f] * (float)TStack_140.spare;
    local_1a0.pVFTable = (float *)0xffffffff;
    uStack_98 = *(undefined8 *)(piVar14 + 0x44);
    iStack_90 = piVar14[0x46];
    local_1ac = CONCAT44(0x96ebeb,(uint)local_1ac);
    (**(code **)(*piVar14 + 0x3c))();
    local_1ac = CONCAT44(0x96ebf2,(uint)local_1ac);
    (**(code **)(*piVar14 + 0xc))();
    pvVar19 = in_ECX[0x86].pVFTable;
    pvVar23 = in_ECX[0x86].spare;
  }
LAB_0096ec0c:
  if ((((uint)in_ECX[0x85].pVFTable & DAT_00c34970) != 0 ||
       ((uint)in_ECX[0x85].spare & DAT_00c34974) != 0) ||
     (((uint)pvVar19 & DAT_00c34978) != 0 || ((uint)pvVar23 & DAT_00c3497c) != 0)) {
    if (*(char *)&in_ECX[0x8b].spare == '\0') {
      pTStack_194 = (TypeDescriptor *)0x96ec52;
      iVar10 = FUN_006ac760();
      if (iVar10 == 0) {
        return;
      }
    }
    pTStack_194 = (TypeDescriptor *)0xc1200000;
    pTStack_198 = (TypeDescriptor *)local_124;
    local_1a0.spare = (void *)0x96ec77;
    cVar9 = FUN_00813360();
    if (cVar9 != '\0') {
      ppvStack_1a4 = &local_14c.spare;
      TStack_178.spare = (void *)((float)in_ECX[0x71].pVFTable * 0.5);
      pTStack_194 = (TypeDescriptor *)0x0;
      pTStack_198 = (TypeDescriptor *)0x0;
      local_1a0.spare = (void *)0x0;
      local_1a0.pVFTable = local_124;
      local_1ac = CONCAT44(0x96ecc6,(uint)local_1ac);
      FUN_00812f50();
      pTStack_194 = (TypeDescriptor *)0x96eccb;
      pTStack_198 = (TypeDescriptor *)FUN_006eef60();
      pTStack_194 = (TypeDescriptor *)0x0;
      local_1a0.spare = (void *)0x0;
      local_1a0.pVFTable = in_ECX[0x79].pVFTable;
      ppvStack_1a4 = &DAT_00c7b640;
      local_1ac = CONCAT44(&local_14c.spare,0xb4);
      ppvStack_1b0 = (void **)0x3e8;
      pTStack_1b4 = (TypeDescriptor *)0x96ecf5;
      piVar14 = (int *)FUN_006fe410();
      fVar22 = (float)in_ECX[0x9c].pVFTable * DAT_00c3793c;
      piVar14[0x3a] = (int)((float)in_ECX[0x9c].pVFTable * DAT_00c37940);
      piVar14[0x39] = (int)fVar22;
      pTStack_194 = TStack_178.spare;
      pTStack_198 = (TypeDescriptor *)0x96ed35;
      (**(code **)(*piVar14 + 0x40))();
      iVar10 = 0x3c;
      if (1 < (int)DAT_00c71678[0x4cc2].spare) {
        iVar10 = 0x1e;
      }
      piVar14[0x117] = iVar10;
      piVar14[0x118] = iVar10;
      pTStack_198 = (TypeDescriptor *)0x96ed61;
      (**(code **)(*piVar14 + 0xc))();
      uVar15 = DAT_00c34974;
      uVar20 = ~DAT_00c34978;
      uVar18 = ~DAT_00c3497c;
      in_ECX[0x87].pVFTable = (void *)((uint)in_ECX[0x87].pVFTable & ~DAT_00c34970);
      in_ECX[0x88].pVFTable = (void *)((uint)in_ECX[0x88].pVFTable & uVar20);
      in_ECX[0x87].spare = (void *)((uint)in_ECX[0x87].spare & ~uVar15);
      in_ECX[0x88].spare = (void *)((uint)in_ECX[0x88].spare & uVar18);
      local_164 = (TypeDescriptor *)0x440;
      pTStack_194 = (TypeDescriptor *)0x96edaf;
      FUN_00956780();
      pTStack_194 = (TypeDescriptor *)0x0;
      pTStack_198 = (TypeDescriptor *)0x3f800000;
      local_1a0.spare = (void *)0x0;
      local_1a0.pVFTable = (void *)0x2;
      ppvStack_1a4 = (void **)0x3f800000;
      local_1ac = CONCAT44(local_164,0x96eddc);
      FUN_0092dc30();
    }
  }
  return;
}

