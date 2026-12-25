/* Static decompiler output; not original source. Address 0x007ac7e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_007ac7e0(uint param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char cVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  int *piVar12;
  int *piVar13;
  int in_ECX;
  int iVar14;
  uint *puVar15;
  undefined4 uVar16;
  TypeDescriptor *pTVar17;
  TypeDescriptor *pTVar18;
  undefined4 uVar19;
  int local_88;
  int iStack_84;
  int *piStack_80;
  int *piStack_7c;
  uint local_78;
  int local_74;
  int local_70;
  int *local_6c;
  int *local_68;
  int *local_64;
  int *local_60;
  undefined4 *local_5c;
  int local_58;
  char local_51;
  int local_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int *piStack_2c;
  int *piStack_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00affbc7;
  local_1c = ExceptionList;
  uVar9 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  local_68 = (int *)CONCAT31(local_68._1_3_,(char)param_2);
  local_78 = param_1;
  if (3 < param_1) {
    return;
  }
  local_70 = (param_1 + 0xac) * 0x20;
  if (*(int *)(local_70 + in_ECX) == 0) {
    return;
  }
  local_6c = (int *)(param_1 * 0x20);
  local_64 = *(int **)((int)local_6c + in_ECX + 0x158c);
  ExceptionList = &local_1c;
  local_58 = in_ECX;
  local_24 = uVar9;
  local_74 = FUN_00791320(param_1);
  local_5c = (undefined4 *)FUN_00791380(param_1);
  iVar14 = *(int *)((int)local_6c + in_ECX + 0x1588);
  if (iVar14 < local_74) {
    iVar14 = iVar14 - local_74;
    iVar10 = FUN_0072fd10(*(undefined4 *)(local_70 + in_ECX));
    if ((iVar10 != 0) && (iVar10 = FUN_007308d0(uVar9), iVar10 != 2)) {
      iVar10 = FUN_007308d0(uVar9);
      if (iVar10 == 1) {
        iVar14 = -1;
      }
      iVar10 = FUN_007d2b50();
      if ((iVar10 < 1) ||
         (((*(int *)(in_ECX + 0x13c0) == 0x12 && (cVar8 = FUN_007706e0(0x26b,0), cVar8 != '\0')) &&
          (iVar10 = FUN_007e9020(2), iVar10 == 0)))) {
        iVar10 = FUN_007d2dd0();
        if (0 < iVar10) {
          FUN_007d2d40(iVar14);
        }
      }
      else {
        FUN_007d2ad0(iVar14);
      }
    }
  }
  cVar8 = FUN_007706e0(0x74,0);
  if ((cVar8 != '\0') && (local_60 = (int *)((int)local_64 + 1), (int)local_60 < (int)local_5c)) {
    local_5c = DAT_00c7169c;
    iVar14 = FUN_0072fd10(*(undefined4 *)(local_70 + in_ECX));
    iVar10 = FUN_00791530(local_78);
    if (iVar14 != 0) {
      if (iVar10 == 1) {
        local_64 = local_60;
        if ((int)local_60 < local_74 / 2) {
          local_64 = (int *)(local_74 / 2);
        }
      }
      else if (iVar10 == 0) {
        local_64 = local_60;
        local_60 = (int *)0xab;
        FUN_00956780();
        FUN_0092dc30(local_60,0x3f800000,2,0,0x3f800000,0);
      }
    }
    uVar11 = FUN_006eef60();
    uVar19 = 0;
    pTVar18 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
    pTVar17 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
    uVar16 = 0;
    uVar11 = FUN_00428b20(1000,0x31,in_ECX + 0x33c,&DAT_00c7b640,0,1,uVar11);
    iVar14 = __RTDynamicCast(uVar11,uVar16,pTVar17,pTVar18,uVar19);
    *(undefined4 *)(iVar14 + 0xdc) = 0;
    *(undefined4 *)(iVar14 + 0xe0) = 0xc1c00000;
    *(undefined4 *)(iVar14 + 0x358) = 0x3f800000;
  }
  uVar9 = local_78;
  local_74 = *(undefined4 *)((int)local_6c + in_ECX + 0x1588);
  FUN_00791420(local_64,local_78);
  *(undefined1 *)(in_ECX + 0x1826) = 0;
  if (*(int *)(local_70 + in_ECX) != 0x2bf) {
    if ((*(int *)(local_70 + in_ECX) == 0x2c7) && (uVar9 == 2)) {
      iVar14 = *(int *)(in_ECX + 0x1e68);
      if (iVar14 != 0) {
        uVar11 = *(undefined4 *)(in_ECX + 0x15c4);
        uVar16 = *(undefined4 *)(in_ECX + 0x15c8);
        uVar19 = *(undefined4 *)(in_ECX + 0x15cc);
        uVar4 = *(undefined4 *)(in_ECX + 0x15d0);
        uVar5 = *(undefined4 *)(in_ECX + 0x15d4);
        uVar6 = *(undefined4 *)(in_ECX + 0x15d8);
        uVar7 = *(undefined4 *)(in_ECX + 0x15dc);
        *(undefined4 *)(iVar14 + 0x15c0) = *(undefined4 *)(in_ECX + 0x15c0);
        *(undefined4 *)(iVar14 + 0x15c4) = uVar11;
        *(undefined4 *)(iVar14 + 0x15c8) = uVar16;
        *(undefined4 *)(iVar14 + 0x15cc) = uVar19;
        *(undefined4 *)(iVar14 + 0x15d0) = uVar4;
        *(undefined4 *)(iVar14 + 0x15d4) = uVar5;
        *(undefined4 *)(iVar14 + 0x15d8) = uVar6;
        *(undefined4 *)(iVar14 + 0x15dc) = uVar7;
        FUN_007abf80(2,local_68,local_74);
        ExceptionList = local_1c;
        return;
      }
      iVar14 = *(int *)(in_ECX + 0x1e6c);
      if (iVar14 != 0) {
        uVar11 = *(undefined4 *)(in_ECX + 0x15c4);
        uVar16 = *(undefined4 *)(in_ECX + 0x15c8);
        uVar19 = *(undefined4 *)(in_ECX + 0x15cc);
        *(undefined4 *)(iVar14 + 0x15c0) = *(undefined4 *)(in_ECX + 0x15c0);
        *(undefined4 *)(iVar14 + 0x15c4) = uVar11;
        *(undefined4 *)(iVar14 + 0x15c8) = uVar16;
        *(undefined4 *)(iVar14 + 0x15cc) = uVar19;
        uVar11 = *(undefined4 *)(in_ECX + 0x15d4);
        uVar16 = *(undefined4 *)(in_ECX + 0x15d8);
        uVar19 = *(undefined4 *)(in_ECX + 0x15dc);
        *(undefined4 *)(iVar14 + 0x15d0) = *(undefined4 *)(in_ECX + 0x15d0);
        *(undefined4 *)(iVar14 + 0x15d4) = uVar11;
        *(undefined4 *)(iVar14 + 0x15d8) = uVar16;
        *(undefined4 *)(iVar14 + 0x15dc) = uVar19;
        FUN_007abf80(2,local_68,local_74);
        ExceptionList = local_1c;
        return;
      }
    }
    goto LAB_007ad261;
  }
  if (*(int *)((int)local_6c + in_ECX + 0x159c) == 0) {
    iVar14 = 0;
    local_5c = DAT_00c71678;
    piVar12 = DAT_00c71678 + 0x6eca;
LAB_007aca80:
    if (*piVar12 != 0) goto code_r0x007aca85;
    local_68 = (int *)FUN_00a0f4c0(0x2f00);
    local_14 = 0;
    if (local_68 == (int *)0x0) {
      uVar11 = 0;
    }
    else {
      uVar11 = FUN_00753da0();
    }
    local_14 = 0xffffffff;
    local_5c[iVar14 + 0x6eca] = uVar11;
    if (-1 < iVar14) {
      piVar12 = (int *)DAT_00c71678[iVar14 + 0x6eca];
      *(int *)((int)local_6c + in_ECX + 0x159c) = iVar14 + 1;
      local_64 = piVar12;
      (**(code **)(*piVar12 + 4))
                (*(undefined4 *)(in_ECX + 0x28),*(undefined4 *)(in_ECX + 0x2c),0,
                 *(undefined4 *)(in_ECX + 0x3ec));
      piVar12[0xcf] = *(int *)(in_ECX + 0x33c);
      piVar12[0xd0] = *(int *)(in_ECX + 0x340);
      piVar12[0xd8] = *(int *)(in_ECX + 0x360);
      piVar12[0xd9] = *(int *)(in_ECX + 0x364);
      FUN_00930390(100,1,1);
      piVar12[0x4d0] = 0;
      piVar12[0x4d1] = 0;
      piVar12[0x4d2] = 0;
      *(undefined4 *)(in_ECX + 0x1d8c) = 0;
      piVar12[0x762] = 0;
      piVar12[0x769] = 0;
      piVar12[0x4d3] = 6;
      piVar12[0x4d4] = -1;
      FUN_007592a0();
      piVar12[0x553] = *(int *)(in_ECX + 0x154c);
      piVar12[0x554] = *(int *)(in_ECX + 0x1550);
      piVar12[0x555] = *(int *)(in_ECX + 0x1554);
      piVar12[0x556] = *(int *)(in_ECX + 0x1558);
      piVar12[0x557] = *(int *)(in_ECX + 0x155c);
      piVar12[0x558] = *(int *)(in_ECX + 0x1560);
      piVar12[0x5ad] = *(int *)(in_ECX + 0x16b4);
      FUN_007596a0(piVar12,0xffffffff);
      iVar14 = *(int *)(in_ECX + 6000);
      puVar15 = (uint *)(iVar14 + 0x2bf0);
      *(undefined1 *)(piVar12 + 0x77e) = 1;
      piVar12 = *(int **)(local_58 + 0x1dec);
      iVar10 = local_58;
      if (piVar12 != *(int **)(local_58 + 0x1df0)) {
        do {
          if ((((char)piVar12[1] == '\0') &&
              (0 < *(int *)(*(int *)(iVar10 + 0x16c8) + piVar12[2] * 4))) &&
             ((piVar13 = (int *)FUN_0072fd10(piVar12[2]), iVar10 = local_58, *piVar13 != 3 &&
              ((cVar8 = FUN_007ce2a0(piVar12[2],0), iVar10 = local_58, cVar8 != '\0' &&
               (0 < *piVar12)))))) {
            local_40 = *piVar12;
            iStack_3c = piVar12[1];
            iStack_34 = piVar12[3];
            local_68 = (int *)piVar12[6];
            iVar10 = piVar12[4];
            piStack_7c = (int *)piVar12[5];
            iStack_38 = 0;
            local_60 = (int *)0x0;
            iStack_30 = iVar10;
            piStack_2c = piStack_7c;
            piStack_28 = local_68;
            do {
              if (iStack_38 != 0) goto LAB_007ace88;
              uVar9 = *puVar15;
              local_5c = DAT_00c71678 + 0x69d0;
              if (uVar9 == 0) {
                FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                uVar9 = *puVar15;
                if (uVar9 == 0) {
                  pcVar3 = (code *)swi(3);
                  (*pcVar3)();
                  return;
                }
              }
              uVar9 = uVar9 >> ((byte)*(undefined4 *)(iVar14 + 0x2bf4) & 0x1f) ^ uVar9;
              uVar9 = uVar9 << ((byte)*(undefined4 *)(iVar14 + 0x2bf8) & 0x1f) ^ uVar9;
              uVar9 = uVar9 >> ((byte)*(undefined4 *)(iVar14 + 0x2bfc) & 0x1f) ^ uVar9;
              *puVar15 = uVar9;
              iStack_38 = FUN_00733610(piVar12[6],uVar9,6,0,0);
              local_60 = (int *)((int)local_60 + 1);
            } while ((int)local_60 < 10);
            if (iStack_38 == 0) {
              iStack_38 = 0x19;
            }
LAB_007ace88:
            FUN_0075f0e0(iStack_38,0,0,0,0,0);
            piVar13 = (int *)local_64[0x77c];
            if (piVar13 == (int *)local_64[0x77d]) {
              FUN_00722330(piVar13,&local_40);
              iVar10 = local_58;
            }
            else {
              *piVar13 = local_40;
              piVar13[1] = iStack_3c;
              piVar13[2] = iStack_38;
              piVar13[3] = iStack_34;
              piVar13[4] = iVar10;
              piVar13[5] = (int)piStack_7c;
              piVar13[6] = (int)local_68;
              local_64[0x77c] = local_64[0x77c] + 0x1c;
              iVar10 = local_58;
            }
          }
          piVar12 = piVar12 + 7;
        } while (piVar12 != *(int **)(iVar10 + 0x1df0));
      }
      *(undefined1 *)(local_64 + 0x77e) = 0;
      in_ECX = local_58;
      goto LAB_007acefb;
    }
    goto LAB_007acacf;
  }
LAB_007acefb:
  local_68 = *(int **)((int)local_6c + in_ECX + 0x159c);
  if ((0 < (int)local_68) &&
     (iVar14 = DAT_00c71678[(int)local_68 + 0x6ec9], local_58 = iVar14, iVar14 != 0)) {
    *(undefined1 *)(iVar14 + 0x410) = 0;
    local_64 = *(int **)(in_ECX + 0x1fc0);
    if (local_64 != (int *)0x0) {
      local_5c = (undefined4 *)(in_ECX + 0x1fc0);
      FUN_004cf210(&local_5c);
      *(undefined4 *)(in_ECX + 0x1fc0) = 0;
    }
    local_6c = (int *)FUN_00930a30(0x6d);
    if (local_6c == (int *)0x0) {
      if ((int)(DAT_00c7169c[0xa908] - DAT_00c7169c[0xa907] & 0xfffffffc) < 0x1b5) {
        local_88 = 0;
      }
      else {
        local_88 = *(int *)(DAT_00c7169c[0xa907] + 0x1b4);
      }
      piStack_80 = *(int **)(local_88 + 0x78);
      iStack_84 = 0;
      piStack_7c = (int *)0x0;
    }
    else {
      local_88 = *local_6c;
      iStack_84 = local_6c[1];
      piStack_80 = (int *)local_6c[2];
      piStack_7c = (int *)local_6c[3];
    }
    *(undefined4 *)(iVar14 + 0x16b4) = *(undefined4 *)(in_ECX + 0x16b4);
    iStack_34 = local_88;
    iStack_30 = iStack_84;
    piStack_2c = piStack_80;
    piStack_28 = piStack_7c;
    FUN_009bee80(in_ECX,iVar14);
    local_60 = (int *)0x418;
    DAT_00c71678[(int)local_68 + 0x6ec9] = in_ECX;
    FUN_00956780();
    FUN_0092dc30(local_60,0x3f800000,2,0,0x3f800000,0);
    iVar14 = local_58;
    if (*(int *)(local_58 + 0x13c0) != *(int *)(in_ECX + 0x13c0)) {
      FUN_007ce6e0(*(int *)(in_ECX + 0x13c0),1);
    }
    if (local_64 != (int *)0x0) {
      if (*(int *)(iVar14 + 0x1fc0) != 0) {
        local_5c = (undefined4 *)(iVar14 + 0x1fc0);
        FUN_004cf210(&local_5c);
      }
      *(undefined4 *)(iVar14 + 0x1fc0) = local_64;
      FUN_004cdcf0((undefined4 *)(iVar14 + 0x1fc0));
    }
    FUN_00930550(0x6d,0xffffffff);
    if (local_6c != (int *)0x0) {
      FUN_00930220(&iStack_34,1,1);
    }
    iVar14 = *(int *)(in_ECX + 0x1dec);
    cVar8 = '\0';
    local_51 = '\0';
    if (iVar14 != *(int *)(in_ECX + 0x1df0)) {
      do {
        if ((((*(char *)(iVar14 + 4) == '\0') &&
             (local_68 = (int *)FUN_0072fd10(*(undefined4 *)(iVar14 + 8)), cVar8 = local_51,
             local_68 != (int *)0x0)) && (*local_68 != 3)) && ((local_68[0x2e] & 0x8000U) != 0)) {
          *(undefined4 *)(*(int *)(local_58 + 0x16c8) + *(int *)(iVar14 + 8) * 4) =
               *(undefined4 *)(*(int *)(in_ECX + 0x16c8) + *(int *)(iVar14 + 8) * 4);
          *(undefined4 *)(*(int *)(in_ECX + 0x16c8) + *(int *)(iVar14 + 8) * 4) = 0;
          FUN_00721a70(iVar14);
          piVar12 = (int *)FUN_00722140(&piStack_7c,iVar14);
          iVar14 = *piVar12;
          *(uint *)(local_58 + 0x1574) = *(uint *)(local_58 + 0x1574) | local_68[0x15];
          cVar8 = '\x01';
          local_51 = '\x01';
        }
        else {
          iVar14 = iVar14 + 0x1c;
        }
      } while (iVar14 != *(int *)(in_ECX + 0x1df0));
      if (cVar8 != '\0') {
        *(undefined1 *)(local_58 + 0x1518) = 1;
      }
    }
    iVar10 = local_58;
    uVar11 = FUN_006eef60();
    piVar12 = (int *)FUN_00428b20(1000,0xf,in_ECX + 0x33c,&DAT_00c7b640,0,0,uVar11);
    (**(code **)(*piVar12 + 0xc))();
    iVar14 = *(int *)(local_70 + iVar10);
    if ((iVar14 != *(int *)(local_70 + in_ECX)) && (iVar14 != 0)) {
      FUN_0078f840(iVar14,1,0,1);
    }
    puVar1 = (undefined4 *)(local_70 + in_ECX);
    uVar11 = puVar1[1];
    uVar16 = puVar1[2];
    uVar19 = puVar1[3];
    puVar2 = (undefined4 *)(local_70 + iVar10);
    *puVar2 = *puVar1;
    puVar2[1] = uVar11;
    puVar2[2] = uVar16;
    puVar2[3] = uVar19;
    puVar1 = (undefined4 *)(local_70 + 0x10 + in_ECX);
    uVar11 = puVar1[1];
    uVar16 = puVar1[2];
    uVar19 = puVar1[3];
    puVar2 = (undefined4 *)(local_70 + 0x10 + iVar10);
    *puVar2 = *puVar1;
    puVar2[1] = uVar11;
    puVar2[2] = uVar16;
    puVar2[3] = uVar19;
    FUN_007ab380(0x2bf,"UseItem","PlayerPickupSparkle");
    FUN_007596a0(iVar10,0xffffffff);
    *(undefined1 *)(iVar10 + 0x410) = 1;
    *(undefined4 *)(iVar10 + 0x414) = 1;
    cVar8 = FUN_007706e0(0x248,0);
    if ((cVar8 != '\0') || (cVar8 = FUN_007706e0(0x248,0), cVar8 != '\0')) {
      FUN_005c93b0(0x2bf,in_ECX + 0x33c,0,0);
    }
    FUN_007a8350();
  }
LAB_007ad261:
  uVar9 = local_78;
  FUN_007abf80(local_78,param_2,local_74);
  if (uVar9 == 3) {
    FUN_007d41d0(0,3,0);
  }
  ExceptionList = local_1c;
  return;
code_r0x007aca85:
  iVar14 = iVar14 + 1;
  piVar12 = piVar12 + 1;
  if (3 < iVar14) goto LAB_007acacf;
  goto LAB_007aca80;
LAB_007acacf:
  local_60 = (int *)0x35;
  FUN_00956780();
  FUN_0092dc30(local_60,0x3f800000,2,0,0x3f800000,0);
  uVar11 = FUN_006eef60();
  iVar10 = in_ECX + 0x33c;
  piVar12 = (int *)FUN_00428b20(1000,0x61,iVar10,&DAT_00c7b640,0,0,uVar11);
  (**(code **)(*piVar12 + 0xc))();
  local_5c = *(undefined4 **)(local_58 + 0x350);
  uVar11 = FUN_00407170();
  iVar14 = FUN_006eef60();
  FUN_00703330(iVar10,0x23,8,
               (float)((double)iVar14 + (double)(&DAT_00bacb00)[-(iVar14 >> 0x1f)]) * 2.3283064e-10
               * 3.0 + 2.0,uVar11,local_5c,0);
  uVar11 = FUN_006eef60();
  piVar12 = (int *)FUN_00428b20(1000,2,iVar10,&DAT_00c7b640,0,2,uVar11);
  (**(code **)(*piVar12 + 0xc))();
  in_ECX = local_58;
  FUN_00930390(0x83,1,1);
  FUN_00763570();
  FUN_007ab380(0x2bf,"UseItem","PlayerPickupSparkle");
  if ((char)param_2 == '\0') {
    FUN_0078f840(*(undefined4 *)(local_70 + in_ECX),0,local_78,1);
    ExceptionList = local_1c;
    return;
  }
  goto LAB_007acefb;
}

