/* Supplementary 90-second decompile; original bytes unchanged. */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00763570(int *param_1)

{
  float fVar1;
  char cVar2;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  float *pfVar12;
  float *pfVar13;
  int *piVar14;
  undefined4 *puVar15;
  int *piVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  code *pcVar33;
  char *pcVar34;
  char *pcVar35;
  int *piVar36;
  uint uVar37;
  uint uVar38;
  undefined1 *puVar39;
  bool bVar40;
  float10 fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  char *pcVar45;
  undefined4 uVar46;
  TypeDescriptor *pTVar47;
  undefined4 uVar48;
  TypeDescriptor *pTVar49;
  undefined4 uVar50;
  undefined1 local_648 [8];
  undefined1 local_640 [8];
  undefined1 local_638 [8];
  undefined1 local_630 [8];
  undefined1 local_628 [8];
  undefined1 local_620 [16];
  undefined1 local_610 [16];
  undefined1 local_600 [8];
  undefined1 local_5f8 [8];
  undefined1 local_5f0 [24];
  undefined1 local_5d8 [16];
  undefined1 local_5c8 [16];
  int local_5b8;
  undefined4 local_5b4;
  int local_5b0;
  undefined4 local_5ac;
  undefined4 local_5a8;
  undefined4 local_5a4;
  undefined4 local_5a0;
  undefined4 local_59c;
  undefined4 local_598;
  undefined4 local_594;
  undefined4 local_590;
  undefined4 local_58c;
  undefined4 local_588;
  undefined4 local_584;
  int local_580;
  undefined4 local_57c;
  undefined4 local_578;
  undefined4 local_574;
  undefined4 local_570;
  undefined4 local_56c;
  undefined4 local_568;
  float local_564;
  undefined4 local_560;
  undefined4 local_55c;
  float local_558;
  undefined4 local_554;
  int local_550;
  int local_54c;
  float local_548;
  float local_544;
  float local_540;
  undefined4 local_53c;
  int local_538;
  undefined4 local_534;
  undefined4 local_530;
  undefined4 local_52c;
  undefined4 local_528;
  undefined4 local_524;
  undefined4 local_520;
  int local_51c;
  undefined4 local_518;
  float local_514;
  float local_510;
  undefined4 local_50c;
  undefined4 local_508;
  undefined4 local_504;
  undefined4 local_500;
  undefined4 local_4fc;
  undefined4 local_4f8;
  undefined4 local_4f4;
  undefined4 local_4f0;
  float local_4ec;
  undefined4 local_4e8;
  float local_4e4;
  undefined4 local_4e0;
  float local_4dc;
  float local_4d8;
  float local_4d4;
  undefined4 local_4d0;
  int local_4cc;
  undefined4 local_4c8;
  float local_4c4;
  undefined4 local_4c0;
  undefined4 local_4bc;
  float local_4b8;
  undefined1 local_4b4 [24];
  float local_49c;
  undefined4 local_498;
  int local_494;
  int *local_490;
  undefined4 local_48c;
  int *local_488;
  char *local_484;
  float local_480;
  char local_47c;
  char local_47b;
  bool local_47a;
  bool local_479;
  float local_478;
  char local_471;
  int *local_470;
  char *local_46c;
  int *local_468;
  float *local_464;
  code *local_460;
  int *local_45c;
  undefined1 local_42c [544];
  undefined1 local_20c [44];
  undefined1 local_1e0 [16];
  uint local_1d0;
  undefined8 local_1cc;
  undefined4 local_1c4;
  char local_1c0 [2];
  char acStack_1be [2];
  char local_1bc;
  undefined1 auStack_1bb [379];
  float local_40 [3];
  undefined1 *puStack_34;
  undefined1 *local_30;
  undefined1 *local_2c;
  int local_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  undefined1 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00aff0d2;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_47c = *(char *)((int)param_1 + 0x1519);
  if (((char)param_1[0x80b] != '\0') || (local_471 = '\0', *(char *)((int)param_1 + 0x20a9) != '\0')
     ) {
    local_471 = '\x01';
  }
  local_468 = param_1 + 0x542;
  local_30 = (undefined1 *)0x0;
  local_2c = (undefined1 *)0x0;
  local_40[0] = 0.0;
  local_40[1] = 0.0;
  local_40[2] = 0.0;
  puStack_34 = (undefined1 *)0x0;
  local_45c = param_1;
  local_14 = uVar4;
  cVar2 = FUN_009305f0(0xf0);
  if (cVar2 != '\0') {
    local_40[2] = 1.0;
    local_40[1] = 1.0;
    local_40[0] = 1.0;
    local_2c = &DAT_bf800000;
    local_30 = &DAT_bf800000;
    puStack_34 = &DAT_bf800000;
    iVar5 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4);
    local_1d0 = 0;
    if (iVar5 != 0) {
      local_1d0 = *(uint *)(iVar5 + 0x5c);
    }
    local_1cc = DAT_00b1f5ac;
    local_1c4 = DAT_00b1f5b4;
    local_8 = 0;
    uVar38 = 0;
    do {
      local_460 = (code *)(6 - uVar38);
      FUN_007e90f0(uVar4);
      uVar37 = 0;
      if (local_460 != (code *)0x0) {
        uVar37 = local_1d0 % (uint)local_460;
      }
      fVar43 = local_40[uVar38];
      iVar5 = uVar37 + uVar38;
      local_40[uVar38] = local_40[iVar5];
      uVar38 = uVar38 + 1;
      local_40[iVar5] = fVar43;
    } while (uVar38 < 5);
    local_8 = 0xffffffff;
  }
  iVar5 = FUN_007cb6e0(0x5c);
  local_484 = (char *)((float)iVar5 * DAT_00baa198 + (float)DAT_00baa454);
  if (local_45c[0x4f0] == 0x24) {
    local_484 = (char *)((float)local_484 * DAT_00baa380);
  }
  cVar2 = FUN_007706e0(0x298,0);
  if (cVar2 != '\0') {
    iVar5 = FUN_00770ca0(0x16,0);
    fVar43 = (float)iVar5;
    local_40[1] = fVar43 + local_40[1];
    local_40[2] = fVar43 + local_40[2];
    local_30 = (undefined1 *)((float)local_30 - fVar43 * DAT_00baa154);
    iVar5 = FUN_00770ca0(0x17,0);
    fVar43 = (float)iVar5;
    local_40[1] = fVar43 + local_40[1];
    puStack_34 = (undefined1 *)(fVar43 + (float)puStack_34);
    local_30 = (undefined1 *)((float)local_30 - fVar43 * DAT_00baa154);
    iVar5 = FUN_00770ca0(0x18,0);
    fVar43 = (float)iVar5;
    local_40[0] = fVar43 + local_40[0];
    puStack_34 = (undefined1 *)(fVar43 + (float)puStack_34);
    local_30 = (undefined1 *)((float)local_30 - fVar43 * DAT_00baa154);
    iVar5 = FUN_00770ca0(0x19,0);
    fVar43 = (float)iVar5;
    local_40[2] = fVar43 + local_40[2];
    puStack_34 = (undefined1 *)(fVar43 + (float)puStack_34);
    local_30 = (undefined1 *)((float)local_30 - fVar43 * DAT_00baa154);
    iVar5 = FUN_00770ca0(0x1a,0);
    fVar43 = (float)iVar5;
    local_40[0] = fVar43 + local_40[0];
    local_40[2] = fVar43 + local_40[2];
    local_30 = (undefined1 *)((float)local_30 - fVar43 * DAT_00baa154);
    iVar5 = FUN_00770ca0(0x15a,0);
    fVar43 = (float)iVar5;
    local_2c = (undefined1 *)(fVar43 + (float)local_2c);
    puStack_34 = (undefined1 *)(fVar43 + (float)puStack_34);
    local_30 = (undefined1 *)((float)local_30 - fVar43 * DAT_00baa154);
    iVar5 = FUN_00770ca0(0x1c8,0);
    fVar43 = (float)iVar5;
    local_40[0] = fVar43 + local_40[0];
    local_2c = (undefined1 *)(fVar43 + (float)local_2c);
    local_30 = (undefined1 *)((float)local_30 - fVar43 * DAT_00baa154);
    iVar5 = FUN_00770ca0(0x2c3,0);
    fVar43 = (float)iVar5;
    local_40[1] = fVar43 + local_40[1];
    local_2c = (undefined1 *)(fVar43 + (float)local_2c);
    local_30 = (undefined1 *)((float)local_30 - fVar43 * DAT_00baa154);
  }
  cVar2 = FUN_007706e0(0x29f,0);
  if (cVar2 != '\0') {
    local_40[0] = (float)*(ushort *)(local_45c + 0x76c) * DAT_00baa120 + local_40[0];
    local_40[1] = (float)*(ushort *)((int)local_45c + 0x1db2) * DAT_00baa120 + local_40[1];
    local_40[2] = (float)*(ushort *)(local_45c + 0x76d) * DAT_00baa120 + local_40[2];
    puStack_34 = (undefined1 *)
                 ((float)*(ushort *)((int)local_45c + 0x1db6) * DAT_00baa120 + (float)puStack_34);
    local_30 = (undefined1 *)
               ((float)*(ushort *)(local_45c + 0x76e) * DAT_00baa120 + (float)local_30);
    local_2c = (undefined1 *)
               ((float)*(ushort *)((int)local_45c + 0x1dba) * DAT_00baa120 + (float)local_2c);
  }
  cVar2 = FUN_007706e0(0x2ae,0);
  if (cVar2 != '\0') {
    local_40[0] = (float)*(ushort *)(local_45c + 0x76f) * DAT_00baa198 + local_40[0];
    local_40[1] = (float)*(ushort *)((int)local_45c + 0x1dbe) * DAT_00baa198 + local_40[1];
    local_40[2] = (float)*(ushort *)(local_45c + 0x770) * DAT_00baa198 + local_40[2];
    puStack_34 = (undefined1 *)
                 ((float)*(ushort *)((int)local_45c + 0x1dc2) * DAT_00baa198 + (float)puStack_34);
    local_30 = (undefined1 *)
               ((float)*(ushort *)(local_45c + 0x771) * DAT_00baa198 + (float)local_30);
    local_2c = (undefined1 *)
               ((float)*(ushort *)((int)local_45c + 0x1dc6) * DAT_00baa198 + (float)local_2c);
  }
  iVar5 = FUN_00791320(0);
  if (iVar5 < 1) {
    local_479 = false;
    local_47a = false;
  }
  else {
    iVar6 = FUN_007910f0(0);
    local_47a = iVar5 <= iVar6;
    local_479 = local_45c[0x562] == 0;
  }
  if ((local_45c[0x55d] & 0x100U) != 0) {
    local_28 = local_45c[0x4fc];
    iStack_24 = local_45c[0x4fd];
    iStack_20 = local_45c[0x4fe];
    iStack_1c = local_45c[0x4ff];
    local_18 = (undefined1)local_45c[0x500];
    FUN_007539a0();
    if ((local_45c[0x4f0] == 0x10) ||
       ((((local_45c[0xb] == 1 && (local_45c[0x6bb] == 0x39)) ||
         (cVar2 = FUN_009305f0(0x2c0), cVar2 != '\0')) || (local_45c[0x4f0] == 0x23)))) {
      cVar2 = '\n';
LAB_00763e51:
      FUN_00753980(cVar2,1);
    }
    else {
      cVar2 = FUN_009305f0(0x271);
      if (cVar2 != '\0') {
        cVar2 = '\x01';
        goto LAB_00763e51;
      }
      cVar2 = FUN_00930680(0x6e);
      if (cVar2 != '\0') goto LAB_00763d1a;
      cVar2 = FUN_007706e0(0x243,0);
      if (cVar2 != '\0') {
        cVar2 = FUN_007706e0(0x2a6,0);
        cVar2 = (cVar2 != '\0') + '\r';
        goto LAB_00763e51;
      }
      cVar2 = FUN_007706e0(0xa8,0);
      if (cVar2 != '\0') {
        cVar2 = '\x06';
        goto LAB_00763e51;
      }
      cVar2 = FUN_007706e0(0x2a6,0);
      if (cVar2 != '\0') {
        cVar2 = '\x0e';
        goto LAB_00763e51;
      }
      cVar2 = FUN_007706e0(0x72,0);
      if (cVar2 != '\0') {
LAB_00763d1a:
        cVar2 = '\x04';
        goto LAB_00763e51;
      }
      cVar2 = FUN_007706e0(0x213,0);
      if (cVar2 == '\0') {
        cVar2 = FUN_007706e0(0x34,0);
        if (cVar2 == '\0') {
          cVar2 = FUN_007706e0(0x76,0);
          if (((cVar2 == '\0') || (cVar2 = FUN_007706e0(0x18b,0), cVar2 != '\0')) &&
             (((local_45c[0x4f0] != 7 &&
               ((cVar2 = FUN_00930640(0xa2), cVar2 == '\0' && (local_45c[0x4f0] != 0x1c)))) ||
              (cVar2 = FUN_007706e0(0x18b,0), cVar2 != '\0')))) {
            cVar2 = FUN_007706e0(0x18b,0);
            if (cVar2 == '\0') {
              cVar2 = FUN_007706e0(0x44,0);
              if (cVar2 == '\0') {
                cVar2 = FUN_007706e0(0x149,0);
                if (cVar2 == '\0') {
                  cVar2 = FUN_007706e0(0xe5,0);
                  if (cVar2 == '\0') {
                    cVar2 = '\x01';
                  }
                  else {
                    cVar2 = '\a';
                  }
                }
                else {
                  cVar2 = '\b';
                }
              }
              else {
                cVar2 = '\x03';
              }
            }
            else {
              cVar2 = '\t';
            }
          }
          else {
            cVar2 = '\x02';
          }
        }
        else {
          cVar2 = FUN_007706e0(0xe5,0);
          cVar2 = (cVar2 != '\0') * '\x02' + '\x05';
        }
        goto LAB_00763e51;
      }
      cVar2 = FUN_007706e0(0xe5,0);
      uVar7 = 1;
      if (cVar2 != '\0') {
        uVar7 = 7;
      }
      FUN_00753980(uVar7,1);
      cVar2 = FUN_007706e0(0x72,0);
      if (cVar2 != '\0') goto LAB_00763d1a;
    }
    cVar2 = FUN_005b1780(2);
    if ((cVar2 != '\0') && (cVar2 = FUN_005b1780(4), cVar2 != '\0')) {
      FUN_00753980(2,0);
    }
    cVar2 = FUN_005b1780(0xe);
    if ((cVar2 != '\0') &&
       (((cVar2 = FUN_007706e0(0x76,0), cVar2 != '\0' &&
         (cVar2 = FUN_007706e0(0x18b,0), cVar2 == '\0')) ||
        (((local_45c[0x4f0] == 7 ||
          ((cVar2 = FUN_00930640(0xa2), cVar2 != '\0' || (local_45c[0x4f0] == 0x1c)))) &&
         (cVar2 = FUN_007706e0(0x18b,0), cVar2 == '\0')))))) {
      FUN_00753980(0xe,0);
      FUN_00753980(2,1);
    }
    cVar2 = FUN_005b1780(7);
    piVar16 = local_45c;
    if ((cVar2 != '\0') && (cVar2 = FUN_005b1780(5), cVar2 != '\0')) {
      FUN_00753980(5,0);
    }
    cVar2 = FUN_005b1780(2);
    if ((cVar2 != '\0') && (cVar2 = FUN_005b1780(3), cVar2 != '\0')) {
      FUN_00753980(3,0);
    }
    FUN_00863e90(piVar16,0x100);
    piVar16 = piVar16 + 0x4fc;
    uVar4 = 0xd;
    piVar14 = &local_28;
    do {
      if (*piVar14 != *piVar16) goto LAB_00763fb3;
      piVar14 = piVar14 + 1;
      piVar16 = piVar16 + 1;
      bVar40 = 3 < uVar4;
      uVar4 = uVar4 - 4;
    } while (bVar40);
    if ((char)*piVar14 == (char)*piVar16) {
      bVar40 = false;
    }
    else {
LAB_00763fb3:
      bVar40 = true;
    }
    if (bVar40) {
      if (((local_45c[0x504] != 0) && (local_45c[0x580] != 0x25c)) && (local_45c[0x580] != 0x2c5)) {
        cVar2 = FUN_006ac530();
        if (cVar2 == '\0') {
          (**(code **)(*(int *)local_45c[0x504] + 0x28))();
        }
        else {
          local_584 = 0x3dcccccd;
          uVar7 = FUN_00a104e0(local_638,&local_584);
          FUN_007d2470(uVar7);
        }
      }
      uVar4 = 0;
      do {
        FUN_009f9050();
        uVar4 = uVar4 + 4;
      } while (uVar4 < 0x10);
      local_470 = local_45c + 0x4f8;
      uVar4 = 0;
      iVar5 = 0;
      piVar16 = local_45c;
      do {
        if (3 < iVar5) break;
        if (*(char *)((int)piVar16 + uVar4 + 0x13f0) != '\0') {
          iVar6 = FUN_009f9020();
          iVar5 = iVar5 + 1;
          *local_470 = iVar6;
          local_470 = local_470 + 1;
          piVar16 = local_45c;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < 0x11);
      piVar16[0x55d] = piVar16[0x55d] | 1;
    }
  }
  if ((local_45c[0x55d] & 4U) != 0) {
    local_45c[0x55d] = local_45c[0x55d] | 8;
  }
  cVar2 = FUN_007706e0(0x130,0);
  if (((cVar2 != '\0') || (iVar5 = FUN_007c7960(), iVar5 == 0x130)) &&
     ((local_45c[0x55d] & 0x1bU) != 0)) {
    local_45c[0x55d] = local_45c[0x55d] | 0x1b;
  }
  piVar16 = local_45c;
  if ((*(byte *)(local_45c + 0x55d) & 2) != 0) {
    if (local_471 == '\0') {
      piVar16 = (int *)FUN_0042c810(0x10);
      iVar5 = *piVar16;
      piVar16 = (int *)FUN_0042c810(0xf);
      local_470 = (int *)((float)iVar5 * DAT_00baa2d0 - (float)*piVar16 * DAT_00baa280);
    }
    else {
      local_470 = (int *)0x0;
    }
    iVar5 = FUN_00770ca0(0x20,0);
    piVar16 = local_45c;
    local_460 = (code *)((float)iVar5 + (float)local_470);
    iVar5 = FUN_00770ca0(0x50,0);
    local_460 = (code *)((float)iVar5 + (float)local_460);
    iVar5 = FUN_00770ca0(0x17d,0);
    local_460 = (code *)((float)iVar5 + (float)local_460);
    iVar5 = FUN_00770ca0(1,0);
    local_460 = (code *)((float)iVar5 + (float)local_460);
    iVar5 = FUN_00930a70(1);
    local_460 = (code *)((float)iVar5 + (float)local_460);
    iVar5 = FUN_00770ca0(0x172,0);
    local_460 = (code *)((float)iVar5 + (float)local_460);
    iVar5 = FUN_00770ca0(0x155,0);
    local_460 = (code *)((float)iVar5 + (float)local_460);
    iVar5 = FUN_00770ca0(0x156,0);
    local_460 = (code *)((float)iVar5 + (float)local_460);
    iVar5 = FUN_00930a70(0x156);
    local_460 = (code *)((float)iVar5 + (float)local_460);
    iVar5 = FUN_00770ca0(0xb7,0);
    local_460 = (code *)((float)iVar5 + (float)local_460);
    iVar5 = FUN_00770ca0(0x18a,0);
    local_460 = (code *)((float)iVar5 + (float)local_460);
    iVar5 = FUN_00770ca0(0x223,0);
    local_460 = (code *)((float)iVar5 + (float)local_460);
    iVar5 = FUN_00770ca0(0x259,0);
    local_460 = (code *)((float)iVar5 + (float)local_460);
    iVar5 = FUN_00770ca0(0x256,0);
    local_460 = (code *)(((float)iVar5 + (float)local_460) * DAT_00baa354);
    iVar5 = FUN_00770ca0(6,0);
    iVar6 = FUN_00930a70(6);
    local_460 = (code *)((float)(iVar5 + iVar6) * DAT_00baa528 + (float)local_460);
    iVar5 = FUN_00770ca0(0x29d,0);
    iVar6 = FUN_00770ca0(0x234,0);
    iVar8 = FUN_00770ca0(0xff,0);
    iVar9 = FUN_00770ca0(0x73,0);
    iVar10 = FUN_00770ca0(0x48,0);
    local_460 = (code *)((float)(iVar10 + iVar5 + iVar6 + iVar8 + iVar9) * DAT_00baa2d0 +
                        (float)local_460);
    iVar5 = FUN_00770ca0(0xc4,0);
    iVar6 = FUN_00770ca0(0xb6,0);
    iVar8 = FUN_007cb6e0(0x60);
    iVar9 = FUN_007cb6e0(0x1a);
    iVar10 = FUN_007cb6e0(0xb);
    iVar11 = FUN_007cb6e0(10);
    local_460 = (code *)((float)(iVar11 + (iVar5 - iVar6) + iVar8 + iVar9 + iVar10) * DAT_00baa280 +
                        (float)local_460);
    iVar5 = FUN_00770ca0(0xbd,0);
    iVar6 = FUN_00770ca0(0x65,0);
    iVar8 = FUN_00770ca0(0x5a,0);
    local_46c = (char *)((float)(iVar8 + iVar5 + iVar6) * DAT_00baa198 + (float)local_460);
    iVar5 = FUN_00770ca0(0x14b,0);
    iVar6 = FUN_00770ca0(0xed,0);
    iVar8 = FUN_00930a70(0xed);
    local_46c = (char *)((float)local_46c - (float)(iVar8 + iVar5 + iVar6) * DAT_00baa1f8);
    iVar5 = FUN_00770ca0(0x1b6,0);
    local_460 = (code *)((float)iVar5 * DAT_00baa380 + (float)local_46c);
    iVar5 = FUN_00770ca0(0x1bb,0);
    local_460 = (code *)((float)iVar5 * DAT_00baa1f8 + (float)local_460);
    iVar5 = FUN_00770ca0(0x1d1,0);
    local_478 = (float)iVar5 * DAT_00baa244 + (float)local_460;
    cVar2 = FUN_00771550(0x65,0);
    if ((cVar2 != '\0') && (local_479 != false)) {
      iVar5 = FUN_007cb6e0(0x65);
      local_478 = local_478 + (float)iVar5 * DAT_00baa2d0;
    }
    cVar2 = FUN_00771550(100,0);
    if ((cVar2 != '\0') && (local_47a != false)) {
      iVar5 = FUN_007cb6e0(100);
      local_478 = local_478 + (float)iVar5 * DAT_00baa198;
    }
    iVar5 = piVar16[0x4f0];
    if ((iVar5 == 6) || (iVar5 == 0x1b)) {
      local_478 = local_478 - DAT_00baa120;
LAB_0076474b:
      fVar43 = local_40[1] * DAT_00baa2d0;
      if ((iVar5 == 9) || (iVar5 == 0x1e)) {
        fVar43 = fVar43 + (float)piVar16[0x554];
      }
    }
    else {
      if (iVar5 != 0x19) {
        if ((iVar5 == 0x22) || (iVar5 == 0x1a)) {
          local_478 = local_478 - DAT_00baa2d0;
        }
        else {
          if (iVar5 != 7) {
            cVar2 = FUN_00930640(0xa2);
            if (cVar2 == '\0') {
              iVar5 = piVar16[0x4f0];
              if (((iVar5 == 0x13) || (iVar5 == 0x25)) || (iVar5 == 0x27)) {
                local_478 = local_478 + _DAT_00baa1e8;
              }
              else if ((iVar5 == 0x14) || (iVar5 == 0x26)) {
                local_478 = local_478 - _DAT_00baa118;
              }
              goto LAB_0076474b;
            }
            iVar5 = piVar16[0x4f0];
          }
          local_478 = local_478 + DAT_00baa2d0;
        }
        goto LAB_0076474b;
      }
      local_478 = local_478 - DAT_00baa244;
      fVar43 = local_40[1] * DAT_00baa2d0;
    }
    if (fVar43 < 0.0) {
      fVar43 = fVar43 * _DAT_00baa348;
    }
    local_478 = fVar43 + local_478;
    if ((iVar5 == 0xe) && (cVar2 = FUN_007706e0(0xf5,0), cVar2 == '\0')) {
      local_478 = local_478 - _DAT_00baa5f8;
    }
    if ((piVar16[0x4f0] == 0x21) && (cVar2 = FUN_007706e0(0xf5,0), cVar2 == '\0')) {
      local_478 = local_478 - DAT_00baa698;
    }
    cVar2 = FUN_009305f0(0x271);
    if (cVar2 != '\0') {
      local_478 = local_478 - _DAT_00baa5f8;
    }
    cVar2 = FUN_007aa7c0(7);
    if (cVar2 != '\0') {
      local_478 = local_478 - DAT_00baa1f8;
    }
    if (0 < local_45c[0x631]) {
      local_478 = local_478 + (float)DAT_00baa454;
    }
    local_4bc = 0;
    local_4b8 = local_478 * DAT_00baa4cc + (float)DAT_00baa454;
    pfVar12 = (float *)FUN_0041cb70();
    fVar43 = *pfVar12;
    FUN_00431260();
    local_4c0 = 0;
    local_460 = (code *)fVar43;
    pfVar12 = (float *)FUN_0040c780();
    local_4c8 = 0x40a00000;
    local_4c4 = (DAT_00baa85c - (float)local_460 * DAT_00baa7a4) - *pfVar12 * DAT_00baa7a4;
    pfVar12 = (float *)FUN_0041cb70();
    piVar16 = local_45c;
    local_478 = *pfVar12;
    local_480 = DAT_00baa8d0 / (local_478 + (float)DAT_00baa454);
    cVar2 = FUN_007706e0(600,0);
    if (cVar2 != '\0') {
      local_480 = local_480 * DAT_00baa4b0;
    }
    if (((float)local_484 != (float)DAT_00baa454) && (DAT_00baa6e0 < local_480)) {
      local_480 = local_480 + (local_480 - DAT_00baa6e0) * ((float)local_484 - (float)DAT_00baa454);
    }
    cVar2 = FUN_007706e0(0x197,0);
    if (((cVar2 == '\0') || (cVar2 = FUN_009305f0(0x197), cVar2 == '\0')) ||
       (local_464 = (float *)DAT_00baa630, piVar16[0x64b] != 1)) {
      local_464 = (float *)0x0;
    }
    iVar5 = FUN_007c7960();
    local_470 = DAT_00baa454;
    if (iVar5 != 0x133) {
      local_470 = (int *)0x0;
    }
    iVar5 = FUN_007c7960();
    local_488 = DAT_00baa454;
    if (iVar5 != 0x135) {
      local_488 = (int *)0x0;
    }
    if (((char)piVar16[0x80b] == '\0') && (*(char *)((int)piVar16 + 0x20a9) == '\0')) {
      local_46c = (char *)piVar16[0x549];
    }
    else {
      local_46c = (char *)0x0;
    }
    cVar2 = FUN_009305f0(0x1ba);
    piVar16 = local_45c;
    local_460 = (code *)DAT_00baa630;
    if (cVar2 == '\0') {
      local_460 = (code *)0x0;
    }
    iVar5 = FUN_00770ca0(0x133,0);
    iVar6 = FUN_00770ca0(0xe4,0);
    iVar8 = FUN_00770ca0(0xe0,0);
    iVar9 = FUN_00770ca0(0xce,0);
    iVar10 = FUN_00930a70(0xce);
    local_470 = (int *)((float)(iVar10 + iVar5 + iVar6 + iVar8 + iVar9) + (float)local_470);
    iVar5 = FUN_00770ca0(0x135,0);
    local_470 = (int *)(((float)iVar5 + (float)local_470 + (float)local_488 + (float)(int)local_46c)
                       * DAT_00baa2d0);
    iVar5 = FUN_007cb6e0(0x27);
    local_460 = (code *)((float)(int)(short)piVar16[0x624] * DAT_00baa280 +
                         (float)iVar5 + (float)local_464 + (float)local_470 + (float)local_460);
    iVar5 = FUN_00770ca0(0x18d,0);
    iVar6 = FUN_00930a70(0x18d);
    local_460 = (code *)((float)(iVar5 + iVar6) + (float)local_460);
    iVar5 = FUN_00930ae0(0x3e);
    local_460 = (code *)((float)iVar5 * DAT_00baa528 + (float)local_460);
    iVar5 = FUN_00930a70(0x246);
    local_460 = (code *)((float)iVar5 * DAT_00baa380 + (float)local_460);
    iVar5 = FUN_00930ae0(0x47);
    local_480 = (float)iVar5 * DAT_00baa1f8 + (float)local_460 + local_480;
    cVar2 = FUN_007706e0(0x78,0);
    if ((cVar2 != '\0') || (cVar2 = FUN_009305f0(0x78), cVar2 != '\0')) {
      iVar5 = FUN_00770ca0(0x78,0);
      iVar6 = FUN_00930a70(0x78);
      local_480 = (float)(iVar5 + iVar6) * DAT_00baa354 + (float)DAT_00baa454 + local_480;
    }
    if ((((local_45c[0xbbe] != 0x67) || ((char)local_45c[0xbbc] != '\x01')) ||
        (local_45c[0x4d7] != local_45c[0x4d9])) ||
       (local_47b = '\x01', local_45c[0x4d9] != local_45c[0x4da])) {
      local_47b = '\0';
    }
    cVar2 = FUN_00930640(0x67);
    if ((cVar2 != '\0') || (local_47b != '\0')) {
      iVar5 = FUN_007cb6e0(0x67);
      local_480 = (float)iVar5 + (float)iVar5 + local_480;
    }
    iVar5 = FUN_00770ca0(0x22a,0);
    local_46c = (char *)((float)iVar5 * DAT_00baa2d0 + local_480);
    cVar2 = FUN_005b1780(2);
    if (cVar2 == '\0') {
      iVar5 = FUN_00770ca0(0xde,0);
      local_46c = (char *)((float)iVar5 + (float)local_46c);
    }
    iVar5 = FUN_007db860();
    fVar42 = (float)iVar5 * DAT_00baa2d0 + (float)local_46c;
    local_464 = (float *)fVar42;
    iVar5 = FUN_007db8d0();
    fVar43 = DAT_00baa280;
    if (((iVar5 == 3) || (fVar43 = _DAT_00baa78c, iVar5 == 4)) ||
       (fVar43 = DAT_00baa280, iVar5 == 5)) {
      fVar42 = (float)local_464 * fVar43;
      local_464 = (float *)fVar42;
    }
    iVar5 = FUN_00930980(0x1b4);
    if (iVar5 != 0) {
      fVar42 = (float)*(int *)(iVar5 + 4) + (float)local_464;
      local_464 = (float *)fVar42;
    }
    iVar5 = FUN_00930ae0(0x39);
    if (0 < iVar5) {
      fVar42 = (float)iVar5 * DAT_00baa280 + DAT_00baa3a4 + (float)local_464;
      local_464 = (float *)fVar42;
    }
    iVar5 = FUN_00930a70(0x237);
    if (0 < iVar5) {
      fVar42 = (float)iVar5 * DAT_00baa280 + (float)local_464;
      local_464 = (float *)fVar42;
    }
    iVar5 = FUN_00930ae0(0x4a);
    if (0 < iVar5) {
      fVar42 = (float)iVar5 * DAT_00baa2d0 + DAT_00baa2d0 + (float)local_464;
      local_464 = (float *)fVar42;
    }
    FUN_00753880();
    local_464 = (float *)(fVar42 + (float)local_464);
    if (0 < local_45c[0x809]) {
      local_464 = (float *)((float)local_464 + DAT_00baa528);
    }
    iVar5 = FUN_00930a30(0x30);
    if (iVar5 != 0) {
      local_464 = (float *)((float)local_464 + (float)*(int *)(iVar5 + 4) * DAT_00baa1d4);
    }
    cVar2 = FUN_007706e0(0xf5,0);
    if (cVar2 == '\0') {
      cVar2 = FUN_007706e0(0x99,0);
      if ((cVar2 == '\0') &&
         ((cVar2 = FUN_007706e0(0xa9,0), cVar2 == '\0' || (cVar2 = FUN_005b1780(0xe), cVar2 != '\0')
          ))) {
        cVar2 = FUN_007706e0(2,0);
        if (((cVar2 != '\0') || (cVar2 = FUN_009305f0(2), cVar2 != '\0')) ||
           (cVar2 = FUN_00930680(0x41), cVar2 != '\0')) {
          local_464 = (float *)((float)local_464 * _DAT_00baa2d4);
        }
      }
      else {
        local_464 = (float *)((float)local_464 * DAT_00baa298);
      }
    }
    cVar2 = FUN_007706e0(0x95,0);
    if ((cVar2 != '\0') &&
       (((cVar2 = FUN_005b1780(1), cVar2 != '\0' || (cVar2 = FUN_005b1780(7), cVar2 != '\0')) ||
        (cVar2 = FUN_005b1780(3), cVar2 != '\0')))) {
      local_464 = (float *)((float)local_464 / DAT_00baa6fc);
    }
    cVar2 = FUN_007706e0(0x213,0);
    if (cVar2 != '\0') {
      cVar2 = FUN_007706e0(0x95,0);
      if ((cVar2 == '\0') && (cVar2 = FUN_005b1780(1), cVar2 != '\0')) {
        local_464 = (float *)((float)local_464 * DAT_00baa2d0);
      }
      local_460 = (code *)(DAT_00baa8d0 / (float)local_464);
      cVar2 = FUN_005b1780(0xe);
      pcVar45 = DAT_00baa81c;
      if (cVar2 != '\0') {
        pcVar45 = DAT_00baa75c;
      }
      local_464 = (float *)((float)local_464 -
                           ((float)local_464 * (float)pcVar45) / ((float)local_460 + (float)pcVar45)
                           );
      local_46c = (char *)0x0;
      cVar2 = FUN_007706e0(0x76,0);
      pcVar45 = DAT_00baa87c;
      if ((cVar2 != '\0') || (cVar2 = FUN_007706e0(0x34,0), pcVar45 = DAT_00baa81c, cVar2 != '\0'))
      {
        local_46c = pcVar45;
      }
      cVar2 = FUN_005b1780(7);
      pcVar45 = local_46c;
      if (cVar2 != '\0') {
        pcVar45 = (char *)((float)local_46c * DAT_00baa2d0);
      }
      local_464 = (float *)((float)local_464 -
                           ((float)pcVar45 * (float)local_464) /
                           (DAT_00baa8d0 / (float)local_464 + (float)pcVar45));
    }
    cVar2 = FUN_005b1780(2);
    if (cVar2 == '\0') {
      cVar2 = FUN_005b1780(5);
      if (cVar2 == '\0') {
        cVar2 = FUN_005b1780(10);
        if (cVar2 != '\0') {
          local_464 = (float *)((float)local_464 * DAT_00baa2d0);
        }
      }
      else {
        local_464 = (float *)((float)local_464 / DAT_00baa6bc);
      }
    }
    else {
      local_464 = (float *)((float)local_464 / DAT_00baa6fc);
      if (((local_45c[0x4f0] == 7) || (cVar2 = FUN_00930640(0xa2), cVar2 != '\0')) &&
         (cVar2 = FUN_007706e0(0x76,0), cVar2 == '\0')) {
        local_464 = (float *)((float)local_464 / DAT_00baa4c0);
      }
    }
    cVar2 = FUN_007706e0(0x98,0);
    if (cVar2 != '\0') {
      local_464 = (float *)((float)local_464 / DAT_00baa528);
    }
    if (local_45c[0x4f0] == 0x1a) {
      local_464 = (float *)((float)local_464 * DAT_00baa328);
    }
    cVar2 = FUN_007706e0(0x136,0);
    if (cVar2 != '\0') {
      local_464 = (float *)((float)local_464 * DAT_00baa328);
    }
    cVar2 = FUN_005b1780(7);
    if (cVar2 == '\0') {
      cVar2 = FUN_005b1780(9);
      if ((cVar2 != '\0') && (cVar2 = FUN_007706e0(0xe5,0), cVar2 != '\0')) {
        local_464 = (float *)((float)local_464 / _DAT_00baa700);
      }
    }
    else {
      local_464 = (float *)((float)local_464 / DAT_00baa764);
    }
    cVar2 = FUN_007706e0(0x231,0);
    if (cVar2 == '\0') {
      cVar2 = FUN_007706e0(0x14a,0);
      if (cVar2 != '\0') {
        local_464 = (float *)((float)local_464 * _DAT_00baa78c);
      }
    }
    else {
      local_464 = (float *)((float)local_464 * (float)DAT_00baa75c);
    }
    if (local_45c[0x764] != 0) {
      local_464 = (float *)((float)local_464 * DAT_00baa6bc);
    }
    cVar2 = FUN_007706e0(0x170,0);
    if ((cVar2 != '\0') && (0 < local_45c[0x629])) {
      local_464 = (float *)((float)local_464 *
                           ((float)local_45c[0x629] / DAT_00baaa78 + (float)DAT_00baa454));
    }
    if (0 < local_45c[0x63e]) {
      local_464 = (float *)((((float)local_45c[0x63e] * DAT_00baa784) / (float)local_45c[0x63f] +
                            (float)DAT_00baa454) * (float)local_464);
    }
    cVar2 = FUN_00930680(0x3f);
    if (cVar2 == '\0') {
      cVar2 = FUN_009305f0(0x2d9);
      if ((((((cVar2 != '\0') && (cVar2 = FUN_007706e0(0x3b,0), cVar2 != '\0')) &&
            (iVar5 = FUN_0042d040(), iVar5 != 0)) &&
           ((iVar5 = FUN_00417280(), iVar5 != 8 && (iVar5 = FUN_00417280(), iVar5 != 4)))) &&
          (iVar5 = FUN_00417280(), iVar5 != 0xf)) && (uVar4 = FUN_00431430(), (uVar4 & 0x10) == 0))
      {
        local_464 = (float *)((float)local_464 * DAT_00baa6fc);
      }
    }
    else {
      local_464 = (float *)((float)local_464 * (float)DAT_00baa75c);
    }
    cVar2 = FUN_009305f0(0x2c0);
    if (cVar2 != '\0') {
      local_464 = (float *)((float)local_464 + DAT_00baa630);
    }
    cVar2 = FUN_007706e0(0x2b7,0);
    if ((cVar2 != '\0') && (local_47c == '\0')) {
      fVar43 = 0.0;
      FUN_0042f2a0();
      local_464 = (float *)(fVar43 * DAT_00baa0d0 * fVar43 + fVar43 * DAT_00baa198 +
                           (float)local_464);
    }
    cVar2 = FUN_009305f0(0xba);
    if ((cVar2 != '\0') && (local_47c == '\0')) {
      fVar43 = 0.0;
      FUN_0042f2a0();
      local_464 = (float *)(fVar43 * DAT_00baa154 + DAT_00baa220 + (float)local_464);
    }
    iVar5 = FUN_007db8d0();
    pfVar12 = local_464;
    if (iVar5 == 2) {
      pfVar12 = (float *)((float)local_464 * DAT_00baa380);
    }
    local_478 = DAT_00baa8d0 / ((float)pfVar12 * (float)local_45c[0x652]) - (float)DAT_00baa454;
    if (local_45c[0xb] == 1) {
      FUN_007ce270();
      cVar2 = FUN_007539f0();
      if (cVar2 == '\0') {
        local_478 = 10.0;
      }
    }
    if ((local_45c[0xb] == 0) && (iVar5 = FUN_00421770(), iVar5 != 0)) {
      uVar7 = FUN_00421770();
      iVar5 = FUN_009569a0(uVar7);
      if (DAT_00ba9fe4 < *(float *)(iVar5 + 0x78)) {
        uVar7 = FUN_00421770();
        FUN_009569a0(uVar7);
        pfVar12 = (float *)FUN_0041cb70();
        local_478 = *pfVar12;
      }
    }
    pfVar12 = (float *)(local_45c + 0x518);
    *pfVar12 = local_478;
    FUN_00863e90(local_45c,2);
    pfVar13 = (float *)FUN_0041cb70();
    *pfVar12 = *pfVar13;
    FUN_00417850();
    cVar2 = FUN_00429550();
    piVar16 = local_45c;
    if (cVar2 != '\0') {
      FUN_00417850();
      piVar14 = (int *)FUN_004176f0();
      piVar16 = local_45c;
      (**(code **)(*piVar14 + 0x6c))(local_45c,pfVar12);
    }
  }
  if ((*(byte *)(piVar16 + 0x55d) & 1) != 0) {
    pfVar12 = (float *)(piVar16 + 0x51c);
    *pfVar12 = 0.0;
    piVar16[0x55f] = 0;
    local_464 = pfVar12;
    iVar5 = FUN_00930980(0x22);
    if (iVar5 != 0) {
      *pfVar12 = (float)(*(int *)(iVar5 + 4) + -1) + DAT_00baa630 + *pfVar12;
    }
    cVar2 = FUN_007706e0(7,0);
    if (cVar2 != '\0') {
      *pfVar12 = *pfVar12 + (float)DAT_00baa454;
    }
    cVar2 = FUN_007706e0(0x5a,0);
    if (cVar2 != '\0') {
      *pfVar12 = *pfVar12 + (float)DAT_00baa454;
    }
    cVar2 = FUN_007706e0(0xd8,0);
    if (cVar2 != '\0') {
      *pfVar12 = *pfVar12 + (float)DAT_00baa454;
    }
    cVar2 = FUN_007aa7c0(5);
    if (cVar2 != '\0') {
      *pfVar12 = *pfVar12 + DAT_00baa630;
    }
    cVar2 = FUN_007aa7c0(7);
    if (cVar2 != '\0') {
      *pfVar12 = *pfVar12 - DAT_00baa1f8;
    }
    cVar2 = FUN_007706e0(0x6d,0);
    local_460 = (code *)DAT_00baa0bc;
    if (cVar2 != '\0') {
      FUN_00417850();
      cVar2 = FUN_00429550();
      fVar43 = DAT_00baa0bc;
      if (cVar2 != '\0') {
        fVar43 = DAT_00baa120;
      }
      *pfVar12 = (float)local_45c[0x4da] * fVar43 + *pfVar12;
    }
    cVar2 = FUN_007706e0(0x28e,0);
    if (cVar2 != '\0') {
      puVar15 = (undefined4 *)FUN_0042c810(0x2f);
      local_46c = (char *)*puVar15;
      puVar15 = (undefined4 *)FUN_0042c810(0x11);
      local_488 = (int *)*puVar15;
      puVar15 = (undefined4 *)FUN_0042c810(0xf);
      local_470 = (int *)*puVar15;
      piVar16 = (int *)FUN_0042c810(0xd);
      iVar5 = *piVar16;
      piVar16 = (int *)FUN_0042c810(0xb);
      iVar6 = *piVar16;
      piVar16 = (int *)FUN_0042c810(6);
      *local_464 = (float)(int)(local_46c +
                               (int)local_488 + (int)local_470 + *piVar16 + iVar5 + iVar6) *
                   DAT_00baa304 + *local_464;
      pfVar12 = local_464;
    }
    if ((0 < local_45c[0x79d]) && (local_47c == '\0')) {
      FUN_00417850();
      cVar2 = FUN_00429550();
      if (cVar2 != '\0') {
        local_460 = (code *)DAT_00baa0d4;
      }
      *local_464 = (float)(local_45c[0x79d] / 10) * (float)local_460 + *local_464;
      pfVar12 = local_464;
    }
    cVar2 = FUN_007706e0(0x2cc,0);
    if (cVar2 != '\0') {
      *local_464 = (float)((local_45c[0x7ef] / 3 + 2) / 3) * DAT_00baa2d0 + *local_464;
      pfVar12 = local_464;
    }
    local_460 = (code *)FUN_00930a30(0x7b);
    local_470 = (int *)FUN_00930a30(0x7c);
    local_488 = (int *)FUN_00930a30(0x81);
    iVar5 = FUN_00930a30(0x82);
    fVar43 = DAT_00baa6fc;
    if (local_460 == (code *)0x0) {
      fVar42 = (float)local_45c[0x51c];
    }
    else {
      fVar42 = ((float)*(int *)((int)local_460 + 4) + (float)*(int *)((int)local_460 + 4)) /
               DAT_00baa6fc + *pfVar12;
      *pfVar12 = fVar42;
    }
    if (local_470 != (int *)0x0) {
      fVar42 = fVar42 + ((float)*(int *)((int)local_470 + 8) + (float)*(int *)((int)local_470 + 8))
                        / DAT_00baa9b4;
      *pfVar12 = fVar42;
    }
    if (local_488 != (int *)0x0) {
      fVar42 = fVar42 + ((float)local_488[1] * DAT_00baa7a4) / fVar43;
      *pfVar12 = fVar42;
    }
    if (iVar5 != 0) {
      *pfVar12 = (float)*(int *)(iVar5 + 4) * DAT_00baa2d0 + fVar42;
    }
    cVar2 = FUN_009305f0(0x2d9);
    if ((((cVar2 != '\0') && (cVar2 = FUN_007706e0(0x3b,0), cVar2 != '\0')) &&
        (local_46c = (char *)FUN_0042d040(), local_46c != (char *)0x0)) &&
       (((iVar5 = FUN_00417280(), iVar5 != 8 && (iVar5 = FUN_00417280(), iVar5 != 4)) &&
        ((iVar5 = FUN_00417280(), iVar5 != 0xf && (uVar4 = FUN_00431430(), (uVar4 & 0x10) == 0))))))
    {
      *pfVar12 = *pfVar12 + DAT_00baa630;
    }
    cVar2 = FUN_00771550(0x65,0);
    if ((cVar2 != '\0') && (local_479 != false)) {
      iVar5 = FUN_007cb6e0(0x65);
      *pfVar12 = (float)iVar5 * DAT_00baa528 + *pfVar12;
    }
    cVar2 = FUN_00771550(100,0);
    if ((cVar2 != '\0') && (local_47a != false)) {
      iVar5 = FUN_007cb6e0(100);
      *pfVar12 = (float)iVar5 * DAT_00baa2d0 + *pfVar12;
    }
    if (local_45c[0xb] == 1) {
      iVar5 = local_45c[0x6bb];
      if (iVar5 == 0xd) {
        fVar43 = *pfVar12 + DAT_00baa630;
      }
      else if (iVar5 == 0x17) {
        fVar43 = *pfVar12 + (float)DAT_00baa454;
      }
      else {
        if (iVar5 != 0x36) goto LAB_00765c5f;
        fVar43 = *pfVar12 + DAT_00baa528;
      }
      *pfVar12 = fVar43;
    }
LAB_00765c5f:
    iVar5 = FUN_00930980(0x7a);
    if (iVar5 != 0) {
      *pfVar12 = (float)(*(int *)(iVar5 + 4) * *(int *)(iVar5 + 4)) * DAT_00baa528 + *pfVar12;
    }
    iVar5 = FUN_00930a30(0x6e);
    if (iVar5 == 0) {
      fVar43 = (float)local_45c[0x51c];
    }
    else {
      fVar43 = (float)(*(int *)(iVar5 + 4) * *(int *)(iVar5 + 4)) * DAT_00baa528 + *pfVar12;
      *pfVar12 = fVar43;
    }
    if (0 < local_45c[0x809]) {
      *pfVar12 = fVar43 + (float)DAT_00baa454;
    }
    local_4cc = FUN_00770ca0(0x76,0);
    local_4cc = local_4cc + -1;
    local_4d0 = 0;
    iVar5 = FUN_00770ca0(0x279,0);
    local_470 = (int *)(float)iVar5;
    iVar6 = FUN_00770ca0(0x2c4,0);
    iVar8 = FUN_00770ca0(0x250,0);
    iVar9 = FUN_00770ca0(0x23c,0);
    iVar10 = FUN_00770ca0(0x213,0);
    iVar11 = FUN_00770ca0(0x159,0);
    iVar17 = FUN_00770ca0(0x148,0);
    iVar18 = FUN_00770ca0(0x103,0);
    iVar19 = FUN_00770ca0(0xd0,0);
    iVar20 = FUN_00770ca0(0xce,0);
    iVar21 = FUN_00770ca0(0xa5,0);
    iVar22 = FUN_00770ca0(0x79,0);
    iVar23 = FUN_00770ca0(0x4f,0);
    iVar24 = FUN_00770ca0(0x46,0);
    iVar25 = FUN_00770ca0(0x33,0);
    iVar26 = FUN_00770ca0(0x32,0);
    piVar16 = (int *)FUN_0041cb80();
    iVar5 = *piVar16;
    iVar27 = FUN_00930a70(0x159);
    iVar28 = FUN_00930a70(0x103);
    iVar29 = FUN_00930a70(0xce);
    iVar30 = FUN_00930a70(0x79);
    iVar31 = FUN_00930a70(0x46);
    iVar32 = FUN_00930ae0(0x38);
    local_460 = (code *)((float)iVar32 * DAT_00baa6fc +
                        (float)(iVar6 + iVar8 + iVar9 + iVar10 + iVar11 + iVar17 + iVar18 + iVar19 +
                                iVar20 + iVar21 + iVar22 + iVar23 + iVar24 + iVar25 + iVar26 + iVar5
                                + iVar27 + iVar28 + iVar29 + iVar30 + iVar31));
    iVar5 = FUN_00930ae0(0x42);
    local_460 = (code *)((float)local_45c[0x772] + (float)iVar5 * DAT_00baa528 + (float)local_460);
    iVar5 = FUN_00770ca0(0x2dc,0);
    local_460 = (code *)((float)iVar5 + (float)local_460);
    iVar5 = FUN_00770ca0(0x2da,0);
    local_460 = (code *)((float)iVar5 * DAT_00baa380 + (float)local_460);
    iVar5 = FUN_007db860();
    local_460 = (code *)((float)iVar5 * DAT_00baa380 + (float)local_460);
    uVar4 = FUN_007706e0(0x105,0);
    uVar38 = FUN_009305f0(0x105);
    iVar5 = FUN_00770ca0(0x29d,0);
    iVar6 = FUN_00770ca0(0x14b,0);
    iVar8 = FUN_00770ca0(0x133,0);
    iVar9 = FUN_00770ca0(0xc5,0);
    iVar10 = FUN_00770ca0(0x50,0);
    iVar11 = FUN_00770ca0(4,0);
    iVar17 = FUN_00930a70(0x2b4);
    local_460 = (code *)((float)(int)(iVar17 + (uVar4 & 0xff) + (uVar38 & 0xff) + iVar5 + iVar6 +
                                               iVar8 + iVar9 + iVar10 + iVar11) * DAT_00baa2d0 +
                        (float)local_460);
    iVar5 = FUN_00770ca0(0x1cf,0);
    iVar6 = FUN_00770ca0(0x1bd,0);
    iVar8 = FUN_00770ca0(0xc9,0);
    iVar9 = FUN_00770ca0(0xc1,0);
    iVar10 = FUN_00770ca0(0xbd,0);
    iVar11 = FUN_00770ca0(0x8a,0);
    iVar17 = FUN_00770ca0(0x65,0);
    iVar18 = FUN_00770ca0(0x3e,0);
    iVar19 = FUN_00770ca0(0xc,0);
    iVar20 = FUN_00930a70(0xc9);
    iVar21 = FUN_00930a70(0xc);
    local_460 = (code *)((float)(iVar21 + iVar5 + iVar6 + iVar8 + iVar9 + iVar10 + iVar11 + iVar17 +
                                          iVar18 + iVar19 + iVar20) * DAT_00baa1f8 +
                        (float)local_460);
    iVar5 = FUN_00770ca0(0x167,0);
    iVar6 = FUN_00770ca0(0xed,0);
    iVar8 = FUN_00770ca0(0xe6,0);
    iVar9 = FUN_00770ca0(5,0);
    iVar10 = FUN_00930a70(0xed);
    pfVar12 = local_464;
    *local_464 = (float)(iVar10 + iVar5 + iVar6 + iVar8 + iVar9) * DAT_00baa528 + (float)local_460 +
                 (float)local_470 + (float)local_470 + *local_464;
    iVar5 = FUN_00930ae0(0x36);
    if (0 < iVar5) {
      *pfVar12 = ((float)iVar5 / DAT_00baa88c) * ((float)iVar5 / DAT_00baa88c) * (float)DAT_00baa87c
                 + *pfVar12;
    }
    cVar2 = FUN_007706e0(0x2b6,0);
    if (cVar2 != '\0') {
      *pfVar12 = (float)local_45c[0x768] * DAT_00baa1d4 + *pfVar12;
    }
    cVar2 = FUN_007706e0(0x3b,0);
    if (cVar2 != '\0') {
      iVar5 = FUN_00930a70(0x246);
      local_460 = (code *)((float)iVar5 * DAT_00baa198);
      iVar5 = FUN_00930ae0(0x47);
      *pfVar12 = (float)iVar5 * DAT_00baa198 + (float)local_460 + *pfVar12;
    }
    iVar5 = FUN_00421770();
    if (iVar5 != 0) {
      uVar7 = FUN_00421770();
      iVar5 = FUN_009569a0(uVar7);
      *pfVar12 = *(float *)(iVar5 + 0x68) + *pfVar12;
    }
    cVar2 = FUN_007706e0(0x78,0);
    if ((cVar2 != '\0') || (cVar2 = FUN_009305f0(0x78), cVar2 != '\0')) {
      *pfVar12 = *pfVar12 * DAT_00baa3e0 - DAT_00baa280;
    }
    cVar2 = FUN_009305f0(0x53);
    if (cVar2 == '\0') {
      fVar43 = (float)local_45c[0x51c];
    }
    else {
      iVar5 = FUN_00930a70(0x53);
      fVar43 = (float)iVar5 + (float)iVar5 + *pfVar12;
      *pfVar12 = fVar43;
    }
    if (0 < local_45c[0x630]) {
      *pfVar12 = fVar43 + DAT_00baa630;
    }
    local_460 = (code *)FUN_00930980(0x19b);
    if (local_460 != (code *)0x0) {
      FUN_00417850();
      cVar2 = FUN_00429550();
      local_4d8 = DAT_00baa784;
      if (cVar2 != '\0') {
        local_4d8 = DAT_00baa9d0;
      }
      local_4d4 = (float)*(int *)((int)local_460 + 4) * DAT_00baa2d0;
      pfVar13 = (float *)FUN_0040c780();
      *pfVar12 = *pfVar13 + *pfVar12;
    }
    iVar5 = FUN_009309c0(0x3a);
    if (iVar5 != 0) {
      local_4e0 = 0x40a00000;
      local_4dc = (float)*(int *)(iVar5 + 4) * DAT_00baa2d0;
      pfVar13 = (float *)FUN_0040c780();
      *pfVar12 = *pfVar13 + *pfVar12;
    }
    iVar5 = FUN_00930980(0x7e);
    if (iVar5 != 0) {
      *pfVar12 = (float)*(int *)(iVar5 + 4) * DAT_00baa4b0 + *pfVar12;
    }
    iVar5 = FUN_00930980(0x22b);
    if (iVar5 != 0) {
      *pfVar12 = (float)*(int *)(iVar5 + 4) * DAT_00baa4b0 + *pfVar12;
    }
    iVar5 = FUN_00930a30(0x6f);
    if (iVar5 != 0) {
      *pfVar12 = (float)*(int *)(iVar5 + 4) * DAT_00baa1d4 + *pfVar12;
    }
    iVar5 = FUN_00930a30(0x31);
    if (iVar5 != 0) {
      *pfVar12 = (float)*(int *)(iVar5 + 4) * DAT_00baa2d0 + *pfVar12;
    }
    iVar5 = FUN_00930a30(0x30);
    if (iVar5 != 0) {
      *pfVar12 = (float)*(int *)(iVar5 + 4) * DAT_00baa244 + *pfVar12;
    }
    iVar5 = FUN_009309c0(0x28);
    if (iVar5 != 0) {
      *pfVar12 = (float)*(int *)(iVar5 + 4) * DAT_00baa5b4 + *pfVar12;
    }
    cVar2 = FUN_00771550(0x50,0);
    if (cVar2 != '\0') {
      iVar5 = FUN_00770ca0(0x28e,0);
      iVar6 = FUN_00770ca0(0x158,0);
      iVar8 = FUN_00770ca0(0x153,0);
      iVar9 = FUN_00770ca0(0x106,0);
      iVar10 = FUN_00770ca0(0x104,0);
      iVar11 = FUN_00770ca0(0xe6,0);
      iVar17 = FUN_00770ca0(0xd8,0);
      iVar18 = FUN_00770ca0(0xd7,0);
      iVar19 = FUN_00770ca0(0x50,0);
      iVar20 = FUN_00770ca0(0x4f,0);
      iVar21 = FUN_007cb6e0(0x11);
      local_460 = (code *)((float)iVar21 +
                          (float)(iVar5 + iVar6 + iVar8 + iVar9 + iVar10 + iVar11 + iVar17 + iVar18
                                  + iVar19 + iVar20));
      iVar5 = FUN_007cb6e0(0x16);
      local_460 = (code *)(((float)iVar5 + (float)local_460) * DAT_00baa2d0);
      iVar5 = FUN_007cb6e0(0x50);
      *local_464 = (float)iVar5 * (float)local_460 + *local_464;
      pfVar12 = local_464;
    }
    cVar2 = FUN_007706e0(0x197,0);
    if (((cVar2 != '\0') && (cVar2 = FUN_009305f0(0x197), cVar2 != '\0')) && (local_45c[0x64b] == 0)
       ) {
      *pfVar12 = *pfVar12 + (float)DAT_00baa75c;
    }
    local_460 = (code *)DAT_00baa730;
    FUN_00417850();
    cVar2 = FUN_00429550();
    if (cVar2 != '\0') {
      FUN_00417850();
      piVar16 = (int *)FUN_004176f0();
      local_460 = *(code **)(*piVar16 + 0x4c);
      fVar41 = (float10)(*local_460)(local_45c);
      local_460 = (code *)(float)(fVar41 * (float10)DAT_00baa730);
    }
    pfVar12 = local_464;
    local_4e8 = 0;
    local_4e4 = *local_464 * DAT_00baa4b0 + (float)DAT_00baa454;
    pfVar13 = (float *)FUN_0041cb70();
    fVar43 = *pfVar13;
    FUN_00431260();
    *pfVar12 = fVar43 * (float)local_460;
    cVar2 = FUN_007706e0(0xa9,0);
    if (cVar2 != '\0') {
      cVar2 = FUN_007706e0(2,0);
      if (((cVar2 == '\0') && (cVar2 = FUN_007706e0(0x99,0), cVar2 == '\0')) &&
         ((cVar2 = FUN_009305f0(2), cVar2 == '\0' &&
          ((cVar2 = FUN_005b1780(0xe), cVar2 == '\0' &&
           (cVar2 = FUN_007706e0(0xf5,0), cVar2 == '\0')))))) {
        fVar43 = *pfVar12 + (float)DAT_00baa75c + *pfVar12 + (float)DAT_00baa75c;
      }
      else {
        fVar43 = *pfVar12 + DAT_00baa784;
      }
      *pfVar12 = fVar43;
    }
    cVar2 = FUN_00930640(0xa2);
    fVar43 = DAT_00baa528;
    if (cVar2 == '\0') {
      uVar4 = local_45c[0x4f0];
      if (uVar4 == 5) {
        cVar2 = FUN_009305f0(0x7a);
        fVar43 = DAT_00baa528;
        if (cVar2 != '\0') goto LAB_00766878;
        uVar4 = local_45c[0x4f0];
      }
      if (uVar4 == 0x1a) {
        cVar2 = FUN_00930680(0x6e);
        fVar43 = DAT_00baa528;
        if (cVar2 != '\0') goto LAB_00766878;
        uVar4 = local_45c[0x4f0];
      }
      fVar43 = DAT_00baa528;
      if (uVar4 < 0x29) {
        *pfVar12 = (*(float *)(&DAT_00b6bce8 + uVar4 * 4) + (float)DAT_00baa454) * *pfVar12;
      }
    }
    else {
      *pfVar12 = *pfVar12 * DAT_00baa528;
    }
LAB_00766878:
    if ((local_45c[0xb] == 1) && (local_45c[0x6bb] == 0x39)) {
      *pfVar12 = *pfVar12 * fVar43;
    }
    iVar5 = local_45c[0x4f0];
    if ((iVar5 == 9) || (iVar5 == 0x1e)) {
      fVar43 = (float)local_45c[0x555] + *pfVar12;
      *pfVar12 = fVar43;
    }
    else {
      fVar43 = (float)local_45c[0x51c];
    }
    if (iVar5 == 0x13) {
      fVar43 = fVar43 - DAT_00baa380;
LAB_007668df:
      *pfVar12 = fVar43;
    }
    else if (iVar5 == 0x14) {
      fVar43 = fVar43 + DAT_00baa1d4;
      goto LAB_007668df;
    }
    cVar2 = FUN_00930680(100);
    if (cVar2 != '\0') {
      *pfVar12 = *pfVar12 + DAT_00baa630;
    }
    cVar2 = FUN_009305f0(0x271);
    piVar16 = local_45c;
    if (cVar2 != '\0') {
      *pfVar12 = *pfVar12 * (float)DAT_00baa75c;
    }
    if ((local_45c[0x4f0] == 0x10) && (cVar2 = FUN_00930680(0x78), cVar2 != '\0')) {
      piVar16[0x51c] = (int)(((float)piVar16[0x51c] + DAT_00baa630) * DAT_00baa6fc);
    }
    fVar43 = (float)(piVar16[0x550] + piVar16[0x54f]) * DAT_00baa198 + (float)piVar16[0x51c];
    piVar16[0x51c] = (int)fVar43;
    if (((char)piVar16[0x80b] == '\0') && (*(char *)((int)piVar16 + 0x20a9) == '\0')) {
      iVar5 = piVar16[0x54a];
    }
    else {
      iVar5 = 0;
    }
    fVar43 = (float)iVar5 + local_40[0] + fVar43;
    local_4ec = fVar43;
    piVar14 = (int *)FUN_0041cb70();
    piVar16[0x51c] = *piVar14;
    cVar2 = FUN_009305f0(0x2c0);
    if (cVar2 != '\0') {
      fVar43 = (float)piVar16[0x51c] + DAT_00baa6fc;
      piVar16[0x51c] = (int)fVar43;
    }
    FUN_00753870();
    piVar16[0x51c] = (int)(fVar43 + (float)piVar16[0x51c]);
    iVar5 = FUN_007cb6e0(0x23);
    piVar16[0x51c] = (int)((float)iVar5 + (float)iVar5 + (float)piVar16[0x51c]);
    cVar2 = FUN_007706e0(0x201,0);
    if (cVar2 != '\0') {
      piVar16[0x51c] = (int)((float)piVar16[0x51c] + DAT_00baa120);
    }
    FUN_0042ca00();
    uVar7 = FUN_0072fda0(0x29);
    cVar2 = FUN_009305c0(uVar7);
    if (cVar2 != '\0') {
      piVar16[0x51c] = (int)((float)piVar16[0x51c] + DAT_00baa7b8);
    }
    cVar2 = FUN_005b1780(10);
    if ((cVar2 != '\0') && (cVar2 = FUN_007706e0(0x72,0), cVar2 != '\0')) {
      piVar16[0x51c] = (int)((float)piVar16[0x51c] + (float)DAT_00baa75c);
    }
    cVar2 = FUN_007706e0(0x19f,0);
    if ((cVar2 != '\0') && (cVar2 = FUN_009305f0(0x19f), cVar2 != '\0')) {
      piVar16[0x51c] = (int)((float)piVar16[0x51c] + (float)piVar16[0x51c]);
    }
    cVar2 = FUN_007706e0(0xb6,0);
    if (cVar2 != '\0') {
      piVar16[0x51c] = (int)((float)piVar16[0x51c] * DAT_00baa6a4 + (float)DAT_00baa454);
    }
    cVar2 = FUN_007706e0(0x3b,0);
    if ((cVar2 != '\0') && (cVar2 = FUN_007706e0(0x290,0), cVar2 != '\0')) {
      piVar16[0x51c] = (int)((float)piVar16[0x51c] * DAT_00baa500 + (float)DAT_00baa454);
    }
    cVar2 = FUN_007706e0(0x23d,0);
    if ((cVar2 != '\0') || (0 < piVar16[0x764])) {
      piVar16[0x51c] = (int)((float)piVar16[0x51c] * DAT_00baa4b0);
    }
    cVar2 = FUN_007706e0(0x1ed,0);
    if ((cVar2 != '\0') || (cVar2 = FUN_009305f0(0x1ed), cVar2 != '\0')) {
      local_460 = (code *)(((piVar16[0x762] * 2 - piVar16[0x4d1]) + piVar16[0x4d0]) / 2);
      FUN_00417850();
      cVar2 = FUN_00429550();
      pcVar33 = local_460;
      if (cVar2 != '\0') {
        pcVar33 = (code *)((uint)local_460 >> 3);
      }
      fVar43 = (float)(int)pcVar33 + (float)(int)pcVar33;
      FUN_00505b40();
      piVar16[0x51c] = (int)(fVar43 * DAT_00baa120 + (float)piVar16[0x51c]);
    }
    cVar2 = FUN_007706e0(0x9d,0);
    if ((cVar2 != '\0') && (local_47c == '\0')) {
      FUN_007706e0(0x26b,0);
      fVar43 = 0.0;
      FUN_0042f2a0();
      piVar16[0x51c] =
           (int)(fVar43 * DAT_00baa120 * fVar43 + fVar43 * DAT_00baa280 + (float)piVar16[0x51c]);
    }
    if ((((piVar16[0x4f0] == 7) || (piVar16[0x4f0] == 0x1c)) ||
        (cVar2 = FUN_00930640(0xa2), cVar2 != '\0')) &&
       (cVar2 = FUN_007706e0(0x76,0), cVar2 == '\0')) {
      cVar2 = FUN_005b1780(2);
      if ((cVar2 == '\0') || (cVar2 = FUN_007706e0(0x149,0), cVar2 == '\0')) {
        cVar2 = FUN_005b1780(9);
        if (cVar2 == '\0') goto LAB_00766d4e;
        fVar43 = (float)piVar16[0x51c] * DAT_00baa324;
      }
      else {
        fVar43 = (float)piVar16[0x51c] * DAT_00baa2d0;
      }
      piVar16[0x51c] = (int)fVar43;
    }
LAB_00766d4e:
    cVar2 = FUN_005b1780(2);
    if (cVar2 == '\0') {
      cVar2 = FUN_005b1780(9);
      if ((cVar2 != '\0') && (cVar2 = FUN_007706e0(0x76,0), cVar2 != '\0')) goto LAB_00766d97;
    }
    else {
      iVar5 = FUN_00770ca0(0x76,0);
      if (iVar5 < 2) {
LAB_00766d97:
        cVar2 = FUN_007706e0(0x44,0);
        if (cVar2 == '\0') goto LAB_00766dbe;
        fVar43 = (float)piVar16[0x51c] * DAT_00baa528;
      }
      else {
        fVar43 = (float)piVar16[0x51c] * DAT_00baa4b0;
      }
      piVar16[0x51c] = (int)fVar43;
    }
LAB_00766dbe:
    cVar2 = FUN_007706e0(0x213,0);
    fVar43 = (float)piVar16[0x51c];
    if (cVar2 != '\0') {
      fVar43 = fVar43 * DAT_00baa528;
      piVar16[0x51c] = (int)fVar43;
    }
    piVar16[0x55f] = (int)fVar43;
    cVar2 = FUN_007706e0(0x95,0);
    if (cVar2 != '\0') {
      cVar2 = FUN_005b1780(1);
      if (((cVar2 == '\0') && (cVar2 = FUN_005b1780(7), cVar2 == '\0')) &&
         (cVar2 = FUN_005b1780(0xe), cVar2 == '\0')) {
        fVar43 = (float)piVar16[0x51c] + DAT_00baa630;
      }
      else {
        fVar43 = (float)piVar16[0x51c] + DAT_00baa904;
      }
      fVar42 = DAT_00baa630;
      piVar16[0x51c] = (int)fVar43;
      piVar16[0x55f] = (int)((float)piVar16[0x55f] + fVar42);
    }
    cVar2 = FUN_007706e0(4,0);
    if ((((cVar2 != '\0') ||
         ((cVar2 = FUN_009305f0(0x22), cVar2 != '\0' && (cVar2 = FUN_007706e0(7,0), cVar2 != '\0')))
         ) || (cVar2 = FUN_007706e0(0xc,0), cVar2 != '\0')) ||
       (cVar2 = FUN_009305f0(0xc), cVar2 != '\0')) {
      piVar16[0x51c] = (int)((float)piVar16[0x51c] * DAT_00baa528);
      piVar16[0x55f] = (int)((float)piVar16[0x55f] * DAT_00baa528);
    }
    cVar2 = FUN_007706e0(0x136,0);
    if (cVar2 != '\0') {
      piVar16[0x51c] = (int)((float)piVar16[0x51c] + (float)piVar16[0x51c]);
      piVar16[0x55f] = (int)((float)piVar16[0x55f] + (float)piVar16[0x55f]);
    }
    cVar2 = FUN_007706e0(0x231,0);
    if (cVar2 == '\0') {
      cVar2 = FUN_007706e0(0x14a,0);
      if (cVar2 != '\0') {
        piVar16[0x51c] = (int)((float)piVar16[0x51c] * DAT_00baa198);
        fVar43 = (float)piVar16[0x55f] * DAT_00baa198;
        goto LAB_00766f9a;
      }
    }
    else {
      piVar16[0x51c] = (int)((float)piVar16[0x51c] * DAT_00baa1f8);
      fVar43 = (float)piVar16[0x55f] * DAT_00baa1f8;
LAB_00766f9a:
      piVar16[0x55f] = (int)fVar43;
    }
    cVar2 = FUN_007706e0(0xf5,0);
    if ((cVar2 != '\0') || (piVar16[0x6bb] == 0x41)) {
      piVar16[0x51c] = (int)((float)piVar16[0x51c] * DAT_00baa3a4);
      piVar16[0x55f] = (int)((float)piVar16[0x55f] * DAT_00baa3a4);
    }
    cVar2 = FUN_007706e0(0x175,0);
    pfVar12 = (float *)(piVar16 + 0x51c);
    pfVar13 = (float *)(piVar16 + 0x55f);
    if (cVar2 == '\0') {
      piVar16[0x62d] = 0;
      piVar16[0x62c] = 0;
      fVar43 = *pfVar12;
      fVar42 = *pfVar13;
    }
    else {
      fVar42 = (float)piVar16[0x62c] * DAT_00baa13c + (float)DAT_00baa454;
      fVar43 = fVar42 * *pfVar12;
      *pfVar12 = fVar43;
      fVar42 = fVar42 * *pfVar13;
      *pfVar13 = fVar42;
    }
    if (0 < (short)piVar16[0x765]) {
      fVar42 = DAT_00baa528;
      FUN_004e4690();
      fVar43 = fVar42 * (float)piVar16[0x51c];
      fVar42 = fVar42 * (float)piVar16[0x55f];
    }
    fVar42 = (float)piVar16[0x64f] * fVar42;
    bVar40 = (float)local_484 != DAT_00ba9fe4;
    fVar43 = (float)piVar16[0x64f] * fVar43;
    piVar16[0x51c] = (int)fVar43;
    piVar16[0x55f] = (int)fVar42;
    fVar1 = DAT_00baa730;
    if ((bVar40) && (DAT_00baa730 < fVar43)) {
      fVar44 = (float)local_484 - (float)DAT_00baa454;
      piVar16[0x51c] = (int)((fVar43 - DAT_00baa730) * fVar44 + fVar43);
      piVar16[0x55f] = (int)((fVar42 - fVar1) * fVar44 + fVar42);
    }
    FUN_00863e90(piVar16,1);
    iVar5 = FUN_007cb6e0(0x42);
    piVar16[0x51c] = (int)((float)iVar5 * DAT_00baa2d0 + (float)piVar16[0x51c]);
    if (piVar16[0xb] == 1) {
      FUN_007ce270();
      cVar2 = FUN_007539f0();
      if (cVar2 == '\0') {
        piVar16[0x51c] = 0x40600000;
      }
    }
    if ((piVar16[0xb] == 0) && (iVar5 = FUN_00421770(), iVar5 != 0)) {
      uVar7 = FUN_00421770();
      iVar5 = FUN_009569a0(uVar7);
      if (*(char *)(iVar5 + 0x7c) != '\0') {
        local_4f0 = 0x42c80000;
        piVar14 = (int *)FUN_0041cb70();
        piVar16[0x51c] = *piVar14;
      }
    }
    if (piVar16[0xb] == 1) {
      if ((piVar16[0x6bb] == 0x3b) &&
         (iVar5 = __RTDynamicCast(piVar16[0xef],0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor
                                  ,&IsaacRepentancePlus::Entity_Player::RTTI_Type_Descriptor,0),
         iVar5 != 0)) {
        iVar5 = FUN_007cb6e0(0xb4);
        pfVar12 = local_464;
        if (iVar5 == 2) {
          *local_464 = DAT_00baa380 * *local_464;
        }
        else {
          if (iVar5 != 3) goto LAB_00767233;
          *local_464 = (float)DAT_00baa454 * *local_464;
        }
      }
      else {
LAB_00767233:
        *local_464 = DAT_00baa2d0 * *local_464;
        pfVar12 = local_464;
      }
    }
    else {
      pfVar12 = (float *)(piVar16 + 0x51c);
    }
    if (*(char *)((int)piVar16 + 0x20a9) == '\0') {
      cVar2 = FUN_007db700();
      if (cVar2 != '\0') {
        piVar16[0x51c] = (int)((float)piVar16[0x51c] * DAT_00baa1d4);
      }
    }
    else {
      *pfVar12 = *pfVar12 * DAT_00baa1d4;
    }
    cVar2 = FUN_00431760(3);
    if (cVar2 != '\0') {
      piVar16[0x51c] = (int)((float)piVar16[0x51c] + DAT_00baa904);
      piVar16[0x55f] = (int)((float)piVar16[0x55f] + DAT_00baa904);
    }
    piVar14 = (int *)FUN_0041cb70();
    piVar16[0x51c] = *piVar14;
    piVar14 = (int *)FUN_0041cb70();
    piVar16[0x55f] = *piVar14;
    FUN_00417850();
    cVar2 = FUN_00429550();
    if (cVar2 != '\0') {
      FUN_00417850();
      piVar14 = (int *)FUN_004176f0();
      (**(code **)(*piVar14 + 0x68))(piVar16,piVar16 + 0x51c);
    }
  }
  uVar4 = piVar16[0x55d];
  if ((uVar4 & 4) != 0) {
    if (local_471 == '\0') {
      piVar16 = (int *)FUN_0042c810(0x2f);
      iVar5 = *piVar16;
      piVar16 = (int *)FUN_0042c810(0x30);
      local_460 = (code *)(float)(*piVar16 - iVar5);
    }
    else {
      local_460 = (code *)0x0;
    }
    local_4f4 = FUN_00770ca0(0x23c,0);
    local_4f8 = 1;
    local_4fc = FUN_00770ca0(0x136,0);
    local_500 = 1;
    piVar16 = (int *)FUN_0041cb60();
    iVar5 = *piVar16;
    iVar6 = FUN_00770ca0(0xb7,0);
    iVar8 = FUN_00770ca0(0x156,0);
    iVar9 = FUN_00930a70(0x156);
    iVar10 = FUN_00770ca0(0x29d,0);
    piVar16 = local_45c;
    iVar11 = FUN_00770ca0(0x18d,0);
    iVar17 = FUN_00770ca0(0x155,0);
    iVar18 = FUN_00770ca0(0x153,0);
    iVar19 = FUN_00770ca0(0xc2,0);
    iVar20 = FUN_00770ca0(0xb0,0);
    local_488 = (int *)((float)(iVar20 + iVar10 + (((iVar6 - iVar5) - iVar8) - iVar9) + iVar11 +
                                         iVar17 + iVar18 + iVar19) * DAT_00baa164);
    iVar5 = FUN_00770ca0(0x234,0);
    iVar6 = FUN_00770ca0(0xff,0);
    iVar8 = FUN_00770ca0(0x8f,0);
    iVar9 = FUN_00930a70(0x8f);
    local_470 = (int *)((float)(iVar9 + iVar5 + iVar6 + iVar8) * DAT_00baa198);
    iVar5 = FUN_00770ca0(0xa5,0);
    local_464 = (float *)((float)iVar5 * _DAT_00baa1c8 + (float)DAT_00baa454 + (float)local_470 +
                          (float)local_488 + (float)local_460 * DAT_00baa154);
    iVar5 = FUN_00770ca0(0xb6,0);
    local_464 = (float *)((float)local_464 - (float)iVar5 * DAT_00baa1d4);
    iVar5 = FUN_00770ca0(0xd5,0);
    local_464 = (float *)((float)local_464 - (float)iVar5 * DAT_00baa154);
    piVar14 = (int *)FUN_0041cb60();
    local_464 = (float *)((float)local_464 - (float)*piVar14 * DAT_00baa2d0);
    iVar5 = FUN_00770ca0(0x150,0);
    local_464 = (float *)((float)local_464 - (float)iVar5 * DAT_00baa280);
    iVar5 = FUN_00770ca0(0x14b,0);
    local_464 = (float *)((float)local_464 - (float)iVar5 * DAT_00baa1f8);
    iVar5 = FUN_00930a70(0x19f);
    local_464 = (float *)((float)local_464 - (float)iVar5 * DAT_00baa1f8);
    iVar5 = FUN_00770ca0(0x149,0);
    if (((char)piVar16[0x80b] == '\0') && (*(char *)((int)piVar16 + 0x20a9) == '\0')) {
      iVar6 = piVar16[0x54c];
    }
    else {
      iVar6 = 0;
    }
    fVar43 = ((float)iVar6 + (float)puStack_34) * DAT_00baa198 +
             (float)iVar5 * DAT_00baa198 + (float)local_464;
    piVar16[0x519] = (int)fVar43;
    cVar2 = FUN_00771550(0x65,0);
    if ((cVar2 != '\0') && (local_479 != false)) {
      iVar5 = FUN_007cb6e0(0x65);
      fVar43 = (float)iVar5 * DAT_00baa1f8 + (float)piVar16[0x519];
      piVar16[0x519] = (int)fVar43;
    }
    cVar2 = FUN_00771550(100,0);
    if ((cVar2 != '\0') && (local_47a != false)) {
      iVar5 = FUN_007cb6e0(100);
      fVar43 = (float)iVar5 * DAT_00baa120 + (float)piVar16[0x519];
      piVar16[0x519] = (int)fVar43;
    }
    iVar5 = piVar16[0x4f0];
    if (iVar5 == 6) {
      fVar43 = (float)piVar16[0x519] + _DAT_00baa200;
LAB_007677a7:
      piVar16[0x519] = (int)fVar43;
    }
    else {
      if ((iVar5 == 9) || (iVar5 == 0x1e)) {
        fVar43 = (float)piVar16[0x557] + (float)piVar16[0x519];
        goto LAB_007677a7;
      }
      if (iVar5 == 0x13) {
        fVar43 = (float)piVar16[0x519] + DAT_00baa154;
        goto LAB_007677a7;
      }
      if (iVar5 == 0x14) {
        fVar43 = (float)piVar16[0x519] - DAT_00baa154;
        goto LAB_007677a7;
      }
    }
    FUN_007538b0();
    fVar43 = fVar43 * DAT_00baa198 + (float)piVar16[0x519];
    piVar16[0x519] = (int)fVar43;
    if (0 < piVar16[0x633]) {
      piVar16[0x519] = (int)(fVar43 + DAT_00baa2d0);
    }
    cVar2 = FUN_009305f0(0x1ba);
    if (cVar2 != '\0') {
      piVar16[0x519] = (int)((float)piVar16[0x519] + DAT_00baa198);
    }
    FUN_0042ca00();
    uVar7 = FUN_0072fda0(0x2a);
    cVar2 = FUN_009305c0(uVar7);
    if (cVar2 != '\0') {
      piVar16[0x519] = (int)((float)piVar16[0x519] - (float)DAT_00baa454);
    }
    iVar5 = FUN_007cb6e0(0x1b);
    piVar16[0x519] = (int)((float)iVar5 * DAT_00baa2d0 + (float)piVar16[0x519]);
    iVar5 = FUN_00770ca0(0x22a,0);
    piVar16[0x519] = (int)((float)iVar5 * DAT_00baa198 + (float)piVar16[0x519]);
    cVar2 = FUN_007706e0(5,0);
    if ((cVar2 != '\0') || (cVar2 = FUN_009305f0(5), cVar2 != '\0')) {
      piVar16[0x519] = (int)((float)piVar16[0x519] * DAT_00baa554);
    }
    pfVar12 = (float *)(piVar16 + 0x519);
    cVar2 = FUN_007706e0(0x95,0);
    if (cVar2 == '\0') {
      fVar43 = (float)piVar16[0x519];
    }
    else {
      fVar43 = *pfVar12 * DAT_00baa3a4;
      *pfVar12 = fVar43;
    }
    if ((piVar16[0xb] == 1) && (piVar16[0x6bb] == 0x15)) {
      *pfVar12 = fVar43 * DAT_00baa2d0;
    }
    iVar5 = FUN_007cb6e0(0x42);
    piVar14 = DAT_00baa454;
    fVar43 = *pfVar12 - (float)iVar5 * DAT_00baa2d0;
    bVar40 = (float)local_484 != (float)DAT_00baa454;
    *pfVar12 = fVar43;
    if ((bVar40) && (fVar42 = fVar43 - (float)piVar14, DAT_00ba9fe4 < fVar42)) {
      *pfVar12 = ((float)local_484 - (float)piVar14) * fVar42 + fVar43;
    }
    FUN_00863e90(piVar16,4);
    if ((piVar16[0xb] == 0) && (iVar5 = FUN_00421770(), iVar5 != 0)) {
      uVar7 = FUN_00421770();
      iVar5 = FUN_009569a0(uVar7);
      if (*(char *)(iVar5 + 0x7d) != '\0') {
        local_504 = 0x3f800000;
        pfVar13 = (float *)FUN_0040c780();
        *pfVar12 = *pfVar13;
      }
    }
    iVar5 = FUN_007db8d0();
    if (iVar5 != -1) {
      local_508 = 0x40400000;
      pfVar13 = (float *)FUN_0041cb70();
      *pfVar12 = *pfVar13;
    }
    pfVar13 = (float *)FUN_0041cb70();
    *pfVar12 = *pfVar13;
    uVar4 = piVar16[0x55d];
  }
  piVar36 = local_468;
  piVar14 = local_45c;
  if ((uVar4 & 8) != 0) {
    pfVar12 = (float *)(piVar16 + 0x520);
    *pfVar12 = 260.0;
    piVar16[0x51d] = -0x3e420000;
    piVar16[0x51e] = 0;
    piVar16[0x51f] = 0;
    iVar5 = piVar16[0x4f0];
    if ((((iVar5 == 2) || (iVar5 == 8)) || (iVar5 == 7)) ||
       (((iVar5 == 0x17 || (iVar5 == 0x18)) ||
        ((iVar5 == 0x1d || (cVar2 = FUN_00930640(0xa2), cVar2 != '\0')))))) {
      fVar43 = *pfVar12 - DAT_00baa9a0;
LAB_00767b03:
      *pfVar12 = fVar43;
    }
    else {
      iVar5 = local_45c[0x4f0];
      if ((iVar5 == 6) || (iVar5 == 0x1b)) {
LAB_00767ac2:
        fVar43 = *pfVar12 - DAT_00baa950;
        goto LAB_00767b03;
      }
      if ((iVar5 == 9) || (iVar5 == 0x1e)) {
        fVar43 = (float)local_45c[0x556] + *pfVar12;
        goto LAB_00767b03;
      }
      if (iVar5 == 0x13) goto LAB_00767ac2;
      if (iVar5 == 0x14) {
        fVar43 = *pfVar12 + DAT_00baa950;
        goto LAB_00767b03;
      }
    }
    if (((char)local_45c[0x80b] == '\0') && (*(char *)((int)local_45c + 0x20a9) == '\0')) {
      local_460 = (code *)local_45c[0x54b];
    }
    else {
      local_460 = (code *)0x0;
    }
    if (local_471 == '\0') {
      piVar16 = (int *)FUN_0042c810(0xc);
      iVar5 = *piVar16;
      piVar16 = (int *)FUN_0042c810(0xb);
      local_470 = (int *)((float)iVar5 * DAT_00baa2d0 - (float)*piVar16 * DAT_00baa280);
    }
    else {
      local_470 = (int *)0x0;
    }
    piVar14 = local_45c;
    iVar5 = FUN_00770ca0(0x47,0);
    iVar6 = FUN_00770ca0(0xc,0);
    iVar8 = FUN_00930a70(0x47);
    iVar9 = FUN_00930a70(0xc);
    local_460 = (code *)((float)(iVar9 + (int)local_460 + iVar5 + iVar6 + iVar8) + local_40[2]);
    iVar5 = FUN_00770ca0(0x1e,0);
    local_460 = (code *)((float)iVar5 + (float)local_460);
    iVar5 = FUN_00770ca0(0x1f,0);
    local_460 = (code *)((float)iVar5 * DAT_00baa528 + (float)local_460);
    iVar5 = FUN_00770ca0(0x18d,0);
    local_460 = (code *)((float)iVar5 + (float)local_460);
    iVar5 = FUN_00770ca0(0x1d,0);
    local_460 = (code *)((float)iVar5 + (float)local_460 + (float)local_470);
    iVar5 = FUN_00770ca0(0x153,0);
    local_460 = (code *)((float)iVar5 + (float)local_460);
    iVar5 = FUN_00770ca0(0x159,0);
    local_460 = (code *)((float)iVar5 + (float)local_460);
    iVar5 = FUN_00930a70(0x159);
    local_460 = (code *)((float)iVar5 + (float)local_460);
    iVar5 = FUN_00770ca0(0xe,0);
    local_460 = (code *)((float)iVar5 + (float)local_460);
    iVar5 = FUN_00930a70(0xe);
    local_460 = (code *)((float)iVar5 + (float)local_460);
    iVar5 = FUN_00770ca0(0x172,0);
    local_460 = (code *)((float)iVar5 + (float)local_460);
    iVar5 = FUN_00770ca0(0xbd,0);
    local_460 = (code *)((float)iVar5 + (float)local_460);
    iVar5 = FUN_00770ca0(0x1c7,0);
    local_460 = (code *)((float)iVar5 + (float)local_460);
    iVar5 = FUN_00770ca0(0x163,0);
    local_460 = (code *)((float)iVar5 + (float)local_460);
    iVar5 = FUN_00770ca0(0x293,0);
    local_460 = (code *)((float)iVar5 + (float)local_460);
    iVar5 = FUN_00770ca0(0x29d,0);
    local_460 = (code *)(((float)iVar5 + (float)local_460) * DAT_00baa9d0);
    iVar5 = FUN_00770ca0(0x1ce,0);
    iVar6 = FUN_00770ca0(0x1c5,0);
    iVar8 = FUN_00770ca0(0xc5,0);
    iVar9 = FUN_00770ca0(0x79,0);
    iVar10 = FUN_00770ca0(0x6e,0);
    iVar11 = FUN_00770ca0(0x65,0);
    iVar17 = FUN_00930a70(0x79);
    local_46c = (char *)((float)(iVar17 + iVar5 + iVar6 + iVar8 + iVar9 + iVar10 + iVar11) *
                         DAT_00baa950 + (float)local_460);
    iVar5 = FUN_00770ca0(0x150,0);
    local_46c = (char *)((float)local_46c - (float)iVar5 * DAT_00baa950);
    iVar5 = FUN_00770ca0(0x171,0);
    local_460 = (code *)((float)iVar5 * DAT_00baaa00 + (float)local_46c);
    iVar5 = FUN_00770ca0(0x18a,0);
    fVar43 = (float)iVar5 * DAT_00baaa00 + (float)local_460 + (float)piVar14[0x520];
    piVar14[0x520] = (int)fVar43;
    cVar2 = FUN_007706e0(0x23c,0);
    if (cVar2 != '\0') {
      piVar14[0x51d] = (int)((float)piVar14[0x51d] - DAT_00baa7e8);
      fVar43 = (float)piVar14[0x520] + DAT_00baa9a0;
      piVar14[0x520] = (int)fVar43;
    }
    cVar2 = FUN_007706e0(0x252,0);
    if (cVar2 != '\0') {
      fVar43 = (float)piVar14[0x51d] - DAT_00baa7e8;
      piVar14[0x51d] = (int)fVar43;
    }
    cVar2 = FUN_007706e0(0x256,0);
    if ((cVar2 != '\0') || (cVar2 = FUN_009305f0(0x2b0), cVar2 != '\0')) {
      fVar43 = (float)piVar14[0x51d] * DAT_00baa280;
      piVar14[0x51d] = (int)fVar43;
    }
    cVar2 = FUN_007706e0(0x2cc,0);
    if (cVar2 != '\0') {
      fVar43 = (float)((piVar14[0x7ef] / 3 + 1) / 3) * (float)DAT_00baa81c + (float)piVar14[0x520];
      piVar14[0x520] = (int)fVar43;
    }
    FUN_007538a0();
    piVar14[0x520] = (int)(fVar43 * DAT_00baa950 + (float)piVar14[0x520]);
    cVar2 = FUN_009305f0(0x271);
    fVar43 = DAT_00baa9a0;
    pfVar12 = (float *)(piVar14 + 0x520);
    if (cVar2 == '\0') {
      fVar42 = (float)piVar14[0x520];
    }
    else {
      piVar14[0x51f] = 0x3f4ccccd;
      piVar14[0x51d] = (int)((float)piVar14[0x51d] - fVar43);
      fVar42 = *pfVar12 + fVar43;
      *pfVar12 = fVar42;
    }
    if (0 < piVar14[0x633]) {
      *pfVar12 = fVar42 + fVar43;
    }
    cVar2 = FUN_00771550(0x65,0);
    if ((cVar2 != '\0') && (local_479 != false)) {
      iVar5 = FUN_007cb6e0(0x65);
      piVar14[0x520] = (int)((float)iVar5 * DAT_00baa950 + (float)piVar14[0x520]);
    }
    cVar2 = FUN_00771550(100,0);
    if ((cVar2 != '\0') && (local_47a != false)) {
      iVar5 = FUN_007cb6e0(100);
      piVar14[0x520] = (int)((float)iVar5 * DAT_00baa8d0 + (float)piVar14[0x520]);
    }
    cVar2 = FUN_009305f0(0x1ba);
    if (cVar2 != '\0') {
      piVar14[0x520] = (int)((float)piVar14[0x520] + DAT_00baa950);
    }
    FUN_0042ca00();
    uVar7 = FUN_0072fda0(0x29);
    cVar2 = FUN_009305c0(uVar7);
    if (cVar2 != '\0') {
      piVar14[0x51d] = (int)((float)piVar14[0x51d] - DAT_00baa8d0);
      piVar14[0x520] = (int)((float)piVar14[0x520] + DAT_00baaa00);
    }
    cVar2 = FUN_007706e0(0x197,0);
    if (((cVar2 != '\0') && (cVar2 = FUN_009305f0(0x197), cVar2 != '\0')) && (piVar14[0x64b] == 3))
    {
      piVar14[0x520] = (int)((float)piVar14[0x520] + DAT_00baaa00);
    }
    cVar2 = FUN_007706e0(0x95,0);
    if ((cVar2 == '\0') && (cVar2 = FUN_007706e0(0x213,0), cVar2 == '\0')) {
      cVar2 = FUN_007706e0(0xe0,0);
      if (cVar2 != '\0') {
LAB_00768248:
        piVar14[0x520] = (int)((float)piVar14[0x520] * DAT_00baa3a4);
      }
    }
    else {
      cVar2 = FUN_007706e0(0xe5,0);
      if (cVar2 == '\0') {
        piVar14[0x51f] = 0x3f4ccccd;
        goto LAB_00768248;
      }
    }
    cVar2 = FUN_007706e0(0xe9,0);
    if (cVar2 != '\0') {
      piVar14[0x520] = (int)((float)piVar14[0x520] + DAT_00baaaec);
      piVar14[0x51f] = (int)((float)piVar14[0x51f] * DAT_00baa06c);
    }
    cVar2 = FUN_007706e0(0x133,0);
    if ((cVar2 != '\0') || (iVar5 = FUN_007c7960(), iVar5 == 0x133)) {
      piVar14[0x520] = (int)((float)piVar14[0x520] + DAT_00baa8d0);
    }
    cVar2 = FUN_007706e0(0xd6,0);
    if ((cVar2 != '\0') || (cVar2 = FUN_009305f0(0xd6), cVar2 != '\0')) {
      piVar14[0x520] = (int)((float)piVar14[0x520] + DAT_00baa950);
    }
    cVar2 = FUN_00771550(0x1a,0);
    if ((cVar2 != '\0') && (cVar2 = FUN_005b1780(1), cVar2 != '\0')) {
      iVar5 = FUN_007cb6e0(0x1a);
      piVar14[0x520] = (int)((float)iVar5 * DAT_00baa950 + (float)piVar14[0x520]);
    }
    cVar2 = FUN_00771550(0x60,0);
    if (cVar2 != '\0') {
      iVar5 = FUN_007cb6e0(0x60);
      piVar14[0x520] = (int)((float)iVar5 * DAT_00baa950 + (float)piVar14[0x520]);
    }
    iVar5 = FUN_00421770();
    if (iVar5 != 0) {
      uVar7 = FUN_00421770();
      iVar5 = FUN_009569a0(uVar7);
      if (*(char *)(iVar5 + 0x7e) != '\0') {
        piVar14[0x520] = (int)((float)piVar14[0x520] + DAT_00baab54);
      }
    }
    cVar2 = FUN_009305f0(0xc0);
    if (cVar2 != '\0') {
      piVar14[0x51d] = (int)((float)piVar14[0x51d] + (float)piVar14[0x51d]);
      piVar14[0x51e] = (int)((float)piVar14[0x51e] * DAT_00baa2d0);
      piVar14[0x520] = (int)((float)piVar14[0x520] + DAT_00baaa00);
    }
    cVar2 = FUN_00771550(0x41,0);
    if (cVar2 != '\0') {
      iVar5 = FUN_007cb6e0(0x41);
      piVar14[0x51d] = (int)(((float)iVar5 + (float)iVar5) * (float)piVar14[0x51d]);
      iVar5 = FUN_007cb6e0(0x41);
      piVar14[0x51e] = (int)((float)iVar5 * DAT_00baa2d0 * (float)piVar14[0x51e]);
      iVar5 = FUN_007cb6e0(0x41);
      piVar14[0x520] = (int)((float)iVar5 * DAT_00baaa00 + (float)piVar14[0x520]);
    }
    cVar2 = FUN_007706e0(6,0);
    if ((cVar2 == '\0') && (cVar2 = FUN_009305f0(6), cVar2 == '\0')) {
      cVar2 = FUN_007706e0(0x1b8,0);
      if (cVar2 != '\0') {
        piVar14[0x51d] = (int)((float)piVar14[0x51d] + DAT_00baa868);
      }
    }
    else {
      piVar14[0x51d] = (int)((float)piVar14[0x51d] + DAT_00baa868);
      local_50c = 0x43480000;
      local_510 = (float)piVar14[0x520] - DAT_00baa950;
      pfVar12 = (float *)FUN_0041cb70();
      local_514 = *pfVar12 * DAT_00baa3a4;
      piVar16 = (int *)FUN_0040c780();
      piVar14[0x520] = *piVar16;
    }
    cVar2 = FUN_007706e0(5,0);
    if ((cVar2 != '\0') || (cVar2 = FUN_009305f0(5), cVar2 != '\0')) {
      piVar14[0x520] = (int)((float)piVar14[0x520] + (float)piVar14[0x520] + DAT_00baa950);
    }
    iVar5 = FUN_007db8d0();
    piVar16 = DAT_00baa454;
    pfVar12 = (float *)(piVar14 + 0x520);
    if (iVar5 == 5) {
      fVar43 = *pfVar12 + DAT_00baaa94;
    }
    else {
      fVar43 = (float)piVar14[0x520];
    }
    fVar43 = fVar43 * (float)piVar14[0x651];
    bVar40 = (float)local_484 != (float)DAT_00baa454;
    *pfVar12 = fVar43;
    if ((bVar40) && (DAT_00baaaec < fVar43)) {
      *pfVar12 = (fVar43 - DAT_00baaaec) * ((float)local_484 - (float)piVar16) + fVar43;
    }
    FUN_00863e90(piVar14,8);
    if ((float)piVar14[0x520] <= DAT_00baa904 && DAT_00baa904 != (float)piVar14[0x520]) {
      piVar14[0x520] = 0x42200000;
    }
    piVar36 = piVar14 + 0x542;
    if (0.0 < (float)piVar14[0x51f]) {
      piVar14[0x51f] = (int)((float)piVar14[0x519] * (float)piVar14[0x519] * (float)piVar14[0x51f]);
    }
  }
  uVar4 = piVar14[0x55d];
  if ((uVar4 & 0x10) != 0) {
    _DAT_00c5c3d4 = piVar14[0x553];
    local_480 = 0.0;
    if ((uint)piVar14[0x4f0] < 0x29) {
      local_480 = *(float *)(&DAT_00c5c3b0 + piVar14[0x4f0] * 4);
    }
    _DAT_00c5c428 = _DAT_00c5c3d4;
    cVar2 = FUN_00930640(0xa2);
    if (cVar2 != '\0') {
      local_480 = DAT_00c5c3cc;
    }
    if (local_471 == '\0') {
      piVar16 = (int *)FUN_0042c810(0xe);
      iVar5 = *piVar16;
      piVar16 = (int *)FUN_0042c810(0xd);
      local_460 = (code *)((float)iVar5 * DAT_00baa2d0 - (float)*piVar16 * DAT_00baa280);
    }
    else {
      local_460 = (code *)0x0;
    }
    iVar5 = FUN_007db860();
    if (iVar5 < 1) {
      local_46c = (char *)FUN_00770ca0(0x8f,0);
      iVar5 = FUN_00930a70(0x8f);
      local_46c = (char *)((int)local_46c + iVar5);
    }
    else {
      local_46c = (char *)0x0;
    }
    iVar5 = FUN_00770ca0(0xe,0);
    local_5b8 = FUN_00930a70(0xe);
    local_5b8 = iVar5 + local_5b8;
    local_5b4 = 1;
    iVar5 = FUN_00770ca0(0xd,0);
    local_5b0 = FUN_00930a70(0xd);
    local_5b0 = iVar5 + local_5b0;
    local_5ac = 1;
    iVar5 = FUN_00770ca0(0xe8,0);
    iVar6 = FUN_00770ca0(0x77,0);
    iVar8 = FUN_00770ca0(0x1c,0);
    iVar9 = FUN_00770ca0(0x1b,0);
    iVar10 = FUN_00930a70(0x42);
    local_460 = (code *)((float)(iVar10 + iVar5 + iVar6 + iVar8 + iVar9) + (float)local_460);
    iVar5 = FUN_00770ca0(0x154,0);
    local_460 = (code *)((float)iVar5 + (float)local_460);
    iVar5 = FUN_00770ca0(0xc,0);
    local_460 = (code *)((float)iVar5 + (float)local_460);
    iVar5 = FUN_00930a70(0xc);
    local_460 = (code *)((float)iVar5 + (float)local_460);
    iVar5 = FUN_00770ca0(0x47,0);
    local_460 = (code *)((float)iVar5 + (float)local_460);
    iVar5 = FUN_00930a70(0x47);
    local_460 = (code *)((float)iVar5 + (float)local_460);
    iVar5 = FUN_00770ca0(0x65,0);
    local_460 = (code *)((float)iVar5 + (float)local_460);
    iVar5 = FUN_00930a70(0x7a);
    local_460 = (code *)((float)iVar5 + (float)local_460);
    iVar5 = FUN_00770ca0(0x78,0);
    local_460 = (code *)((float)iVar5 + (float)local_460);
    iVar5 = FUN_00930a70(0x78);
    local_460 = (code *)((float)iVar5 + (float)local_460 + (float)(int)local_46c);
    iVar5 = FUN_00770ca0(0x52,0);
    local_460 = (code *)((float)iVar5 + (float)local_460);
    iVar5 = FUN_00770ca0(0x23b,0);
    local_460 = (code *)((float)iVar5 + (float)local_460);
    iVar5 = FUN_00930ae0(0x6e);
    local_470 = (int *)(((float)iVar5 + (float)local_460) * DAT_00baa1f8);
    iVar5 = FUN_00770ca0(0x46,0);
    iVar6 = FUN_00930a70(0x46);
    local_460 = (code *)((float)(iVar5 + iVar6) * DAT_00baa2d0);
    iVar5 = FUN_00770ca0(0x24e,0);
    local_460 = (code *)((float)iVar5 + (float)local_460);
    iVar5 = FUN_00930a70(0x2c0);
    local_460 = (code *)(((float)iVar5 + (float)local_460) * DAT_00baa280);
    piVar16 = (int *)FUN_0041cb60();
    iVar5 = *piVar16;
    piVar16 = (int *)FUN_0041cb60();
    iVar8 = FUN_00770ca0(0x5a,0);
    iVar6 = *piVar16;
    iVar9 = FUN_00770ca0(0x81,0);
    iVar10 = FUN_00770ca0(0x79,0);
    iVar11 = FUN_00930a70(0x79);
    iVar17 = FUN_00770ca0(0x29d,0);
    iVar18 = FUN_00770ca0(0xbd,0);
    iVar19 = FUN_00770ca0(0x4f,0);
    iVar20 = FUN_00930a70(0x2b0);
    piVar14 = local_45c;
    local_460 = (code *)((float)(iVar20 + ((((iVar6 - iVar8) - iVar9) - iVar10) - iVar11) + iVar17 +
                                          iVar18 + iVar19) * DAT_00baa198 +
                        (float)iVar5 * DAT_00baa1f8 + local_480 + (float)DAT_00baa454 +
                        (float)local_460 + (float)local_470);
    iVar5 = FUN_00770ca0(0x1bd,0);
    if (((char)piVar14[0x80b] == '\0') && (*(char *)((int)piVar14 + 0x20a9) == '\0')) {
      iVar6 = piVar14[0x548];
    }
    else {
      iVar6 = 0;
    }
    piVar14[0x55a] =
         (int)(((float)iVar6 + (float)local_30) * DAT_00baa198 +
              (float)iVar5 * DAT_00baa120 + (float)local_460);
    if (((0x28 < (uint)piVar14[0x4f0]) ||
        (DAT_00ba9fe4 <= *(float *)(&DAT_00c5c3b0 + piVar14[0x4f0] * 4))) &&
       ((cVar2 = FUN_00930680(0x3e), cVar2 != '\0' || (cVar2 = FUN_00930680(0x41), cVar2 != '\0'))))
    {
      piVar14[0x55a] = (int)((float)piVar14[0x55a] - DAT_00baa120);
    }
    piVar36 = piVar14 + 0x542;
    iVar5 = FUN_00930ae0(0x36);
    if (0 < iVar5) {
      piVar14[0x55a] = (int)((float)iVar5 * DAT_00baa0d0 + (float)piVar14[0x55a]);
    }
    iVar5 = FUN_00930a70(0x246);
    local_460 = (code *)((float)iVar5 * DAT_00baa0a0);
    iVar5 = FUN_00930ae0(0x47);
    fVar43 = (float)piVar14[0x55a] - ((float)iVar5 * DAT_00baa0dc + (float)local_460);
    piVar14[0x55a] = (int)fVar43;
    cVar2 = FUN_007706e0(0x252,0);
    if (cVar2 != '\0') {
      fVar43 = DAT_00baad14;
      FUN_00a155c0();
      fVar43 = fVar43 + (float)piVar14[0x55a];
      piVar14[0x55a] = (int)fVar43;
    }
    cVar2 = FUN_007706e0(0x2b7,0);
    if ((cVar2 != '\0') && (local_47c == '\0')) {
      fVar42 = 0.0;
      FUN_0042f2a0();
      fVar43 = fVar42 * DAT_00baa0d0;
      piVar14[0x55a] = (int)(fVar42 * DAT_00baa08c * fVar42 + fVar43 + (float)piVar14[0x55a]);
    }
    cVar2 = FUN_007706e0(0x2cc,0);
    if (cVar2 != '\0') {
      fVar43 = (float)(piVar14[0x7ef] / 9) * DAT_00baa0a0 + (float)piVar14[0x55a];
      piVar14[0x55a] = (int)fVar43;
    }
    FUN_00753890();
    piVar14[0x55a] = (int)(fVar43 * DAT_00baa198 + (float)piVar14[0x55a]);
    cVar2 = FUN_00771550(0x65,0);
    if ((cVar2 != '\0') && (local_479 != false)) {
      iVar5 = FUN_007cb6e0(0x65);
      piVar14[0x55a] = (int)((float)iVar5 * DAT_00baa2d0 + (float)piVar14[0x55a]);
    }
    cVar2 = FUN_00771550(100,0);
    if ((cVar2 != '\0') && (local_47a != false)) {
      iVar5 = FUN_007cb6e0(100);
      piVar14[0x55a] = (int)((float)iVar5 * DAT_00baa1d4 + (float)piVar14[0x55a]);
    }
    cVar2 = FUN_009305f0(0x4d);
    if ((cVar2 != '\0') || (cVar2 = FUN_009305f0(0x12a), cVar2 != '\0')) {
      piVar14[0x55a] = (int)((float)piVar14[0x55a] + _DAT_00baa1ec);
    }
    cVar2 = FUN_00771550(0x25,0);
    if (cVar2 == '\0') {
      fVar43 = (float)piVar14[0x55a];
      fVar42 = DAT_00baa154;
    }
    else {
      iVar5 = FUN_007cb6e0(0x25);
      fVar42 = DAT_00baa154;
      fVar43 = (float)iVar5 * DAT_00baa154 + (float)piVar14[0x55a];
      piVar14[0x55a] = (int)fVar43;
    }
    if (0 < piVar14[0x632]) {
      piVar14[0x55a] = (int)(fVar43 + fVar42);
    }
    cVar2 = FUN_009305f0(0x53);
    if (cVar2 != '\0') {
      piVar14[0x55a] = (int)((float)piVar14[0x55a] - DAT_00baa17c);
    }
    cVar2 = FUN_007706e0(0xe6,0);
    if (cVar2 != '\0') {
      piVar14[0x55a] = (int)((float)piVar14[0x55a] + DAT_00baa198);
    }
    cVar2 = FUN_007aa7c0(5);
    if (cVar2 != '\0') {
      piVar14[0x55a] = (int)((float)piVar14[0x55a] + DAT_00baa154);
    }
    cVar2 = FUN_007aa7c0(0xe);
    if (cVar2 != '\0') {
      piVar14[0x55a] = (int)((float)piVar14[0x55a] + DAT_00baa198);
    }
    cVar2 = FUN_007706e0(0x82,0);
    if ((cVar2 != '\0') || (cVar2 = FUN_007706e0(0xb5,0), cVar2 != '\0')) {
      local_5a8 = 0x3fc00000;
      piVar16 = (int *)FUN_0041cb70();
      piVar14[0x55a] = *piVar16;
    }
    cVar2 = FUN_007706e0(299,0);
    if ((cVar2 != '\0') || (iVar5 = FUN_007c7960(), iVar5 == 299)) {
      piVar14[0x55a] = (int)((float)piVar14[0x55a] - DAT_00baa1f8);
      cVar2 = FUN_009305f0(299);
      if (cVar2 != '\0') {
        piVar14[0x55a] = (int)((float)piVar14[0x559] + (float)piVar14[0x55a]);
      }
    }
    cVar2 = FUN_007706e0(300,0);
    if ((cVar2 != '\0') || (iVar5 = FUN_007c7960(), iVar5 == 300)) {
      piVar14[0x55a] = (int)((float)piVar14[0x55a] + DAT_00baa1d4);
    }
    cVar2 = FUN_007706e0(0x132,0);
    if ((cVar2 != '\0') || (iVar5 = FUN_007c7960(), iVar5 == 0x132)) {
      piVar14[0x55a] = (int)((float)piVar14[0x55a] + DAT_00baa198);
    }
    cVar2 = FUN_007706e0(0x133,0);
    if ((cVar2 != '\0') || (iVar5 = FUN_007c7960(), iVar5 == 0x133)) {
      piVar14[0x55a] = (int)((float)piVar14[0x55a] + DAT_00baa120);
    }
    cVar2 = FUN_007706e0(0x13a,0);
    if (cVar2 != '\0') {
      piVar14[0x55a] = (int)((float)piVar14[0x55a] - DAT_00baa280);
    }
    cVar2 = FUN_007706e0(0x197,0);
    if (((cVar2 != '\0') && (cVar2 = FUN_009305f0(0x197), cVar2 != '\0')) && (piVar14[0x64b] == 2))
    {
      piVar14[0x55a] = (int)((float)piVar14[0x55a] + DAT_00baa2d0);
    }
    FUN_0042ca00();
    uVar7 = FUN_0072fda0(0x2a);
    cVar2 = FUN_009305c0(uVar7);
    if (cVar2 != '\0') {
      piVar14[0x55a] = (int)((float)piVar14[0x55a] + DAT_00baa2d0);
    }
    cVar2 = FUN_00930680(0x32);
    if (cVar2 != '\0') {
      piVar14[0x55a] = (int)((float)piVar14[0x55a] + DAT_00baa2d0);
    }
    cVar2 = FUN_009305f0(0x2c1);
    if (cVar2 == '\0') {
      cVar2 = FUN_009305f0(0x1f1);
      piVar16 = DAT_00baa454;
      if (cVar2 != '\0') {
        fVar43 = (float)piVar14[0x55a] + DAT_00baa2d0;
        goto LAB_00769200;
      }
    }
    else {
      fVar43 = (float)piVar14[0x55a] + (float)DAT_00baa454;
LAB_00769200:
      piVar16 = DAT_00baa454;
      piVar14[0x55a] = (int)fVar43;
    }
    pfVar12 = (float *)(piVar14 + 0x55a);
    fVar43 = (float)piVar14[0x650] * *pfVar12;
    *pfVar12 = fVar43;
    if (((float)local_484 != (float)piVar16) && ((float)piVar16 < fVar43)) {
      *pfVar12 = (fVar43 - (float)piVar16) * ((float)local_484 - (float)piVar16) + fVar43;
    }
    FUN_00421780();
    iVar5 = FUN_004176f0();
    if (iVar5 == 0x2b) {
      piVar14[0x55a] = (int)((float)piVar14[0x55a] - (float)DAT_00baa454);
    }
    FUN_00417850();
    cVar2 = FUN_00429550();
    if (cVar2 != '\0') {
      FUN_00417850();
      piVar16 = (int *)FUN_004176f0();
      (**(code **)(*piVar16 + 100))(piVar14,piVar14 + 0x55a);
    }
    FUN_00863e90(piVar14,0x10);
    uVar4 = piVar14[0x55d];
  }
  iVar8 = DAT_00c7910c;
  iVar6 = DAT_00c79108;
  iVar5 = DAT_00c79104;
  if ((uVar4 & 0x20) == 0) {
    local_464 = (float *)(piVar14 + 0x542);
  }
  else {
    piVar14[0x522] = DAT_00c79100;
    piVar14[0x523] = iVar5;
    piVar14[0x524] = iVar6;
    piVar14[0x525] = iVar8;
    cVar2 = FUN_007706e0(0x23c,0);
    if ((cVar2 != '\0') || (cVar2 = FUN_009305f0(0x23c), cVar2 != '\0')) {
      FUN_00435bf0(&DAT_00c34b70);
    }
    cVar2 = FUN_007706e0(0x254,0);
    if ((cVar2 != '\0') || (cVar2 = FUN_009305f0(0x254), cVar2 != '\0')) {
      FUN_00435bf0(&DAT_00c349e0);
    }
    cVar2 = FUN_007706e0(0x250,0);
    if ((cVar2 != '\0') || (cVar2 = FUN_009305f0(0x250), cVar2 != '\0')) {
      FUN_00435bf0(&DAT_00c34980);
    }
    cVar2 = FUN_00771550(0x90,0);
    if (cVar2 != '\0') {
      FUN_00435bf0(&DAT_00c34950);
    }
    cVar2 = FUN_007706e0(0x23a,0);
    if (cVar2 != '\0') {
      FUN_00435bf0(&DAT_00c347f0);
    }
    cVar2 = FUN_007706e0(0xb6,0);
    if ((((((cVar2 != '\0') || (cVar2 = FUN_007706e0(3,0), cVar2 != '\0')) ||
          (cVar2 = FUN_009305f0(0xc0), cVar2 != '\0')) ||
         ((cVar2 = FUN_009305f0(3), cVar2 != '\0' || (cVar2 = FUN_007706e0(0x14b,0), cVar2 != '\0'))
         )) || ((piVar14[0xb] == 1 && (piVar14[0x6bb] == 4)))) || (0 < piVar14[0x764])) {
      FUN_00435bf0(&DAT_00c34ba0);
    }
    local_468 = piVar14 + 0x522;
    local_464 = (float *)local_468;
    cVar2 = FUN_007706e0(0x84,0);
    if (cVar2 != '\0') {
      FUN_00435bf0(&DAT_00c34b30);
      local_468 = piVar14 + 0x522;
    }
    cVar2 = FUN_007706e0(0x20c,0);
    if (cVar2 != '\0') {
      FUN_00435bf0(&DAT_00c345a0);
    }
    cVar2 = FUN_007706e0(0x105,0);
    if ((cVar2 != '\0') || (cVar2 = FUN_009305f0(0x105), cVar2 != '\0')) {
      FUN_00435bf0(&DAT_00c34c40);
    }
    cVar2 = FUN_007706e0(0xb9,0);
    if ((((((cVar2 != '\0') || (cVar2 = FUN_007706e0(0x73,0), cVar2 != '\0')) ||
          (cVar2 = FUN_007706e0(0x9f,0), cVar2 != '\0')) ||
         (((cVar2 = FUN_009305f0(0x73), cVar2 != '\0' || (cVar2 = FUN_005b1780(8), cVar2 != '\0'))
          || ((cVar2 = FUN_007706e0(0x150,0), cVar2 != '\0' ||
              ((cVar2 = FUN_007706e0(0x17b,0), cVar2 != '\0' ||
               (cVar2 = FUN_007706e0(0x166,0), cVar2 != '\0')))))))) ||
        (cVar2 = FUN_009305f0(0x166), cVar2 != '\0')) ||
       (((((iVar5 = piVar14[0x4f0], iVar5 == 10 || (iVar5 == 0x1f)) || (iVar5 == 0x27)) ||
         (((piVar14[0xb] == 1 && (piVar14[0x6bb] == 0x3b)) ||
          ((iVar5 == 0x11 || ((piVar14[0xb] == 1 && (piVar14[0x6bb] == 0x3a)))))))) ||
        ((*(char *)((int)piVar14 + 0x20a9) != '\0' ||
         ((((iVar5 = FUN_00930a70(0x2a5), iVar5 == 1 || (cVar2 = FUN_00930680(0x42), cVar2 != '\0'))
           || (cVar2 = FUN_00930680(0x65), cVar2 != '\0')) ||
          (cVar2 = FUN_00930680(0x70), cVar2 != '\0')))))))) {
      FUN_00435bf0(&DAT_00c34bb0);
    }
    cVar2 = FUN_007706e0(0x30,0);
    if (((((cVar2 != '\0') || (cVar2 = FUN_007706e0(0xed,0), cVar2 != '\0')) ||
         ((cVar2 = FUN_009305f0(0xed), cVar2 != '\0' ||
          ((cVar2 = FUN_007706e0(0x132,0), cVar2 != '\0' || (iVar5 = FUN_007c7960(), iVar5 == 0x132)
           ))))) || (cVar2 = FUN_005b1780(8), cVar2 != '\0')) ||
       (cVar2 = FUN_007706e0(0x150,0), cVar2 != '\0')) {
      FUN_00435bf0(&DAT_00c34b50);
    }
    cVar2 = FUN_007706e0(0xa9,0);
    if (cVar2 != '\0') {
      FUN_00435bf0(&DAT_00c34910);
      local_468 = (int *)local_464;
    }
    cVar2 = FUN_007706e0(0x131,0);
    if ((cVar2 != '\0') || (iVar5 = FUN_007c7960(), iVar5 == 0x131)) {
      FUN_00435bf0(&DAT_00c34bd0);
    }
    cVar2 = FUN_007706e0(0x68,0);
    if (cVar2 != '\0') {
      FUN_00435bf0(&DAT_00c34850);
    }
    cVar2 = FUN_007706e0(5,0);
    if ((cVar2 != '\0') || (cVar2 = FUN_009305f0(5), cVar2 != '\0')) {
      FUN_00435bf0(&DAT_00c34860);
    }
    cVar2 = FUN_00771550(10,0);
    if (cVar2 != '\0') {
      uVar7 = FUN_00435c20(&DAT_00c34bb0);
      FUN_00435bf0(uVar7);
    }
    cVar2 = FUN_00771550(0x1a,0);
    if (cVar2 != '\0') {
      uVar7 = FUN_00435c20(&DAT_00c34bb0);
      FUN_00435bf0(uVar7);
    }
    cVar2 = FUN_007706e0(0x95,0);
    if ((cVar2 != '\0') &&
       ((cVar2 = FUN_005b1780(8), cVar2 == '\0' || (cVar2 = FUN_007706e0(0x21c,0), cVar2 != '\0'))))
    {
      uVar7 = FUN_00435c20(&DAT_00c34bd0);
      FUN_00435bf0(uVar7);
    }
    cVar2 = FUN_007706e0(0xe9,0);
    if (cVar2 != '\0') {
      uVar7 = FUN_00435c20(&DAT_00c34bb0);
      FUN_00435bf0(uVar7);
    }
    cVar2 = FUN_007706e0(0xde,0);
    if ((((cVar2 != '\0') && (cVar2 = FUN_005b1780(8), cVar2 == '\0')) &&
        (cVar2 = FUN_005b1780(7), cVar2 == '\0')) &&
       ((cVar2 = FUN_005b1780(1), cVar2 == '\0' ||
        ((cVar2 = FUN_007706e0(0x13c,0), cVar2 == '\0' &&
         (cVar2 = FUN_007706e0(0x45,0), cVar2 == '\0')))))) {
      FUN_00435bf0(&DAT_00c34b40);
    }
    cVar2 = FUN_007706e0(0xe0,0);
    if (cVar2 != '\0') {
      FUN_00435bf0(&DAT_00c34880);
    }
    cVar2 = FUN_007706e0(0xdd,0);
    if (cVar2 != '\0') {
      FUN_00435bf0(&DAT_00c34b80);
    }
    cVar2 = FUN_007706e0(0x13b,0);
    if (cVar2 != '\0') {
      FUN_00435bf0(&DAT_00c34b20);
    }
    cVar2 = FUN_00771550(9,0);
    if (cVar2 != '\0') {
      FUN_00435bf0(&DAT_00c34890);
    }
    cVar2 = FUN_007706e0(0x135,0);
    if (((cVar2 != '\0') || (iVar5 = FUN_007c7960(), iVar5 == 0x135)) ||
       ((cVar2 = FUN_007706e0(0x167,0), cVar2 != '\0' ||
        ((cVar2 = FUN_00771550(0x4d,0), cVar2 != '\0' ||
         (cVar2 = FUN_007706e0(0x250,0), cVar2 != '\0')))))) {
      FUN_00435bf0(&DAT_00c34ae0);
    }
    cVar2 = FUN_00771550(0xb,0);
    if (cVar2 != '\0') {
      uVar7 = FUN_00435c20(&DAT_00c34bb0);
      FUN_00435bf0(uVar7);
    }
    cVar2 = FUN_00771550(0xc,0);
    if (cVar2 != '\0') {
      FUN_00435bf0(&DAT_00c348b0);
    }
    cVar2 = FUN_00771550(0x60,0);
    if (cVar2 != '\0') {
      uVar7 = FUN_00435c20(&DAT_00c34bb0);
      FUN_00435bf0(uVar7);
    }
    cVar2 = FUN_007706e0(0x14b,0);
    if (cVar2 != '\0') {
      FUN_00435bf0(&DAT_00c34920);
    }
    cVar2 = FUN_007706e0(0x171,0);
    if (cVar2 != '\0') {
      uVar7 = FUN_00435c20(&DAT_00c34bb0);
      FUN_00435bf0(uVar7);
    }
    cVar2 = FUN_007706e0(0x18d,0);
    if (cVar2 != '\0') {
      FUN_00435bf0(&DAT_00c34580);
    }
    cVar2 = FUN_007706e0(0x215,0);
    if (cVar2 != '\0') {
      FUN_00435bf0(&DAT_00c345d0);
    }
    cVar2 = FUN_007706e0(0x101,0);
    if ((cVar2 != '\0') || (cVar2 = FUN_009305f0(0x101), cVar2 != '\0')) {
      FUN_00435bf0(&DAT_00c34c00);
    }
    cVar2 = FUN_007706e0(0x13d,0);
    if ((cVar2 != '\0') || (cVar2 = FUN_009305f0(0x13d), cVar2 != '\0')) {
      FUN_00435bf0(&DAT_00c34ac0);
    }
    cVar2 = FUN_007706e0(0x103,0);
    if ((cVar2 != '\0') || (cVar2 = FUN_009305f0(0x103), cVar2 != '\0')) {
      FUN_00435bf0(&DAT_00c34820);
    }
    cVar2 = FUN_007706e0(0x1c5,0);
    if (cVar2 != '\0') {
      FUN_00435bf0(&DAT_00c348f0);
    }
    cVar2 = FUN_007706e0(0x1ce,0);
    if (cVar2 != '\0') {
      uVar7 = FUN_00435c20(&DAT_00c34940);
      FUN_00435bf0(uVar7);
    }
    cVar2 = FUN_007706e0(0x1ee,0);
    if (cVar2 != '\0') {
      FUN_00435bf0(&DAT_00c34900);
    }
    cVar2 = FUN_007706e0(0x214,0);
    if (cVar2 != '\0') {
      FUN_00435bf0(&DAT_00c345c0);
    }
    cVar2 = FUN_007706e0(0x211,0);
    if (cVar2 != '\0') {
      FUN_00435bf0(&DAT_00c345b0);
    }
    cVar2 = FUN_007706e0(0x21c,0);
    if (cVar2 != '\0') {
      FUN_00435bf0(&DAT_00c345e0);
    }
    cVar2 = FUN_007706e0(0xd5,0);
    if ((cVar2 != '\0') || (local_464 = (float *)piVar36, cVar2 = FUN_00930680(0x78), cVar2 != '\0')
       ) {
      FUN_00435bf0(&DAT_00c34c60);
      local_464 = (float *)(piVar14 + 0x542);
    }
    cVar2 = FUN_007706e0(0x1fa,0);
    if (cVar2 != '\0') {
      FUN_00435bf0(&DAT_00c34700);
    }
    FUN_00863e90(piVar14,0x20);
    uVar4 = piVar14[0x55d];
  }
  cVar2 = (char)uVar4;
  if ((uVar4 & 0x40) != 0) {
    uVar7 = FUN_00407170();
    FUN_004071f0(uVar7);
    cVar2 = FUN_007706e0(0x1ad,0);
    if ((cVar2 == '\0') && (cVar2 = FUN_009305f0(0x1ad), cVar2 == '\0')) {
      cVar2 = FUN_007706e0(0x95,0);
      if (cVar2 != '\0') {
        uVar48 = 0x3f800000;
        uVar46 = 0x40400000;
        uVar7 = 0x3fe66666;
        goto LAB_0076a3bd;
      }
      cVar2 = FUN_007706e0(0xb6,0);
      if ((cVar2 != '\0') || (0 < piVar14[0x764])) {
        uVar48 = 0x40c00000;
        uVar46 = 0x40c00000;
        uVar7 = 0x40a00000;
        goto LAB_0076a3bd;
      }
      cVar2 = FUN_007706e0(0x254,0);
      if (cVar2 == '\0') {
        cVar2 = FUN_007706e0(0x23c,0);
        if ((cVar2 == '\0') && (cVar2 = FUN_009305f0(0x23c), cVar2 == '\0')) {
          cVar2 = FUN_007706e0(0x101,0);
          if (cVar2 == '\0') {
            cVar2 = FUN_007706e0(0x67,0);
            if ((((cVar2 == '\0') && (cVar2 = FUN_007706e0(0x13d,0), cVar2 == '\0')) &&
                (cVar2 = FUN_007706e0(0x131,0), cVar2 == '\0')) &&
               ((iVar5 = FUN_007c7960(), iVar5 != 0x131 &&
                (cVar2 = FUN_007706e0(0x1cb,0), cVar2 == '\0')))) {
              cVar2 = FUN_007706e0(0x68,0);
              if (cVar2 == '\0') {
                cVar2 = FUN_007706e0(0x59,0);
                if (cVar2 == '\0') {
                  cVar2 = FUN_007706e0(0x13b,0);
                  if (((cVar2 == '\0') && (cVar2 = FUN_009305f0(0x13b), cVar2 == '\0')) &&
                     ((cVar2 = FUN_007706e0(0x191,0), cVar2 == '\0' &&
                      (cVar2 = FUN_007706e0(0x269,0), cVar2 == '\0')))) {
                    cVar2 = FUN_007706e0(0x26a,0);
                    if (cVar2 == '\0') {
                      cVar2 = FUN_007706e0(0x229,0);
                      if (cVar2 == '\0') {
                        cVar2 = FUN_007706e0(0x1ee,0);
                        if (cVar2 != '\0') {
                          uVar46 = 0x409ccccd;
                          uVar7 = 0x40733333;
                          goto LAB_00769f94;
                        }
                        cVar2 = FUN_007706e0(6,0);
                        if ((cVar2 == '\0') && (cVar2 = FUN_009305f0(6), cVar2 == '\0')) {
                          cVar2 = FUN_007706e0(3,0);
                          if ((((cVar2 == '\0') && (cVar2 = FUN_009305f0(3), cVar2 == '\0')) &&
                              (cVar2 = FUN_009305f0(0xc0), cVar2 == '\0')) &&
                             ((piVar14[0xb] != 1 || (piVar14[0x6bb] != 4)))) {
                            cVar2 = FUN_007706e0(200,0);
                            if (cVar2 == '\0') {
                              cVar2 = FUN_007706e0(0x18e,0);
                              if ((cVar2 == '\0') && (cVar2 = FUN_009305f0(0x18e), cVar2 == '\0')) {
                                cVar2 = FUN_007706e0(0x45,0);
                                if (cVar2 == '\0') {
                                  cVar2 = FUN_007706e0(0x231,0);
                                  if (cVar2 == '\0') {
                                    cVar2 = FUN_007706e0(0x14a,0);
                                    if (cVar2 == '\0') {
                                      cVar2 = FUN_007706e0(0x84,0);
                                      if (cVar2 == '\0') {
                                        cVar2 = FUN_007706e0(0x103,0);
                                        if (cVar2 != '\0') {
                                          FUN_00682f20(0x40400000,0x40400000,0x40400000,0x3f800000);
                                          FUN_00682fe0(0xbf000000,0xbf000000,0xbf000000);
                                          goto LAB_0076a232;
                                        }
                                        if (piVar14[0x4f0] != 0x19) goto LAB_0076a3c8;
                                        FUN_00682f20(0x40000000,0x40000000,0x40000000,0x3f800000);
                                        uVar48 = 0x3dcccccd;
                                        uVar46 = 0x3e99999a;
                                        uVar7 = 0x3f333333;
                                      }
                                      else {
                                        FUN_00682f20(0x40400000,0x40400000,0x40400000,0x3f800000);
                                        FUN_00682fe0(0xbf000000,0xbf000000,0xbf000000);
                                        uVar48 = 0x3f99999a;
                                        uVar46 = 0x3f99999a;
                                        uVar7 = 0x3fa66666;
                                      }
                                    }
                                    else {
                                      uVar48 = 0x40866666;
                                      uVar46 = 0x40a00000;
                                      uVar7 = 0x40b33333;
                                    }
                                  }
                                  else {
                                    uVar48 = 0x40733333;
                                    uVar46 = 0x40a66666;
                                    uVar7 = 0x40b33333;
                                  }
                                }
                                else {
                                  uVar48 = 0x3fd9999a;
                                  uVar46 = 0x3fd9999a;
                                  uVar7 = 0x40400000;
                                }
                              }
                              else {
                                uVar48 = 0x40800000;
                                uVar46 = 0x3f99999a;
                                uVar7 = 0x3f99999a;
                              }
                            }
                            else {
                              uVar48 = 0x40600000;
                              uVar46 = 0x3f800000;
                              uVar7 = 0x40800000;
                            }
                          }
                          else {
                            uVar48 = 0x40600000;
                            uVar46 = 0x3f800000;
                            uVar7 = 0x40400000;
                          }
                        }
                        else {
                          uVar48 = 0x3f800000;
                          uVar46 = 0x409ccccd;
                          uVar7 = 0x40a00000;
                        }
                      }
                      else {
                        uVar48 = 0x40800000;
                        uVar46 = 0x40000000;
                        uVar7 = 0x40000000;
                      }
                    }
                    else {
                      uVar48 = 0;
                      uVar46 = 0x3f800000;
                      uVar7 = 0x40a00000;
                    }
                  }
                  else {
LAB_0076a232:
                    uVar48 = 0x3f800000;
                    uVar46 = 0x3f800000;
                    uVar7 = 0x3f800000;
                  }
                }
                else {
                  uVar48 = 0x40a00000;
                  uVar46 = 0x40a66666;
                  uVar7 = 0x40a66666;
                }
              }
              else {
                uVar48 = 0x3ecccccd;
                uVar46 = 0x3fc00000;
                uVar7 = 0x40400000;
              }
            }
            else {
              uVar48 = 0x3f800000;
              uVar46 = 0x40800000;
              uVar7 = 0x3fe66666;
            }
          }
          else {
            uVar48 = 0x3f800000;
            uVar46 = 0x40400000;
            uVar7 = 0x40a00000;
          }
        }
        else {
          uVar48 = 0x40400000;
          uVar46 = 0x3f000000;
          uVar7 = 0x40400000;
        }
        goto LAB_0076a3bd;
      }
      uVar46 = 0x408ccccd;
      uVar7 = 0x40800000;
LAB_00769f94:
      FUN_00682fb0(uVar7,uVar46,0x40c00000,0x3f800000);
      FUN_00682fe0(0x3dcccccd,0x3dcccccd,0x3dcccccd);
    }
    else {
      uVar48 = 0x3f800000;
      uVar46 = 0x40800000;
      uVar7 = 0x40c00000;
LAB_0076a3bd:
      FUN_00682fb0(uVar7,uVar46,uVar48,0x3f800000);
    }
LAB_0076a3c8:
    uVar7 = FUN_00407170();
    FUN_004071f0(uVar7);
    FUN_00417850();
    cVar2 = FUN_00429550();
    if (cVar2 != '\0') {
      FUN_00417860();
      FUN_0060d180(local_5f0,piVar14);
      uVar7 = FUN_00435a80();
      FUN_004071f0(uVar7);
    }
    cVar2 = FUN_007706e0(0x13d,0);
    if ((cVar2 == '\0') && (cVar2 = FUN_009305f0(0x13d), cVar2 == '\0')) {
      cVar2 = FUN_007706e0(0x101,0);
      if ((cVar2 != '\0') || (cVar2 = FUN_009305f0(0x101), cVar2 != '\0')) {
        FUN_00682fb0(0x3fe66666,0x3f666666,0x3e99999a,0x3f800000);
        uVar48 = 0;
        uVar46 = 0;
        uVar7 = 0x3e99999a;
        goto LAB_0076aab9;
      }
      cVar2 = FUN_007706e0(0x103,0);
      if ((cVar2 == '\0') && (cVar2 = FUN_009305f0(0x103), cVar2 == '\0')) {
        cVar2 = FUN_007706e0(0x95,0);
        if ((cVar2 == '\0') || (cVar2 = FUN_005b1780(5), cVar2 != '\0')) {
          cVar2 = FUN_007706e0(0xb6,0);
          if ((cVar2 == '\0') && (piVar14[0x764] < 1)) {
            cVar2 = FUN_007706e0(0x23c,0);
            if ((cVar2 != '\0') || (cVar2 = FUN_009305f0(0x23c), cVar2 != '\0')) {
              uVar46 = 0x3e800000;
              uVar7 = 0;
              goto LAB_0076a9c3;
            }
            cVar2 = FUN_007706e0(0x84,0);
            if (cVar2 == '\0') {
              cVar2 = FUN_007706e0(0x68,0);
              if (cVar2 == '\0') {
                cVar2 = FUN_007706e0(0x45,0);
                if (cVar2 == '\0') {
                  cVar2 = FUN_007706e0(6,0);
                  if ((cVar2 == '\0') && (cVar2 = FUN_009305f0(6), cVar2 == '\0')) {
                    cVar2 = FUN_007706e0(3,0);
                    if ((((cVar2 == '\0') && (cVar2 = FUN_009305f0(3), cVar2 == '\0')) &&
                        (cVar2 = FUN_009305f0(0xc0), cVar2 == '\0')) &&
                       ((piVar14[0xb] != 1 || (piVar14[0x6bb] != 4)))) {
                      cVar2 = FUN_007706e0(0x136,0);
                      if (cVar2 == '\0') {
                        cVar2 = FUN_007706e0(0xdd,0);
                        if (cVar2 != '\0') {
                          FUN_00682f20(0x3f800000,0x3f800000,0x3f4ccccd,0x3f800000);
                          uVar48 = 0x3dcccccd;
                          uVar46 = 0x3dcccccd;
                          uVar7 = 0x3dcccccd;
                          goto LAB_0076aab9;
                        }
                        cVar2 = FUN_007706e0(0x150,0);
                        if (cVar2 == '\0') {
                          cVar2 = FUN_007706e0(0x231,0);
                          if (cVar2 == '\0') {
                            cVar2 = FUN_007706e0(0x14a,0);
                            if (cVar2 != '\0') goto LAB_0076a9da;
                            cVar2 = FUN_007706e0(0x18e,0);
                            if (((cVar2 != '\0') || (cVar2 = FUN_009305f0(0x18e), cVar2 != '\0')) &&
                               (cVar2 = FUN_005b1780(4), cVar2 != '\0')) {
                              uVar46 = 0x3f800000;
                              uVar7 = 0x3f000000;
                              goto LAB_0076a81e;
                            }
                            cVar2 = FUN_005b1780(10);
                            if ((cVar2 == '\0') || (cVar2 = FUN_007706e0(0x213,0), cVar2 == '\0')) {
                              if ((piVar14[0x4f0] == 0x19) &&
                                 (cVar2 = FUN_007706e0(0x2a6,0), cVar2 == '\0')) {
                                FUN_00682f20(0x3fc00000,0x3fc00000,0x3fc00000,0x3f800000);
                                FUN_00682fb0(0x3f333333,0x3f19999a,0x3f000000,0x3f800000);
                                uVar48 = 0xbecccccd;
                                uVar46 = 0xbee66666;
                                uVar7 = 0xbecccccd;
                                goto LAB_0076aab9;
                              }
                            }
                            else {
                              FUN_00682f20(0x3f6b851f,0x3d4ccccd,0x3cf5c28f,0x3f800000);
                            }
                          }
                          else {
                            FUN_00682f20(0x3fe66666,0x3fd9999a,0x3f800000,0x3f800000);
                          }
                          goto LAB_0076aac4;
                        }
                        uVar50 = 0x3f666666;
                        uVar48 = 0x3dcccccd;
                        uVar46 = 0x3e800000;
                        uVar7 = 0x3f000000;
                      }
                      else {
                        uVar50 = 0x3f800000;
                        uVar48 = 0x3e4ccccd;
                        uVar46 = 0x3e4ccccd;
                        uVar7 = 0x3e4ccccd;
                      }
                      FUN_00682f20(uVar7,uVar46,uVar48,uVar50);
                      FUN_00683010(0,0,0);
                    }
                    else {
                      FUN_00682f20(0x3ecccccd,0x3e19999a,0x3ec28f5c,0x3f800000);
                      FUN_00683010(0x47,0,0x74);
                    }
                  }
                  else {
                    FUN_00682f20(0x3f800000,0x3f800000,0,0x3f800000);
                    FUN_00683010(0x2d,0xf,0);
                  }
                }
                else {
                  FUN_00682f20(0x3ea8f5c3,0x3e3851ec,0x3e3851ec,0x3f800000);
                  FUN_00683010(0x42,0x28,0x28);
                }
              }
              else {
                FUN_00682f20(0x3f666666,0x3e99999a,0x3da3d70a,0x3f800000);
              }
            }
            else {
              FUN_00682f20(0x3e4ccccd,0x3db851ec,0x3d851eb8,0x3f800000);
            }
          }
          else {
LAB_0076a9da:
            FUN_00682f20(0x3fc00000,0x40000000,0x40000000,0x3f800000);
          }
        }
        else {
          uVar46 = 0x3ecccccd;
          uVar7 = 0x3f666666;
LAB_0076a81e:
          FUN_00682f20(0x3f000000,uVar7,uVar46,0x3f800000);
        }
      }
      else {
        uVar46 = 0x3e99999a;
        uVar7 = 0x3e99999a;
LAB_0076a9c3:
        FUN_00682fb0(0x3e99999a,uVar7,uVar46,0x3f800000);
      }
    }
    else {
      FUN_00682fb0(0x3e4ccccd,0x3f800000,0x3e4ccccd,0x3f800000);
      uVar48 = 0;
      uVar46 = 0x3e4ccccd;
      uVar7 = 0;
LAB_0076aab9:
      FUN_00682fe0(uVar7,uVar46,uVar48);
    }
LAB_0076aac4:
    cVar2 = FUN_007706e0(0x73,0);
    if (((((cVar2 != '\0') || (cVar2 = FUN_009305f0(0x73), cVar2 != '\0')) ||
         (iVar5 = piVar14[0x4f0], iVar5 == 10)) ||
        (((iVar5 == 0x1f || (iVar5 == 0x27)) ||
         (((piVar14[0xb] == 1 && (piVar14[0x6bb] == 0x3b)) ||
          (((cVar2 = FUN_007706e0(0x9f,0), cVar2 != '\0' ||
            (cVar2 = FUN_007706e0(0xb9,0), cVar2 != '\0')) || (piVar14[0x4f0] == 0x11)))))))) ||
       ((((((piVar14[0xb] == 1 && (piVar14[0x6bb] == 0x3a)) ||
           (*(char *)((int)piVar14 + 0x20a9) != '\0')) ||
          ((iVar5 = FUN_00930a70(0x2a5), iVar5 == 1 || (cVar2 = FUN_00930680(0x42), cVar2 != '\0')))
          ) || (cVar2 = FUN_00930680(0x65), cVar2 != '\0')) ||
        (cVar2 = FUN_00930680(0x70), cVar2 != '\0')))) {
      uVar7 = FUN_004238f0(0x3f000000);
      FUN_006831c0(uVar7);
      uVar7 = FUN_004238f0(0x3f000000);
      FUN_006831c0(uVar7);
    }
    cVar2 = FUN_007db700();
    if (cVar2 != '\0') {
      FUN_00407280(0x3e4ccccd);
      FUN_00407280(0x3e4ccccd);
    }
    FUN_00863e90(piVar14,0x40);
    cVar2 = (char)piVar14[0x55d];
  }
  if (cVar2 < '\0') {
    local_47b = (char)piVar14[0x55c];
    iVar5 = FUN_00770ca0(0xb9,0);
    iVar6 = FUN_00770ca0(0xb8,0);
    iVar8 = FUN_00770ca0(0xb5,0);
    iVar9 = FUN_00770ca0(0xb3,0);
    iVar10 = FUN_00770ca0(0x9f,0);
    iVar11 = FUN_00770ca0(0x82,0);
    iVar17 = FUN_00770ca0(0x52,0);
    iVar18 = FUN_00770ca0(0x14,0);
    iVar19 = FUN_00930a70(0x14);
    if (((iVar19 + iVar5 + iVar6 + iVar8 + iVar9 + iVar10 + iVar11 + iVar17 + iVar18 < 1) &&
        (cVar2 = FUN_007aa7c0(0), cVar2 == '\0')) &&
       (((((cVar2 = FUN_007aa7c0(1), cVar2 == '\0' &&
           (((cVar2 = FUN_007aa7c0(8), cVar2 == '\0' && (cVar2 = FUN_007aa7c0(3), cVar2 == '\0')) &&
            (cVar2 = FUN_009305f0(0x21), cVar2 == '\0')))) &&
          (((cVar2 = FUN_009305f0(0x14), cVar2 == '\0' && (piVar14[0xb] != 1)) &&
           ((iVar5 = piVar14[0x4f0], iVar5 != 10 &&
            ((((((iVar5 != 0x1f && (iVar5 != 0x27)) &&
                ((iVar5 != 0x28 &&
                 (((iVar5 != 7 && (iVar5 != 0x11)) && (cVar2 = FUN_009305f0(0x199), cVar2 == '\0')))
                 ))) && ((cVar2 = FUN_00930640(0x76), cVar2 == '\0' &&
                         (cVar2 = FUN_007aa7c0(0xe), cVar2 == '\0')))) &&
              (iVar5 = FUN_00930a70(0x2a5), iVar5 != 1)) &&
             (((cVar2 = FUN_00930680(0x42), cVar2 == '\0' &&
               (cVar2 = FUN_00930680(0x43), cVar2 == '\0')) &&
              ((cVar2 = FUN_00930680(100), cVar2 == '\0' &&
               ((((cVar2 = FUN_00930680(0x65), cVar2 == '\0' &&
                  (cVar2 = FUN_00930680(0x70), cVar2 == '\0')) &&
                 (cVar2 = FUN_00930640(0xa2), cVar2 == '\0')) &&
                ((cVar2 = FUN_009305f0(0x2ca), cVar2 == '\0' || (piVar14[0x4f0] != 0x23)))))))))))))
           ))) && (cVar2 = FUN_007706e0(0x283,0), cVar2 == '\0')) &&
        (cVar2 = FUN_007706e0(0x279,0), cVar2 == '\0')))) {
      iVar5 = 5;
      cVar2 = '\0';
    }
    else {
      iVar5 = 3;
      cVar2 = '\x01';
    }
    *(char *)(piVar14 + 0x55c) = cVar2;
    piVar14[0x61] = iVar5;
    if (((local_47b != '\0') && (cVar2 == '\0')) && (cVar2 = FUN_007d1810(0), cVar2 != '\0')) {
      *(undefined1 *)(piVar14 + 0x55c) = 1;
      piVar14[0x61] = 3;
      cVar2 = FUN_009305f0(0x21);
      if (cVar2 == '\0') {
        FUN_009302e0(0x21,1,1);
      }
    }
    FUN_00863e90(piVar14,0x80);
    piVar14[0x61] = (uint)((char)piVar14[0x55c] == '\0') * 2 + 3;
    if ((char)piVar14[0x55c] != local_47b) {
      FUN_0075bf00();
    }
  }
  if ((((piVar14[0x55d] & 0x200U) != 0) && (piVar14[0xb] == 0)) &&
     (cVar2 = FUN_00417390(), cVar2 != '\0')) {
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(8);
    local_468 = piVar14 + 0x5dc;
    uVar7 = FUN_005cbd00(8);
    iVar5 = FUN_00770ca0(8,0);
    iVar6 = FUN_00930a70(8);
    FUN_00763370(1,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x71);
    uVar7 = FUN_005cbd00(0x71);
    iVar5 = FUN_00770ca0(0x71,0);
    iVar6 = FUN_00930a70(0x71);
    FUN_00763370(2,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x58);
    uVar7 = FUN_005cbd00(0x58);
    iVar5 = FUN_00770ca0(0x58,0);
    iVar6 = FUN_00930a70(0x58);
    FUN_00763370(3,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(99);
    uVar7 = FUN_005cbd00(99);
    iVar5 = FUN_00770ca0(99,0);
    iVar6 = FUN_00930a70(99);
    FUN_00763370(4,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(100);
    uVar7 = FUN_005cbd00(100);
    iVar5 = FUN_00770ca0(100,0);
    iVar6 = FUN_00930a70(100);
    FUN_00763370(5,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x5f);
    uVar7 = FUN_005cbd00(0x5f);
    iVar5 = FUN_00770ca0(0x5f,0);
    iVar6 = FUN_00930a70(0x5f);
    FUN_00763370(6,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x43);
    uVar7 = FUN_005cbd00(0x43);
    iVar5 = FUN_00770ca0(0x43,0);
    iVar6 = FUN_00930a70(0x43);
    FUN_00763370(7,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0xbc);
    uVar7 = FUN_005cbd00(0xbc);
    iVar5 = FUN_00770ca0(0xbc,0);
    iVar6 = FUN_00930a70(0xbc);
    FUN_00763370(8,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0xa3);
    uVar7 = FUN_005cbd00(0xa3);
    iVar5 = FUN_00770ca0(0xa3,0);
    iVar6 = FUN_00930a70(0xa3);
    FUN_00763370(9,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0xa7);
    uVar7 = FUN_005cbd00(0xa7);
    iVar5 = FUN_00770ca0(0xa7,0);
    iVar6 = FUN_00930a70(0xa7);
    FUN_00763370(10,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0xae);
    uVar7 = FUN_005cbd00(0xae);
    iVar5 = FUN_00770ca0(0xae,0);
    iVar6 = FUN_00930a70(0xae);
    FUN_00763370(0xb,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x83);
    uVar7 = FUN_005cbd00(0x83);
    iVar5 = FUN_00770ca0(0x83,0);
    iVar6 = FUN_00930a70(0x83);
    FUN_00763370(0x14,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x5e);
    uVar7 = FUN_005cbd00(0x5e);
    iVar5 = FUN_00770ca0(0x5e,0);
    iVar6 = FUN_00930a70(0x5e);
    FUN_00763370(0x15,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x60);
    uVar7 = FUN_005cbd00(0x60);
    iVar5 = FUN_00770ca0(0x60,0);
    iVar6 = FUN_00930a70(0x60);
    FUN_00763370(0x16,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x62);
    uVar7 = FUN_005cbd00(0x62);
    iVar5 = FUN_00770ca0(0x62,0);
    iVar6 = FUN_00930a70(0x62);
    FUN_00763370(0x17,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x80);
    uVar7 = FUN_005cbd00(0x80);
    iVar5 = FUN_00770ca0(0x80,0);
    iVar6 = FUN_00930a70(0x80);
    FUN_00763370(0x1e,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x39);
    uVar7 = FUN_005cbd00(0x39);
    iVar5 = FUN_00770ca0(0x39,0);
    iVar6 = FUN_00930a70(0x39);
    FUN_00763370(0x1f,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x70);
    uVar7 = FUN_005cbd00(0x70);
    iVar5 = FUN_00770ca0(0x70,0);
    iVar6 = FUN_00930a70(0x70);
    FUN_00763370(0x20,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x9b);
    uVar7 = FUN_005cbd00(0x9b);
    iVar5 = FUN_00770ca0(0x9b,0);
    iVar6 = FUN_00930a70(0x9b);
    FUN_00763370(0x11,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0xaa);
    uVar7 = FUN_005cbd00(0xaa);
    iVar5 = FUN_00770ca0(0xaa,0);
    iVar6 = FUN_00930a70(0xaa);
    FUN_00763370(0x10,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0xb2);
    uVar7 = FUN_005cbd00(0xb2);
    iVar5 = FUN_00770ca0(0xb2,0);
    iVar6 = FUN_00930a70(0xb2);
    FUN_00763370(0x19,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0xb);
    uVar7 = FUN_005cbd00(0xb);
    iVar5 = FUN_00770ca0(0xb,0);
    iVar6 = FUN_00930a70(0xb);
    FUN_00763370(0x29,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0xbb);
    uVar7 = FUN_005cbd00(0xbb);
    iVar5 = FUN_00770ca0(0xbb,0);
    iVar6 = FUN_00930a70(0xbb);
    FUN_00763370(0x2a,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0xac);
    uVar7 = FUN_005cbd00(0xac);
    iVar5 = FUN_00770ca0(0xac,0);
    iVar6 = FUN_00930a70(0xac);
    FUN_00763370(0x23,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x108);
    uVar7 = FUN_005cbd00(0x108);
    iVar5 = FUN_00770ca0(0x108,0);
    iVar6 = FUN_00930a70(0x108);
    FUN_00763370(0x32,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x10b);
    uVar7 = FUN_005cbd00(0x10b);
    iVar5 = FUN_00770ca0(0x10b,0);
    iVar6 = FUN_00930a70(0x10b);
    FUN_00763370(0x35,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0xce);
    uVar7 = FUN_005cbd00(0xce);
    iVar5 = FUN_00770ca0(0xce,0);
    iVar6 = FUN_00930a70(0xce);
    FUN_00763370(0x44,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x109);
    uVar7 = FUN_005cbd00(0x109);
    iVar5 = FUN_00770ca0(0x109,0);
    iVar6 = FUN_00930a70(0x109);
    FUN_00763370(0x33,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x10a);
    uVar7 = FUN_005cbd00(0x10a);
    iVar5 = FUN_00770ca0(0x10a,0);
    iVar6 = FUN_00930a70(0x10a);
    FUN_00763370(0x34,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x10c);
    uVar7 = FUN_005cbd00(0x10c);
    iVar5 = FUN_00770ca0(0x10c,0);
    iVar6 = FUN_00930a70(0x10c);
    FUN_00763370(0x36,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x141);
    uVar7 = FUN_005cbd00(0x141);
    iVar5 = FUN_00770ca0(0x141,0);
    iVar6 = FUN_00930a70(0x141);
    FUN_00763370(0x4b,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x10f);
    uVar7 = FUN_005cbd00(0x10f);
    iVar5 = FUN_00770ca0(0x10f,0);
    iVar6 = FUN_00930a70(0x10f);
    FUN_00763370(0x39,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x10e);
    uVar7 = FUN_005cbd00(0x10e);
    iVar5 = FUN_00770ca0(0x10e,0);
    iVar6 = FUN_00930a70(0x10e);
    FUN_00763370(0x38,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x13f);
    uVar7 = FUN_005cbd00(0x13f);
    iVar5 = FUN_00770ca0(0x13f,0);
    iVar6 = FUN_00930a70(0x13f);
    FUN_00763370(0x4c,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x140);
    uVar7 = FUN_005cbd00(0x140);
    iVar5 = FUN_00770ca0(0x140,0);
    iVar6 = FUN_00930a70(0x140);
    FUN_00763370(0x4d,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x117);
    uVar7 = FUN_005cbd00(0x117);
    iVar5 = FUN_00770ca0(0x117,0);
    iVar6 = FUN_00930a70(0x117);
    iVar8 = FUN_00930ae0(0x6b);
    FUN_00763370(0x41,iVar8 + iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x10d);
    uVar7 = FUN_005cbd00(0x10d);
    iVar5 = FUN_00770ca0(0x10d,0);
    iVar6 = FUN_00930a70(0x10d);
    FUN_00763370(0x37,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x110);
    uVar7 = FUN_005cbd00(0x110);
    iVar5 = FUN_00770ca0(0x110,0);
    iVar6 = FUN_00930a70(0x110);
    FUN_00763370(0x3a,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x111);
    uVar7 = FUN_005cbd00(0x111);
    iVar5 = FUN_00770ca0(0x111,0);
    iVar6 = FUN_00930a70(0x111);
    FUN_00763370(0x3b,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x118);
    uVar7 = FUN_005cbd00(0x118);
    iVar5 = FUN_00770ca0(0x118,0);
    iVar6 = FUN_00930a70(0x118);
    FUN_00763370(0x42,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x119);
    uVar7 = FUN_005cbd00(0x119);
    iVar5 = FUN_00770ca0(0x119,0);
    iVar6 = FUN_00930a70(0x119);
    FUN_00763370(0x43,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x142);
    uVar7 = FUN_005cbd00(0x142);
    iVar5 = FUN_00770ca0(0x142,0);
    iVar6 = FUN_00930a70(0x142);
    FUN_00763370(0x4a,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    uVar7 = FUN_0072fd10(0x114);
    uVar46 = FUN_005cbd00(0x114);
    local_5a4 = FUN_00770ca0(0x114,0);
    local_5a0 = 1;
    puVar15 = (undefined4 *)FUN_0041cb60();
    FUN_00763370(0x3e,*puVar15,uVar46,uVar7,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x13e);
    uVar7 = FUN_005cbd00(0x13e);
    iVar5 = FUN_00770ca0(0x13e,0);
    iVar6 = FUN_00930a70(0x13e);
    FUN_00763370(0x4f,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x115);
    uVar7 = FUN_005cbd00(0x115);
    iVar5 = FUN_00770ca0(0x115,0);
    iVar6 = FUN_00930a70(0x115);
    FUN_00763370(0x3f,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x113);
    uVar7 = FUN_005cbd00(0x113);
    iVar5 = FUN_00770ca0(0x113,0);
    iVar6 = FUN_00930a70(0x113);
    FUN_00763370(0x3d,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x168);
    uVar7 = FUN_005cbd00(0x168);
    iVar5 = FUN_00770ca0(0x168,0);
    iVar6 = FUN_00930a70(0x168);
    FUN_00763370(0x50,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x169);
    uVar7 = FUN_005cbd00(0x169);
    iVar5 = FUN_00770ca0(0x169,0);
    iVar6 = FUN_00930a70(0x169);
    FUN_00763370(0x51,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x16a);
    uVar7 = FUN_005cbd00(0x16a);
    iVar5 = FUN_00770ca0(0x16a,0);
    iVar6 = FUN_00930a70(0x16a);
    FUN_00763370(0x52,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x16b);
    uVar7 = FUN_005cbd00(0x16b);
    iVar5 = FUN_00770ca0(0x16b,0);
    iVar6 = FUN_00930a70(0x16b);
    FUN_00763370(0x53,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x16c);
    uVar7 = FUN_005cbd00(0x16c);
    iVar5 = FUN_00770ca0(0x16c,0);
    iVar6 = FUN_00930a70(0x16c);
    FUN_00763370(0x54,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x16d);
    uVar7 = FUN_005cbd00(0x16d);
    iVar5 = FUN_00770ca0(0x16d,0);
    iVar6 = FUN_00930a70(0x16d);
    FUN_00763370(0x55,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x174);
    uVar7 = FUN_005cbd00(0x174);
    iVar5 = FUN_00770ca0(0x174,0);
    iVar6 = FUN_00930a70(0x174);
    FUN_00763370(0x56,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x180);
    uVar7 = FUN_005cbd00(0x180);
    iVar5 = FUN_00770ca0(0x180,0);
    iVar6 = FUN_00930a70(0x180);
    FUN_00763370(0x57,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x181);
    uVar7 = FUN_005cbd00(0x181);
    iVar5 = FUN_00770ca0(0x181,0);
    iVar6 = FUN_00930a70(0x181);
    FUN_00763370(0x58,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x186);
    uVar7 = FUN_005cbd00(0x186);
    iVar5 = FUN_00770ca0(0x186,0);
    iVar6 = FUN_00930a70(0x186);
    iVar8 = FUN_00930ae0(0x43);
    FUN_00763370(0x5c,iVar8 + iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x183);
    uVar7 = FUN_005cbd00(0x183);
    iVar5 = FUN_00770ca0(0x183,0);
    iVar6 = FUN_00930a70(0x183);
    FUN_00763370(0x59,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x1a1);
    uVar7 = FUN_005cbd00(0x1a1);
    iVar5 = FUN_00770ca0(0x1a1,0);
    iVar6 = FUN_00930a70(0x1a1);
    FUN_00763370(0x60,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x185);
    uVar7 = FUN_005cbd00(0x185);
    iVar5 = FUN_00770ca0(0x185,0);
    iVar6 = FUN_00930a70(0x185);
    FUN_00763370(0x5b,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x195);
    uVar7 = FUN_005cbd00(0x195);
    iVar5 = FUN_00770ca0(0x195,0);
    iVar6 = FUN_00930a70(0x195);
    FUN_00763370(0x5d,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x193);
    uVar7 = FUN_005cbd00(0x193);
    iVar5 = FUN_00770ca0(0x193,0);
    iVar6 = FUN_00930a70(0x193);
    FUN_00763370(0x5e,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x194);
    uVar7 = FUN_005cbd00(0x194);
    iVar5 = FUN_00770ca0(0x194,0);
    iVar6 = FUN_00930a70(0x194);
    FUN_00763370(0x5f,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x1b3);
    uVar7 = FUN_005cbd00(0x1b3);
    iVar5 = FUN_00770ca0(0x1b3,0);
    iVar6 = FUN_00930a70(0x1b3);
    FUN_00763370(0x61,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x1aa);
    uVar7 = FUN_005cbd00(0x1aa);
    iVar5 = FUN_00770ca0(0x1aa,0);
    iVar6 = FUN_00930a70(0x1aa);
    FUN_00763370(0x62,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x1ae);
    uVar7 = FUN_005cbd00(0x1ae);
    iVar5 = FUN_00770ca0(0x1ae,0);
    iVar6 = FUN_00930a70(0x1ae);
    FUN_00763370(99,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x1af);
    uVar7 = FUN_005cbd00(0x1af);
    iVar5 = FUN_00770ca0(0x1af,0);
    iVar6 = FUN_00930a70(0x1af);
    FUN_00763370(0x65,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x1d9);
    uVar7 = FUN_005cbd00(0x1d9);
    iVar5 = FUN_00770ca0(0x1d9,0);
    iVar6 = FUN_00930a70(0x1d9);
    FUN_00763370(0x68,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x1d5);
    uVar7 = FUN_005cbd00(0x1d5);
    iVar5 = FUN_00770ca0(0x1d5,0);
    iVar6 = FUN_00930a70(0x1d5);
    FUN_00763370(0x69,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x1d4);
    uVar7 = FUN_005cbd00(0x1d4);
    iVar5 = FUN_00770ca0(0x1d4,0);
    iVar6 = FUN_00930a70(0x1d4);
    FUN_00763370(0x6a,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x1d6);
    uVar7 = FUN_005cbd00(0x1d6);
    iVar5 = FUN_00770ca0(0x1d6,0);
    iVar6 = FUN_00930a70(0x1d6);
    FUN_00763370(0x6b,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x1d7);
    uVar7 = FUN_005cbd00(0x1d7);
    iVar5 = FUN_00770ca0(0x1d7,0);
    iVar6 = FUN_00930a70(0x1d7);
    FUN_00763370(0x6c,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x1d8);
    uVar7 = FUN_005cbd00(0x1d8);
    iVar5 = FUN_00770ca0(0x1d8,0);
    iVar6 = FUN_00930a70(0x1d8);
    FUN_00763370(0x6d,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x1d3);
    uVar7 = FUN_005cbd00(0x1d3);
    iVar5 = FUN_00770ca0(0x1d3,0);
    iVar6 = FUN_00930a70(0x1d3);
    FUN_00763370(0x6e,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x1ec);
    uVar7 = FUN_005cbd00(0x1ec);
    iVar5 = FUN_00770ca0(0x1ec,0);
    iVar6 = FUN_00930a70(0x1ec);
    FUN_00763370(0x6f,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x1eb);
    uVar7 = FUN_005cbd00(0x1eb);
    iVar5 = FUN_00770ca0(0x1eb,0);
    iVar6 = FUN_00930a70(0x1eb);
    FUN_00763370(0x70,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(500);
    uVar7 = FUN_005cbd00(500);
    iVar5 = FUN_00770ca0(500,0);
    iVar6 = FUN_00930a70(500);
    FUN_00763370(0x72,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x1fd);
    uVar7 = FUN_005cbd00(0x1fd);
    iVar5 = FUN_00770ca0(0x1fd,0);
    iVar6 = FUN_00930a70(0x1fd);
    FUN_00763370(0x74,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    uVar7 = FUN_0072fd10(0x1fc);
    uVar46 = FUN_005cbd00(0x1fc);
    uVar48 = FUN_00770ca0(0x1fc,0);
    FUN_00763370(0x75,uVar48,uVar46,uVar7,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x1ff);
    uVar7 = FUN_005cbd00(0x1ff);
    iVar5 = FUN_00770ca0(0x1ff,0);
    iVar6 = FUN_00930a70(0x1ff);
    FUN_00763370(0x76,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x206);
    uVar7 = FUN_005cbd00(0x206);
    iVar5 = FUN_00770ca0(0x206,0);
    iVar6 = FUN_00930a70(0x206);
    FUN_00763370(0x77,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x20e);
    uVar7 = FUN_005cbd00(0x20e);
    iVar5 = FUN_00770ca0(0x20e,0);
    iVar6 = FUN_00930a70(0x20e);
    FUN_00763370(0x7a,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x210);
    uVar7 = FUN_005cbd00(0x210);
    iVar5 = FUN_00770ca0(0x210,0);
    iVar6 = FUN_00930a70(0x210);
    FUN_00763370(0x7b,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x21b);
    uVar7 = FUN_005cbd00(0x21b);
    iVar5 = FUN_00770ca0(0x21b,0);
    iVar6 = FUN_00930a70(0x21b);
    FUN_00763370(0x7c,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x219);
    uVar7 = FUN_005cbd00(0x219);
    iVar5 = FUN_00770ca0(0x219,0);
    iVar6 = FUN_00930a70(0x219);
    FUN_00763370(0x7d,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x21e);
    uVar7 = FUN_005cbd00(0x21e);
    iVar5 = FUN_00770ca0(0x21e,0);
    iVar6 = FUN_00930a70(0x21e);
    FUN_00763370(0x7e,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x220);
    uVar7 = FUN_005cbd00(0x220);
    iVar5 = FUN_00770ca0(0x220,0);
    iVar6 = FUN_00930a70(0x220);
    FUN_00763370(0x7f,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x21f);
    uVar7 = FUN_005cbd00(0x21f);
    iVar5 = FUN_00770ca0(0x21f,0);
    iVar6 = FUN_00930a70(0x21f);
    FUN_00763370(0x81,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x224);
    uVar7 = FUN_005cbd00(0x224);
    iVar5 = FUN_00770ca0(0x224,0);
    iVar6 = FUN_00930a70(0x224);
    FUN_00763370(0x82,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    uVar7 = FUN_0072fd10(0x1b1);
    uVar46 = FUN_005cbd00(0x1b1);
    local_59c = FUN_00770ca0(0x1b1,0);
    local_598 = 1;
    puVar15 = (undefined4 *)FUN_0041cb60();
    FUN_00763370(0x83,*puVar15,uVar46,uVar7,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x28f);
    uVar7 = FUN_005cbd00(0x28f);
    iVar5 = FUN_00770ca0(0x28f,0);
    iVar6 = FUN_00930a70(0x28f);
    FUN_00763370(0xe2,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x289);
    uVar7 = FUN_005cbd00(0x289);
    iVar5 = FUN_00770ca0(0x289,0);
    iVar6 = FUN_00930a70(0x289);
    FUN_00763370(0xe1,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x23f);
    uVar7 = FUN_005cbd00(0x23f);
    iVar5 = FUN_00770ca0(0x23f,0);
    iVar6 = FUN_00930a70(0x23f);
    FUN_00763370(200,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x25f);
    uVar7 = FUN_005cbd00(0x25f);
    iVar5 = FUN_00770ca0(0x25f,0);
    iVar6 = FUN_00930a70(0x25f);
    FUN_00763370(0xd0,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x260);
    uVar7 = FUN_005cbd00(0x260);
    iVar5 = FUN_00770ca0(0x260,0);
    iVar6 = FUN_00930a70(0x260);
    FUN_00763370(0xd1,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x285);
    uVar7 = FUN_005cbd00(0x285);
    iVar5 = FUN_00770ca0(0x285,0);
    iVar6 = FUN_00930a70(0x285);
    FUN_00763370(0xd8,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x275);
    uVar7 = FUN_005cbd00(0x275);
    iVar5 = FUN_00770ca0(0x275,0);
    iVar6 = FUN_00930a70(0x275);
    FUN_00763370(0xda,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    uVar7 = FUN_0072fd10(0x239);
    uVar46 = FUN_005cbd00(0x239);
    local_594 = FUN_00770ca0(0x239,0);
    local_578 = 1;
    puVar15 = (undefined4 *)FUN_0041cb60();
    FUN_00763370(0xcb,*puVar15,uVar46,uVar7,0xffffffff);
    FUN_0042ca00();
    uVar7 = FUN_0072fd10(0x237);
    uVar46 = FUN_005cbd00(0x237);
    local_590 = FUN_00770ca0(0x237,0);
    local_58c = 1;
    puVar15 = (undefined4 *)FUN_0041cb60();
    FUN_00763370(0xdd,*puVar15,uVar46,uVar7,0xffffffff);
    FUN_0042ca00();
    uVar7 = FUN_0072fd10(0x27b);
    uVar46 = FUN_005cbd00(0x27b);
    local_588 = FUN_00770ca0(0x27b,0);
    local_57c = 1;
    puVar15 = (undefined4 *)FUN_0041cb60();
    FUN_00763370(0xde,*puVar15,uVar46,uVar7,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x245);
    uVar7 = FUN_005cbd00(0x245);
    iVar5 = FUN_00770ca0(0x245,0);
    iVar6 = FUN_00930a70(0x245);
    FUN_00763370(0xcc,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    uVar7 = FUN_0072fd10(0x264);
    uVar46 = FUN_005cbd00(0x264);
    local_574 = FUN_00770ca0(0x264,0);
    local_570 = 1;
    puVar15 = (undefined4 *)FUN_0041cb60();
    FUN_00763370(0xd3,*puVar15,uVar46,uVar7,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x267);
    uVar7 = FUN_005cbd00(0x267);
    iVar5 = FUN_00770ca0(0x267,0);
    iVar6 = FUN_00930a70(0x267);
    FUN_00763370(0xd4,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x2a7);
    uVar7 = FUN_005cbd00(0x2a7);
    iVar5 = FUN_00770ca0(0x2a7,0);
    iVar6 = FUN_00930a70(0x2a7);
    FUN_00763370(0xe6,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x2a9);
    uVar7 = FUN_005cbd00(0x2a9);
    iVar5 = FUN_00770ca0(0x2a9,0);
    iVar6 = FUN_00930a70(0x2a9);
    FUN_00763370(0xe8,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x2aa);
    uVar7 = FUN_005cbd00(0x2aa);
    iVar5 = FUN_00770ca0(0x2aa,0);
    iVar6 = FUN_00930a70(0x2aa);
    FUN_00763370(0xe9,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x28c);
    uVar7 = FUN_005cbd00(0x28c);
    iVar5 = FUN_00770ca0(0x28c,0);
    iVar6 = FUN_00930a70(0x28c);
    FUN_00763370(0xef,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x2ba);
    uVar7 = FUN_005cbd00(0x2ba);
    iVar5 = FUN_00770ca0(0x2ba,0);
    iVar6 = FUN_00930a70(0x2ba);
    FUN_00763370(0xeb,(iVar5 + iVar6) * 2,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    uVar7 = FUN_0072fd10(0x28b);
    uVar46 = FUN_005cbd00(0x28b);
    local_56c = FUN_00770ca0(0x28b,0);
    local_568 = 1;
    puVar15 = (undefined4 *)FUN_0041cb60();
    piVar16 = local_45c;
    FUN_00763370(0xec,*puVar15,uVar46,uVar7,0xffffffff);
    FUN_0042ca00();
    uVar7 = FUN_0072fd70(0xba);
    local_470 = piVar16 + 0x5df;
    uVar46 = FUN_005cbd00(0xba);
    uVar48 = FUN_007cb6e0(0xba);
    FUN_00763370(0xe7,uVar48,uVar46,uVar7,0);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x235);
    uVar7 = FUN_005cbd00(0x235);
    iVar5 = FUN_00770ca0(0x235,0);
    iVar6 = FUN_00930a70(0x235);
    FUN_00763370(0xf1,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x2b9);
    uVar7 = FUN_005cbd00(0x2b9);
    iVar5 = FUN_00770ca0(0x2b9,0);
    iVar6 = FUN_00930a70(0x2b9);
    FUN_00763370(0xf2,iVar5 + iVar6,uVar7,local_460,0xffffffff);
    FUN_0042ca00();
    uVar7 = FUN_0072fd10(0x2bf);
    uVar46 = FUN_005cbd00(0x2bf);
    uVar48 = FUN_00930ae0(0x83);
    piVar16 = local_45c;
    FUN_00763370(0xf4,uVar48,uVar46,uVar7,0xffffffff);
    FUN_0042ca00();
    uVar7 = FUN_0072fd10(0x20d);
    uVar46 = FUN_005cbd00(0x20d);
    FUN_00763370(0x79,(int)(short)piVar16[0x4e1],uVar46,uVar7,0xffffffff);
    FUN_0042ca00();
    uVar7 = FUN_0072fd10(0x1b4);
    uVar46 = FUN_005cbd00(0x1b4);
    uVar48 = FUN_00770ca0(0x1b4,0);
    FUN_00763370(100,uVar48,uVar46,uVar7,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(10);
    local_488 = (int *)FUN_005cbd00(10);
    if (local_471 == '\0') {
      piVar16 = (int *)FUN_0042c810(10);
      local_580 = *piVar16;
    }
    else {
      local_580 = 0;
    }
    iVar5 = FUN_00770ca0(10,0);
    local_518 = 10;
    local_580 = local_580 + iVar5 * 2;
    iVar5 = FUN_00930ae0(0x6b);
    piVar16 = (int *)FUN_0041cb60();
    FUN_00763370(0x21,*piVar16 + iVar5 * -2,local_488,local_460,0xffffffff);
    FUN_0042ca00();
    uVar7 = FUN_0072fd10(0x51);
    uVar46 = FUN_005cbd00(0x51);
    uVar48 = FUN_00770ca0(0x51,0);
    piVar16 = local_45c;
    FUN_00763370(0x28,uVar48,uVar46,uVar7,0xffffffff);
    FUN_0042ca00();
    uVar7 = FUN_0072fd10(0x75);
    local_460 = (code *)FUN_005cbd00(0x75);
    cVar2 = FUN_009305f0(0x75);
    if ((cVar2 == '\0') &&
       (((cVar2 = FUN_007706e0(0x75,0), cVar2 == '\0' || (piVar16[0x4f0] != 5)) ||
        (cVar2 = FUN_007706e0(0x26b,0), cVar2 == '\0')))) {
      uVar46 = 0;
    }
    else {
      uVar46 = 1;
    }
    FUN_00763370(0xe,uVar46,local_460,uVar7,0xffffffff);
    FUN_0042ca00();
    uVar7 = FUN_0072fd10(0x112);
    uVar46 = FUN_005cbd00(0x112);
    cVar2 = FUN_009305f0(0x112);
    piVar16 = local_45c;
    FUN_00763370(0x3c,cVar2 != '\0',uVar46,uVar7,0xffffffff);
    iVar5 = FUN_00770ca0(0x49,0);
    iVar6 = FUN_00930a70(0x49);
    uVar4 = piVar16[0x54f] + iVar6 + iVar5;
    local_460 = (code *)((int)(uVar4 + ((int)uVar4 >> 0x1f & 3U)) >> 2);
    uVar4 = uVar4 & 0x80000003;
    if ((int)uVar4 < 0) {
      uVar4 = (uVar4 - 1 | 0xfffffffc) + 1;
    }
    FUN_0042ca00();
    uVar46 = FUN_0072fd10(0x49);
    uVar50 = 0xffffffff;
    uVar7 = uVar46;
    uVar48 = FUN_005cbd00(0x49);
    FUN_00763370(0x2c,uVar4 == 1,uVar48,uVar7,uVar50);
    uVar50 = 0xffffffff;
    uVar7 = uVar46;
    uVar48 = FUN_005cbd00(0x49);
    FUN_00763370(0x2d,uVar4 == 2,uVar48,uVar7,uVar50);
    uVar50 = 0xffffffff;
    uVar7 = uVar46;
    uVar48 = FUN_005cbd00(0x49);
    piVar16 = local_45c;
    FUN_00763370(0x2e,uVar4 == 3,uVar48,uVar7,uVar50);
    uVar48 = 0xffffffff;
    uVar7 = FUN_005cbd00(0x49);
    pcVar33 = local_460;
    FUN_00763370(0x2f,local_460,uVar7,uVar46,uVar48);
    if (0 < (int)pcVar33) {
      FUN_00421800();
      FUN_00929a20(0x90);
    }
    iVar5 = FUN_00770ca0(0xcf,0);
    iVar6 = FUN_00930a70(0xcf);
    uVar4 = piVar16[0x550] + iVar6 + iVar5;
    local_460 = (code *)((int)(uVar4 + ((int)uVar4 >> 0x1f & 3U)) >> 2);
    uVar4 = uVar4 & 0x80000003;
    if ((int)uVar4 < 0) {
      uVar4 = (uVar4 - 1 | 0xfffffffc) + 1;
    }
    FUN_0042ca00();
    uVar46 = FUN_0072fd10(0xcf);
    uVar50 = 0xffffffff;
    uVar7 = uVar46;
    uVar48 = FUN_005cbd00(0xcf);
    FUN_00763370(0x45,uVar4 == 1,uVar48,uVar7,uVar50);
    uVar50 = 0xffffffff;
    uVar7 = uVar46;
    uVar48 = FUN_005cbd00(0xcf);
    FUN_00763370(0x46,uVar4 == 2,uVar48,uVar7,uVar50);
    uVar50 = 0xffffffff;
    uVar7 = uVar46;
    uVar48 = FUN_005cbd00(0xcf);
    FUN_00763370(0x47,uVar4 == 3,uVar48,uVar7,uVar50);
    uVar48 = 0xffffffff;
    uVar7 = FUN_005cbd00(0xcf);
    pcVar33 = local_460;
    FUN_00763370(0x48,local_460,uVar7,uVar46,uVar48);
    if (0 < (int)pcVar33) {
      FUN_00421800();
      FUN_00929a20(0x13);
    }
    uVar46 = 0x23;
    uVar7 = FUN_0040c3a0(0x23);
    FUN_007e8f90(uVar7,uVar46);
    local_8 = 1;
    FUN_0042ca00();
    uVar7 = FUN_0072fd10(0x6b);
    uVar46 = FUN_005cbd00(0x6b);
    uVar48 = FUN_00930a70(0x6b);
    FUN_00763370(0x30,uVar48,uVar46,uVar7,0xffffffff);
    FUN_0042ca00();
    uVar7 = FUN_0072fd10(0x145);
    uVar46 = FUN_005cbd00(0x145);
    uVar48 = FUN_00930a70(0x145);
    FUN_00763370(0x4e,uVar48,uVar46,uVar7,0xffffffff);
    FUN_0042ca00();
    uVar7 = FUN_0072fd10(0x1f8);
    uVar46 = FUN_005cbd00(0x1f8);
    uVar48 = FUN_00930a70(0x1f8);
    FUN_00763370(0x73,uVar48,uVar46,uVar7,0xffffffff);
    FUN_0042ca00();
    uVar7 = FUN_0072fd10(0x204);
    uVar46 = FUN_005cbd00(0x204);
    uVar48 = FUN_00930a70(0x204);
    piVar16 = local_45c;
    FUN_00763370(0x78,uVar48,uVar46,uVar7,0xffffffff);
    local_488 = (int *)FUN_004178d0();
    local_460 = (code *)0x0;
    if (local_488 != (int *)0x0) {
      puVar39 = auStack_1bb;
      do {
        local_46c = (char *)FUN_00417870(local_460);
        iVar5 = FUN_00417270();
        if (iVar5 == 0) {
          uVar3 = FUN_00770ca0(0xee,0);
          puVar39[-5] = uVar3;
          uVar3 = FUN_00770ca0(0xef,0);
          puVar39[-4] = uVar3;
          puVar39[-3] = 0;
          uVar3 = FUN_00770ca0(0x272,0);
          puVar39[-2] = uVar3;
          uVar3 = FUN_00770ca0(0x273,0);
          puVar39[-1] = uVar3;
          *puVar39 = 0;
        }
        else {
          *(undefined2 *)(puVar39 + -4) = 0;
          puVar39[-5] = 0;
          *(undefined2 *)(puVar39 + -1) = 0;
          puVar39[-2] = 0;
        }
        puVar39 = puVar39 + 6;
        local_460 = (code *)((int)local_460 + 1);
      } while (local_460 < local_488);
      pcVar45 = local_1c0;
      local_484 = (char *)local_488;
      piVar14 = local_488;
      do {
        local_46c = &local_1bc;
        for (local_460 = (code *)0x0;
            ((piVar16 = local_45c, *pcVar45 != '\0' || (pcVar45[3] != '\0')) &&
            (local_460 < piVar14)); local_460 = (code *)((int)local_460 + 1)) {
          pcVar35 = local_46c + -3;
          pcVar34 = (char *)FUN_007dd3a0();
          cVar2 = *pcVar34;
          *pcVar45 = *pcVar45 - cVar2;
          *pcVar35 = *pcVar35 - cVar2;
          pcVar45[2] = pcVar45[2] + cVar2;
          pcVar35 = (char *)FUN_007dd3a0();
          cVar2 = *pcVar35;
          pcVar45[3] = pcVar45[3] - cVar2;
          *local_46c = *local_46c - cVar2;
          pcVar45[5] = pcVar45[5] + cVar2;
          local_46c = local_46c + 6;
          piVar14 = local_488;
        }
        pcVar45 = pcVar45 + 6;
        local_484 = (char *)((int)local_484 - 1);
      } while (local_484 != (char *)0x0);
      pcVar45 = acStack_1be;
      local_460 = (code *)0x0;
      do {
        local_484 = pcVar45;
        local_480 = (float)FUN_00417870(local_460);
        iVar5 = FUN_00417270();
        if (iVar5 == 0) {
          FUN_0042ca00();
          uVar7 = FUN_0072fd10(0xee);
          local_46c = (char *)((int)local_480 + 6000);
          uVar46 = FUN_005cbd00(0xee);
          FUN_00763370(0x1a,local_484[-2],uVar46,uVar7,0xffffffff);
          FUN_0042ca00();
          uVar7 = FUN_0072fd10(0xef);
          uVar46 = FUN_005cbd00(0xef);
          FUN_00763370(0x1b,local_484[-1],uVar46,uVar7,0xffffffff);
          uVar7 = FUN_005cbd00(0xee);
          pcVar45 = local_484;
          FUN_00763370(0x1c,*local_484,uVar7,0,0xffffffff);
          if (*pcVar45 != '\0') {
            FUN_00421800();
            FUN_00929a20(0x3a);
            FUN_00421800();
            FUN_00929a20(0x172);
          }
          FUN_0042ca00();
          uVar7 = FUN_0072fd10(0x272);
          uVar46 = FUN_005cbd00(0x272);
          FUN_00763370(0xd5,local_484[1],uVar46,uVar7,0xffffffff);
          FUN_0042ca00();
          uVar7 = FUN_0072fd10(0x273);
          uVar46 = FUN_005cbd00(0x273);
          FUN_00763370(0xd6,local_484[2],uVar46,uVar7,0xffffffff);
          uVar7 = FUN_005cbd00(0x272);
          pcVar45 = local_484;
          FUN_00763370(0xdf,local_484[3],uVar7,0,0xffffffff);
        }
        pcVar45 = pcVar45 + 6;
        local_460 = (code *)((int)local_460 + 1);
        local_484 = pcVar45;
      } while (local_460 < local_488);
    }
    cVar2 = FUN_007706e0(0x184,0);
    if (((cVar2 == '\0') || (cVar2 = FUN_007706e0(0x116,0), cVar2 == '\0')) ||
       (cVar2 = FUN_007706e0(0x90,0), cVar2 == '\0')) {
      uVar48 = 0xffffffff;
      uVar46 = 0;
      uVar7 = FUN_005cbd00(0x90);
      FUN_00763370(0x66,0,uVar7,uVar46,uVar48);
      FUN_0042ca00();
      local_460 = (code *)FUN_0072fd10(0x184);
      uVar7 = FUN_005cbd00(0x184);
      iVar5 = FUN_00770ca0(0x184,0);
      iVar6 = FUN_00930a70(0x184);
      FUN_00763370(0x5a,iVar5 + iVar6,uVar7,local_460,0xffffffff);
      FUN_0042ca00();
      local_460 = (code *)FUN_0072fd10(0x116);
      uVar7 = FUN_005cbd00(0x116);
      iVar5 = FUN_00770ca0(0x116,0);
      iVar6 = FUN_00930a70(0x116);
      piVar16 = local_45c;
      FUN_00763370(0x40,iVar5 + iVar6,uVar7,local_460,0xffffffff);
      FUN_0042ca00();
      local_460 = (code *)FUN_0072fd10(0x90);
      local_488 = (int *)FUN_005cbd00(0x90);
      iVar5 = FUN_00770ca0(0x90,0);
      iVar6 = FUN_00930a70(0x90);
      iVar5 = iVar5 + iVar6;
      piVar14 = local_488;
    }
    else {
      cVar2 = FUN_004217a0(0x25);
      if (cVar2 == '\0') {
        FUN_004d3390(0x25,1);
        FUN_00456860();
        FUN_009ad210(0x26,0,0);
      }
      uVar48 = 0xffffffff;
      uVar46 = 0;
      uVar7 = FUN_005cbd00(0x90);
      FUN_00763370(0x66,1,uVar7,uVar46,uVar48);
      FUN_0042ca00();
      uVar7 = FUN_0072fd10(0x184);
      uVar46 = FUN_005cbd00(0x184);
      FUN_00763370(0x5a,0,uVar46,uVar7,0xffffffff);
      FUN_0042ca00();
      uVar7 = FUN_0072fd10(0x116);
      uVar46 = FUN_005cbd00(0x116);
      FUN_00763370(0x40,0,uVar46,uVar7,0xffffffff);
      FUN_0042ca00();
      local_460 = (code *)FUN_0072fd10(0x90);
      piVar14 = (int *)FUN_005cbd00(0x90);
      iVar5 = 0;
    }
    FUN_00763370(0x18,iVar5,piVar14,local_460,0xffffffff);
    FUN_0042ca00();
    local_460 = (code *)FUN_0072fd10(0x207);
    iVar5 = FUN_00770ca0(0x207,0);
    local_51c = FUN_00930a70(0x207);
    local_51c = iVar5 + local_51c;
    local_520 = 0;
    piVar14 = (int *)FUN_0041cb80();
    local_488 = (int *)0x0;
    pcVar45 = (char *)*piVar14;
    local_46c = pcVar45;
    FUN_00407480();
    FUN_00428a60();
    FUN_0041af60(local_5c8,3,0xffffffff,0xffffffff,0,0);
    local_8 = CONCAT31(local_8._1_3_,2);
    iVar5 = FUN_004176f0();
    if (iVar5 != 0) {
      uVar4 = 0;
      do {
        puVar15 = (undefined4 *)FUN_00417620(uVar4);
        piVar16 = (int *)__RTDynamicCast(*puVar15,0,
                                         &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                         &IsaacRepentancePlus::Entity_Familiar::RTTI_Type_Descriptor
                                         ,0);
        cVar2 = FUN_005b18e0();
        if ((cVar2 != '\0') && (cVar2 = FUN_0060d130(), cVar2 == '\0')) {
          if ((int)local_488 < (int)local_46c) {
            local_488 = (int *)((int)local_488 + 1);
            FUN_005b1910(local_460);
          }
          else {
            (**(code **)(*piVar16 + 0x28))();
          }
        }
        uVar4 = uVar4 + 1;
        uVar38 = FUN_004176f0();
        pcVar45 = local_46c;
        piVar16 = local_45c;
      } while (uVar4 < uVar38);
    }
    if ((int)local_488 < (int)pcVar45) {
      local_46c = (char *)((int)pcVar45 - (int)local_488);
      local_488 = piVar16 + 0xcf;
      do {
        FUN_005cbd00(0x207);
        uVar7 = FUN_007e90f0();
        FUN_00407480();
        FUN_0067f070(local_640);
        local_524 = 0x41a00000;
        uVar46 = FUN_00a104e0(local_648,&local_524);
        uVar46 = FUN_00a10420(local_5f8,uVar46);
        uVar46 = FUN_00436090(local_600,uVar46,0x41a00000);
        uVar50 = 0;
        pTVar49 = &IsaacRepentancePlus::Entity_Familiar::RTTI_Type_Descriptor;
        pTVar47 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
        uVar48 = 0;
        uVar7 = FUN_00428b20(3,0x33,uVar46,&DAT_00c7b640,local_45c,0,uVar7);
        piVar16 = (int *)__RTDynamicCast(uVar7,uVar48,pTVar47,pTVar49,uVar50);
        FUN_00638e20(1);
        FUN_005b1910(local_460);
        (**(code **)(*piVar16 + 0xc))();
        local_46c = (char *)((int)local_46c + -1);
      } while (local_46c != (char *)0x0);
    }
    local_8._0_1_ = 1;
    FUN_004175b0();
    FUN_007e8f70();
    uVar46 = 0xffffffff;
    uVar7 = 0;
    puVar39 = local_1e0;
    local_8 = CONCAT31(local_8._1_3_,3);
    cVar2 = FUN_007aa7c0(0xc);
    FUN_00763370(0x71,cVar2 != '\0',puVar39,uVar7,uVar46);
    FUN_0042ca00();
    uVar7 = FUN_0072fd70(0x36);
    uVar46 = FUN_005cbd00(0x36);
    cVar2 = FUN_00771550(0x36,0);
    FUN_00763370(0xc,cVar2 != '\0',uVar46,uVar7,0xffffffff);
    FUN_0042ca00();
    uVar7 = FUN_0072fd70(0x39);
    uVar46 = FUN_005cbd00(0x39);
    local_528 = FUN_007cb6e0(0x39);
    local_52c = 3;
    puVar15 = (undefined4 *)FUN_0041cb60();
    FUN_00763370(0xd,*puVar15,uVar46,uVar7,0xffffffff);
    FUN_0042ca00();
    uVar7 = FUN_0072fd70(0x3c);
    uVar46 = FUN_005cbd00(0x3c);
    cVar2 = FUN_00930640(0x3c);
    piVar16 = local_45c;
    FUN_00763370(0xf,cVar2 != '\0',uVar46,uVar7,0xffffffff);
    uVar7 = FUN_005cbd00(0x61);
    FUN_00763370(0x67,(int)*(short *)((int)piVar16 + 0x1382),uVar7,0,0xffffffff);
    FUN_0042ca00();
    uVar7 = FUN_0072fd10(0x262);
    uVar46 = FUN_005cbd00(0x262);
    cVar2 = FUN_009305f0(0x262);
    FUN_00763370(0xd2,cVar2 != '\0',uVar46,uVar7,0xffffffff);
    FUN_0042ca00();
    uVar7 = FUN_0072fd10(0x25d);
    uVar46 = FUN_005cbd00(0x25d);
    uVar48 = FUN_00930a70(0x25d);
    FUN_00763370(0xcf,uVar48,uVar46,uVar7,0xffffffff);
    FUN_0042ca00();
    uVar7 = FUN_0072fd10(0x290);
    uVar46 = FUN_005cbd00(0x290);
    local_530 = FUN_00770ca0(0x290,0);
    local_534 = 1;
    puVar15 = (undefined4 *)FUN_0041cb60();
    piVar14 = local_45c;
    FUN_00763370(0xca,*puVar15,uVar46,uVar7,0xffffffff);
    if (DAT_00c7ac69 == '\0') {
      DAT_00c7ac69 = 1;
      cVar2 = FUN_00771550(0xb4,0);
      if (cVar2 == '\0') {
        local_46c = (char *)0x0;
      }
      else {
        local_538 = FUN_00930aa0(0xb4);
        local_53c = 0;
        local_538 = 1 - local_538;
        piVar16 = (int *)FUN_0041cb80();
        local_46c = (char *)*piVar16;
      }
      local_470 = (int *)FUN_00770ca0(0x29b,0);
      _eh_vector_constructor_iterator_(local_4b4,0xc,2,FUN_00424510,FID_conflict__Tidy);
      local_8 = CONCAT31(local_8._1_3_,4);
      uVar4 = 0;
      iVar5 = FUN_004178d0();
      if (iVar5 != 0) {
        do {
          local_48c = FUN_00417870(uVar4);
          piVar16 = (int *)FUN_0042a260();
          if ((piVar16 == piVar14) && (cVar2 = FUN_00417470(), cVar2 == '\0')) {
            iVar5 = FUN_00417270();
            if ((iVar5 == 1) && (iVar5 = FUN_006dae00(), iVar5 == 0x3b)) {
LAB_0076ef58:
              FUN_0042c850(&local_48c);
            }
            else {
              iVar5 = FUN_00417270();
              if (iVar5 == 0) {
                FUN_004361c0();
                cVar2 = FUN_009305f0(0x29b);
                if (cVar2 != '\0') goto LAB_0076ef58;
              }
            }
          }
          uVar4 = uVar4 + 1;
          uVar38 = FUN_004178d0();
        } while (uVar4 < uVar38);
      }
      iVar5 = FUN_00417840();
      pcVar35 = local_46c;
      pcVar45 = local_46c;
      while (local_46c = pcVar45, (int)pcVar35 < iVar5) {
        FUN_00417860();
        puVar15 = (undefined4 *)FUN_00708a50();
        FUN_009ba000(*puVar15,0);
        FUN_007dc650();
        iVar5 = FUN_00417840();
        pcVar45 = local_46c;
        piVar14 = local_45c;
      }
      iVar5 = FUN_00417840();
      while (iVar5 < (int)pcVar45) {
        FUN_00417860();
        local_494 = FUN_009b98e0(0x3b);
        FUN_007a6450(piVar14[0x586],0);
        FUN_006a92a0(piVar14);
        uVar7 = FUN_00a0fe90();
        uVar7 = FUN_00a10420(local_610,uVar7);
        FUN_004288f0(uVar7);
        FUN_007cb090();
        *(undefined4 *)(local_494 + 0x1574) = 0xffff;
        FUN_00763570();
        FUN_0042c850(&local_494);
        iVar5 = FUN_00417840();
      }
      cVar2 = FUN_0060d1e0();
      if ((cVar2 == '\0') && (cVar2 = FUN_00738330(), cVar2 == '\0')) {
        iVar5 = FUN_00417840();
        piVar36 = local_470;
        piVar16 = local_470;
        while (local_470 = piVar16, (int)piVar36 < iVar5) {
          FUN_00417860();
          puVar15 = (undefined4 *)FUN_00708a50();
          FUN_009ba000(*puVar15,0);
          FUN_007dc650();
          iVar5 = FUN_00417840();
          piVar14 = local_45c;
          piVar16 = local_470;
        }
        iVar5 = FUN_00417840();
        while (iVar5 < (int)piVar16) {
          FUN_00417860();
          local_498 = FUN_009b9cd0(0xe);
          FUN_007a6450(piVar14[0x586],0);
          FUN_006a92a0(piVar14);
          uVar7 = FUN_00a0fe90();
          uVar7 = FUN_00a10420(local_620,uVar7);
          FUN_004288f0(uVar7);
          FUN_004361c0();
          FUN_009302e0(0x29b,1,1);
          FUN_007bc740();
          FUN_0042c850(&local_498);
          iVar5 = FUN_00417840();
        }
      }
      DAT_00c7ac69 = '\0';
      local_8 = CONCAT31(local_8._1_3_,3);
      _eh_vector_destructor_iterator_(local_4b4,0xc,2,FID_conflict__Tidy);
    }
    FUN_00863e90(piVar14,0x200);
    local_46c = (char *)0x0;
    local_460 = (code *)0x1;
    do {
      pcVar33 = local_460;
      piVar16 = (int *)FUN_0042c810(local_460);
      if (*piVar16 != 0) {
        FUN_0042ca00();
        local_470 = (int *)FUN_0072fd10(pcVar33);
        if ((local_470 != (int *)0x0) && (*local_470 == 4)) {
          iVar5 = FUN_00770ca0(local_470[1],0);
          iVar6 = FUN_00930a70(local_470[1]);
          local_46c = local_46c + iVar5 + iVar6;
          pcVar33 = local_460;
        }
      }
      local_460 = (code *)((int)pcVar33 + 1);
    } while ((int)local_460 < 0x2dd);
    if (&DAT_00000004 < local_46c) {
      FUN_00421800();
      FUN_00929a20(0x163);
    }
    guard_check_icall();
    local_8 = 0xffffffff;
    guard_check_icall();
  }
  uVar4 = piVar14[0x55d];
  if ((uVar4 & 0x400) != 0) {
    if (local_471 == '\0') {
      piVar16 = (int *)FUN_0042c810(0x11);
      iVar5 = *piVar16;
      piVar16 = (int *)FUN_0042c810(0x12);
      local_460 = (code *)(float)(*piVar16 - iVar5);
      piVar14 = local_45c;
    }
    else {
      local_460 = (code *)0x0;
    }
    if (((char)piVar14[0x80b] == '\0') && (*(char *)((int)piVar14 + 0x20a9) == '\0')) {
      iVar5 = piVar14[0x54d];
    }
    else {
      iVar5 = 0;
    }
    iVar6 = FUN_00770ca0(0xfd,0);
    local_460 = (code *)((float)iVar5 + (float)local_2c + (float)local_460 + (float)piVar14[0x54e] +
                         (float)piVar14[0x558] + (float)iVar6);
    iVar5 = FUN_00770ca0(0x2e,0);
    local_460 = (code *)((float)iVar5 + (float)local_460);
    iVar5 = FUN_00770ca0(0x157,0);
    local_460 = (code *)((float)iVar5 + (float)local_460);
    iVar5 = FUN_00770ca0(0x163,0);
    local_460 = (code *)((float)iVar5 + (float)local_460);
    iVar5 = FUN_00770ca0(0x1b7,0);
    local_470 = (int *)((float)iVar5 + (float)local_460);
    iVar5 = FUN_00770ca0(5,0);
    local_470 = (int *)((float)local_470 - (float)iVar5);
    iVar5 = FUN_00770ca0(0x29d,0);
    local_460 = (code *)((float)iVar5 + (float)local_470);
    iVar5 = FUN_00930ae0(0x38);
    local_460 = (code *)((float)iVar5 + (float)local_460);
    iVar5 = FUN_00770ca0(0x278,0);
    local_460 = (code *)((float)(iVar5 * 2) + (float)local_460);
    iVar5 = FUN_00770ca0(0x2da,0);
    piVar14[0x55b] = (int)((float)iVar5 + (float)local_460);
    cVar2 = FUN_00771550(0x2a,0);
    if (cVar2 != '\0') {
      iVar5 = FUN_007cb6e0(0x2a);
      piVar14[0x55b] = (int)((float)iVar5 + (float)piVar14[0x55b]);
    }
    cVar2 = FUN_00771550(0x91,0);
    if (cVar2 != '\0') {
      iVar5 = FUN_007cb6e0(0x91);
      piVar14[0x55b] = (int)((float)iVar5 * (float)DAT_00baa81c + (float)piVar14[0x55b]);
    }
    piVar16 = DAT_00baa454;
    if ((piVar14[0x4f0] == 2) &&
       (cVar2 = FUN_007706e0(0x26b,0), piVar16 = DAT_00baa454, cVar2 != '\0')) {
      piVar14[0x55b] = (int)((float)piVar14[0x55b] + (float)DAT_00baa454);
    }
    iVar5 = piVar14[0x4f0];
    if (iVar5 == 8) {
      fVar43 = (float)piVar14[0x55b] - (float)piVar16;
LAB_0076f615:
      piVar14[0x55b] = (int)fVar43;
    }
    else {
      if ((iVar5 == 0xe) || (iVar5 == 0x21)) {
LAB_0076f605:
        fVar43 = (float)piVar14[0x55b] - DAT_00baa630;
        goto LAB_0076f615;
      }
      if (iVar5 == 0x13) {
        fVar43 = (float)piVar14[0x55b] + (float)piVar16;
        goto LAB_0076f615;
      }
      if (iVar5 == 0x14) {
        fVar43 = (float)piVar14[0x55b] - (float)piVar16;
        goto LAB_0076f615;
      }
      if (iVar5 == 0x26) goto LAB_0076f605;
    }
    local_470 = (int *)0x0;
    FUN_00407480();
    FUN_00428a60();
    FUN_0041af60(local_5d8,3,0xce,0x22d,0,0);
    local_8 = 5;
    uVar4 = 0;
    iVar5 = FUN_004176f0();
    if (iVar5 != 0) {
      do {
        FUN_00417620(uVar4);
        piVar16 = (int *)FUN_004361f0();
        if (piVar16 == piVar14) {
          local_470 = (int *)((int)local_470 + 1);
        }
        uVar4 = uVar4 + 1;
        uVar38 = FUN_004176f0();
      } while (uVar4 < uVar38);
    }
    fVar42 = (float)((double)(int)local_470 + (double)(&DAT_00bacb00)[-((int)local_470 >> 0x1f)]) *
             DAT_00baa198 + (float)piVar14[0x55b];
    piVar14[0x55b] = (int)fVar42;
    FUN_007538c0();
    fVar43 = (float)piVar14[0x55b];
    piVar14[0x55b] = (int)(fVar42 + fVar43);
    if (0 < piVar14[0x634]) {
      piVar14[0x55b] = (int)(fVar42 + fVar43 + DAT_00baa630);
    }
    cVar2 = FUN_00771550(0x65,0);
    if ((cVar2 != '\0') && (local_479 != false)) {
      iVar5 = FUN_007cb6e0(0x65);
      piVar14[0x55b] = (int)((float)iVar5 + (float)iVar5 + (float)piVar14[0x55b]);
    }
    cVar2 = FUN_007706e0(0x1ec,0);
    if (cVar2 != '\0') {
      piVar14[0x55b] = (int)((float)piVar14[0x55b] + (float)DAT_00baa454);
    }
    cVar2 = FUN_00771550(100,0);
    if ((cVar2 != '\0') && (local_47a != false)) {
      iVar5 = FUN_007cb6e0(100);
      piVar14[0x55b] = (int)((float)iVar5 + (float)piVar14[0x55b]);
    }
    FUN_00421780();
    iVar5 = FUN_004176f0();
    if (iVar5 == 0x17) {
      piVar14[0x55b] = (int)((float)piVar14[0x55b] + DAT_00baa924);
    }
    cVar2 = FUN_00431760(8);
    if (cVar2 != '\0') {
      piVar14[0x55b] = (int)((float)piVar14[0x55b] + DAT_00baa924);
    }
    FUN_00863e90(piVar14,0x400);
    local_8 = 0xffffffff;
    FUN_004175b0();
    uVar4 = piVar14[0x55d];
  }
  if (((uVar4 & 0x800) != 0) && (piVar14[0xb] == 0)) {
    if (local_471 == '\0') {
      piVar16 = (int *)FUN_0042c810(0x21);
      iVar5 = *piVar16;
      piVar16 = (int *)FUN_0042c810(0x20);
      fVar43 = (float)(*piVar16 - iVar5);
      piVar14 = local_45c;
      local_460 = (code *)fVar43;
    }
    else {
      fVar43 = 0.0;
    }
    iVar5 = FUN_00770ca0(0x47,0);
    local_460 = (code *)((((uint)(0 < piVar14[0x636]) - (uint)(0 < piVar14[0x635])) + (int)fVar43) -
                        iVar5);
    iVar5 = FUN_00930a70(0x47);
    iVar5 = (int)local_460 - iVar5;
    iVar6 = FUN_00770ca0(0x1b6,0);
    iVar8 = FUN_00930a70(0xc);
    iVar9 = FUN_00770ca0(0xc,0);
    local_460 = (code *)((float)(iVar9 + (iVar5 - iVar6) + iVar8) * _DAT_00baa214 + DAT_00ba9fe4);
    iVar5 = FUN_00770ca0(0x12e,0);
    local_470 = (int *)((float)iVar5 * _DAT_00baa1e0 + (float)local_460);
    iVar5 = FUN_00770ca0(0x154,0);
    local_470 = (int *)((float)local_470 - (float)iVar5 * _DAT_00baa15c);
    iVar5 = FUN_00930ae0(0x29);
    local_484 = (char *)((float)iVar5 * _DAT_00baa340 + (float)local_470);
    iVar5 = FUN_00930a70(0x2b0);
    iVar6 = FUN_00770ca0(0x256,0);
    local_484 = (char *)((float)local_484 - (float)(iVar6 + iVar5));
    iVar5 = FUN_00770ca0(0x79,0);
    iVar6 = FUN_00770ca0(0x78,0);
    iVar8 = FUN_00930a70(0x78);
    iVar9 = FUN_00930a70(0x79);
    local_46c = (char *)((float)(iVar9 + ((iVar5 - iVar6) - iVar8)) * _DAT_00baa15c + DAT_00ba9fe4);
    cVar2 = FUN_00665c60(0x23);
    if (cVar2 != '\0') {
      local_46c = (char *)((float)local_46c + _DAT_00baa550);
    }
    cVar2 = FUN_00665c60(0x24);
    if (cVar2 != '\0') {
      local_46c = (char *)((float)local_46c - (float)DAT_00baa454);
    }
    FUN_00421780();
    iVar5 = FUN_004176f0();
    pcVar45 = local_484;
    if (iVar5 == 0x2d) {
      pcVar45 = (char *)((float)local_484 + _DAT_00baa2cc);
    }
    if ((float)pcVar45 < DAT_00baa630) {
      fVar43 = DAT_00baa630;
      FUN_00505b40();
    }
    else {
      fVar43 = ((float)pcVar45 - DAT_00baa630) * _DAT_00baa6e8 + (float)DAT_00baa75c;
    }
    local_540 = fVar43;
    uVar7 = FUN_00a104e0(local_628,&local_540);
    FUN_007dd3b0(uVar7);
    if ((float)local_46c < DAT_00baa630) {
      fVar43 = DAT_00baa630;
      FUN_00505b40();
    }
    else {
      fVar43 = ((float)local_46c - DAT_00baa630) * _DAT_00baa6e8 + (float)DAT_00baa75c;
    }
    local_544 = fVar43;
    uVar7 = FUN_00a104e0(local_630,&local_544);
    FUN_007dd3b0(uVar7);
    FUN_007dd3b0(&DAT_00c3793c);
    FUN_00863e90(piVar14,0x800);
    pfVar12 = (float *)FUN_0040c780();
    if (DAT_00baa6fc <= *pfVar12) {
      FUN_00421800();
      FUN_00929a20(0x169);
    }
  }
  if ((piVar14[0x55d] & 0x1000U) != 0) {
    FUN_00407410();
    local_47b = FUN_00753560();
    FUN_00407170();
    if (((piVar14[0x4f0] == 0x11) || (cVar2 = FUN_00930680(0x65), cVar2 != '\0')) ||
       (piVar14[0x4f0] == 0x28)) {
      uVar7 = FUN_0040d0e0(0x3f800000,0x3d4ccccd,0x3df5c28f,0x3e4ccccd);
LAB_0076fc8b:
      FUN_006831c0(uVar7);
    }
    else {
      cVar2 = FUN_007706e0(0xde,0);
      if (cVar2 != '\0') {
        uVar7 = FUN_004238f0(0x3f800000);
        goto LAB_0076fc8b;
      }
    }
    cVar2 = FUN_007706e0(0x22a,0);
    if (cVar2 != '\0') {
      uVar7 = FUN_00435b50(0x3f800000,0,0,0,0,0,0xbf000000,0xbf000000);
      FUN_006831c0(uVar7);
    }
    FUN_004071c0(local_20c);
    uVar7 = FUN_004072e0();
    FUN_004071f0(uVar7);
    cVar2 = FUN_007706e0(0xd,0);
    if (cVar2 != '\0') {
      FUN_00682fb0(0x3fa00000,0x3fa00000,0x3fa00000,0x3e800000);
    }
    cVar2 = FUN_007706e0(0x15e,0);
    if (cVar2 != '\0') {
      FUN_00682fb0(0,0x3f800000,0,0x3f000000);
      uVar7 = FUN_0042cfd0(0,0x3e4ccccd,0);
      FUN_006831c0(uVar7);
    }
    local_490 = (int *)0x0;
    iVar5 = FUN_00930980(299);
    if ((iVar5 != 0) && (*(int *)(iVar5 + 8) == 0)) {
      local_548 = (float)piVar14[0x559] * DAT_00baa2d0;
      puVar15 = (undefined4 *)FUN_0041cb70();
      local_490 = (int *)*puVar15;
    }
    local_54c = FUN_00930a70(0x19b);
    if ((0 < (short)piVar14[0x4df]) || (0 < local_54c)) {
      local_550 = (int)(short)piVar14[0x4df];
      local_554 = 6;
      FUN_0041cb80();
      piVar16 = (int *)FUN_0041cb60();
      local_558 = (float)*piVar16 * DAT_00baa13c;
      puVar15 = (undefined4 *)FUN_0041cb70();
      local_490 = (int *)*puVar15;
    }
    if (piVar14[0x4f0] == 0x1b) {
      uVar7 = 0;
      local_470 = local_490;
      FUN_0042f2a0();
      local_55c = uVar7;
      puVar15 = (undefined4 *)FUN_0041cb70();
      local_490 = (int *)*puVar15;
    }
    local_470 = local_490;
    if (0.0 < (float)local_490) {
      FUN_00435a80();
      FUN_004071c0(local_20c);
      uVar7 = FUN_004072e0();
      uVar7 = FUN_006832e0(local_42c,piVar14 + 0x6e,uVar7,local_470);
      FUN_004071f0(uVar7);
    }
    FUN_00863e90(piVar14,0x1000);
    if (local_47b != '\0') {
      (**(code **)(*piVar14 + 0x60))();
    }
  }
  cVar2 = FUN_007706e0(0x130,0);
  if (((cVar2 != '\0') || (iVar5 = FUN_007c7960(), iVar5 == 0x130)) &&
     ((*(byte *)(piVar14 + 0x55d) & 0x1b) != 0)) {
    fVar43 = ((float)piVar14[0x51c] * DAT_00baa8d0) / ((float)piVar14[0x518] + (float)DAT_00baa454);
    FUN_00431260();
    FUN_00505b40();
    local_470 = (int *)(fVar43 * _DAT_00baa68c - DAT_00baa630);
    fVar43 = (float)piVar14[0x55a];
    FUN_009bfc00();
    fVar42 = (float)piVar14[0x520];
    local_460 = (code *)fVar43;
    FUN_009bfd00();
    piVar16 = (int *)((fVar42 + (float)local_460 + (float)local_470 + (float)local_470) *
                     DAT_00baa1d4);
    local_470 = piVar16;
    FUN_009bfc20();
    piVar14[0x55a] = (int)piVar16;
    piVar16 = local_470;
    FUN_009bfc80();
    piVar14[0x518] = (int)piVar16;
    piVar16 = local_470;
    FUN_009bfcd0();
    piVar14[0x51c] = (int)piVar16;
    piVar16 = local_470;
    FUN_009bfd20();
    piVar14[0x520] = (int)piVar16;
    piVar14[0x55d] = piVar14[0x55d] | 0x1b;
  }
  cVar2 = FUN_007706e0(0x232,0);
  piVar16 = local_45c;
  if (((cVar2 != '\0') && (local_47c == '\0')) && ((piVar14[0xbbd] == 0 && (piVar14[0xbbe] == 0))))
  {
    uVar4 = piVar14[0x55d];
    if ((uVar4 & 1) != 0) {
      piVar36 = (int *)FUN_0041cb70();
      iVar5 = *piVar36;
      piVar16[0x7ae] = iVar5;
      piVar14[0x51c] = iVar5;
      uVar4 = piVar16[0x55d];
      piVar14 = piVar16;
    }
    if ((uVar4 & 2) != 0) {
      local_49c = DAT_00baa8d0 / ((float)piVar14[0x518] + (float)DAT_00baa454);
      pfVar12 = (float *)FUN_0041cb70();
      local_49c = *pfVar12;
      fVar43 = DAT_00baa8d0 / local_49c;
      piVar14[0x7ad] = (int)local_49c;
      piVar14[0x518] = (int)(fVar43 - (float)DAT_00baa454);
      uVar4 = piVar14[0x55d];
    }
    piVar16 = local_45c;
    if ((uVar4 & 8) != 0) {
      piVar36 = (int *)FUN_0041cb70();
      iVar5 = *piVar36;
      piVar16[0x7af] = iVar5;
      piVar14[0x520] = iVar5;
      uVar4 = piVar16[0x55d];
      piVar14 = piVar16;
    }
    piVar16 = local_45c;
    if ((uVar4 & 0x10) != 0) {
      piVar36 = (int *)FUN_0041cb70();
      iVar5 = *piVar36;
      piVar16[0x7ac] = iVar5;
      piVar14[0x55a] = iVar5;
      uVar4 = piVar16[0x55d];
      piVar14 = piVar16;
    }
    piVar16 = local_45c;
    if ((uVar4 & 0x400) != 0) {
      piVar36 = (int *)FUN_0041cb70();
      iVar5 = *piVar36;
      piVar16[0x7b1] = iVar5;
      piVar14[0x55b] = iVar5;
      uVar4 = piVar16[0x55d];
      piVar14 = piVar16;
    }
    piVar16 = local_45c;
    if ((uVar4 & 4) != 0) {
      piVar36 = (int *)FUN_0041cb70();
      iVar5 = *piVar36;
      piVar16[0x7b0] = iVar5;
      piVar14[0x519] = iVar5;
      piVar14 = piVar16;
    }
  }
  cVar2 = FUN_007706e0(0x279,0);
  if ((cVar2 != '\0') && ((*(byte *)(piVar14 + 0x55d) & 0x10) != 0)) {
    local_560 = 0x3f8ccccd;
    piVar16 = (int *)FUN_0041cb70();
    piVar14[0x55a] = *piVar16;
  }
  if ((piVar14[0x55d] & 0x80000010U) != 0x10) goto LAB_00770492;
  iVar5 = FUN_00417820();
  if (iVar5 != 0) {
    *(uint *)(iVar5 + 0x1574) = *(uint *)(iVar5 + 0x1574) | 0x80000010;
    FUN_00763570();
    if ((piVar14[0x4f0] == 0x13) || (piVar14[0x4f0] == 0x14)) {
      local_564 = ((float)piVar14[0x55a] + *(float *)(iVar5 + 0x1568)) * DAT_00baa2d0;
    }
    else {
      piVar16 = (int *)FUN_00417800();
      if (piVar16 != piVar14) {
        FUN_0040c780();
        piVar16 = (int *)FUN_0041cb70();
        iVar6 = *piVar16;
        *(int *)(iVar5 + 0x1568) = iVar6;
        piVar14[0x55a] = iVar6;
        goto LAB_007703f8;
      }
    }
    FUN_0040c780();
    piVar16 = (int *)FUN_0041cb70();
    iVar6 = *piVar16;
    piVar14[0x55a] = iVar6;
    *(int *)(iVar5 + 0x1568) = iVar6;
  }
LAB_007703f8:
  if ((piVar14[0xef] == 0) || (cVar2 = FUN_004173b0(), cVar2 == '\0')) {
    fVar43 = 0.0;
    local_460 = (code *)0x0;
    iVar5 = FUN_004178d0();
    if (iVar5 != 0) {
      do {
        iVar5 = FUN_00417870(fVar43);
        piVar16 = (int *)FUN_0042a260();
        if ((piVar16 == piVar14) && (cVar2 = FUN_00417470(), cVar2 == '\0')) {
          *(uint *)(iVar5 + 0x1574) = *(uint *)(iVar5 + 0x1574) | 0x10;
          FUN_00435fb0();
        }
        fVar43 = (float)((int)local_460 + 1);
        local_460 = (code *)fVar43;
        fVar42 = (float)FUN_004178d0();
      } while ((uint)fVar43 < (uint)fVar42);
    }
  }
  else {
    piVar14[0x55a] = *(int *)(piVar14[0xef] + 0x1568);
  }
LAB_00770492:
  uVar4 = piVar14[0x55d];
  if ((uVar4 & 0x2000) != 0) {
    FUN_00407480();
    FUN_005b16c0();
    uVar4 = piVar14[0x55d];
  }
  if ((uVar4 & 0x10) != 0) {
    FUN_0040c780();
    piVar16 = (int *)FUN_0041cb70();
    piVar14[0x55a] = *piVar16;
  }
  piVar16 = (int *)FUN_0041cb70();
  piVar14[0x519] = *piVar16;
  if (DAT_00baada0 < (float)piVar14[0x51d]) {
    piVar14[0x51d] = -0x3f600000;
  }
  piVar16 = (int *)FUN_0041cb70();
  piVar14[0x520] = *piVar16;
  piVar16 = (int *)FUN_0041cb70();
  piVar14[0x51c] = *piVar16;
  piVar16 = (int *)FUN_0041cb70();
  piVar14[0x518] = *piVar16;
  uVar4 = piVar14[0x55d];
  if ((uVar4 & 0xc) != 0) {
    uVar4 = piVar14[0x51d];
    FUN_0067da40();
    piVar14[0x51e] = uVar4 ^ DAT_00bacb70;
    uVar4 = piVar14[0x55d];
  }
  if (((uVar4 & 0x10) != 0) && (iVar5 = FUN_007db860(), 0 < iVar5)) {
    iVar5 = FUN_007db860();
    piVar14[0x55a] = (int)((float)iVar5 * DAT_00baa198 + (float)piVar14[0x55a]);
  }
  piVar14[0x55d] = 0;
  ExceptionList = local_10;
  return;
}

