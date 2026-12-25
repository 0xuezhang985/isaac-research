/* Static decompiler output; not original source. Address 0x008dce10 */

void FUN_008dce10(void)

{
  int *piVar1;
  uint *puVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  char cVar6;
  int iVar7;
  int in_ECX;
  char *pcVar8;
  int iVar9;
  undefined4 extraout_ECX;
  uint uVar10;
  uint uVar11;
  ulonglong uVar12;
  double dVar13;
  float *pfVar14;
  undefined4 uVar15;
  undefined8 uVar16;
  int local_30 [2];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  uint local_18;
  float local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  local_c = in_ECX;
  cVar6 = FUN_0090e6d0();
  if (cVar6 == '\0') {
    return;
  }
  if (((*(byte *)(DAT_00c7169c + 0x4abbc) & 1) == 0) && (*(char *)(in_ECX + 0x111) != '\0')) {
    FUN_00409030();
    FUN_00409030();
  }
  if (*(char *)(in_ECX + 0x4ac) != '\0') goto LAB_008ddac2;
  if (*(char *)(in_ECX + 0x500) != '\0') {
    FUN_008de690();
    FUN_008db070();
    return;
  }
  local_1c = 3.36312e-44;
  cVar6 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_1c,0,0);
  if (cVar6 != '\0') {
    FUN_008de3a0();
  }
  piVar1 = (int *)(in_ECX + 0x4d0);
  if (*(int *)(in_ECX + 0x4e8) == *piVar1) {
    pcVar8 = (char *)(in_ECX + 0x4d4);
    do {
      if (pcVar8[0x18] != *pcVar8) goto LAB_008dcf67;
      pcVar8 = pcVar8 + 1;
    } while ((int)(pcVar8 + (-4 - (int)piVar1)) < 6);
    pcVar8 = (char *)(in_ECX + 0x4da);
    do {
      if (pcVar8[0x18] != *pcVar8) goto LAB_008dcf67;
      pcVar8 = pcVar8 + 1;
    } while ((int)(pcVar8 + (-10 - (int)piVar1)) < 6);
    pcVar8 = (char *)(in_ECX + 0x4e0);
    do {
      if (pcVar8[0x18] != *pcVar8) goto LAB_008dcf67;
      pcVar8 = pcVar8 + 1;
    } while ((int)(pcVar8 + (-0x10 - (int)piVar1)) < 3);
    pcVar8 = (char *)(in_ECX + 0x4e3);
    do {
      if (pcVar8[0x18] != *pcVar8) goto LAB_008dcf67;
      pcVar8 = pcVar8 + 1;
    } while ((int)(pcVar8 + (-0x13 - (int)piVar1)) < 2);
    iVar9 = 0;
    do {
      if (*(char *)(in_ECX + 0x4fd + iVar9) != *(char *)(in_ECX + 0x4e5 + iVar9)) goto LAB_008dcf67;
      iVar9 = iVar9 + 1;
    } while (iVar9 < 2);
  }
  else {
LAB_008dcf67:
    *piVar1 = *(int *)(in_ECX + 0x4e8);
    *(undefined4 *)(in_ECX + 0x4d4) = *(undefined4 *)(in_ECX + 0x4ec);
    *(undefined4 *)(in_ECX + 0x4d8) = *(undefined4 *)(in_ECX + 0x4f0);
    *(undefined4 *)(in_ECX + 0x4dc) = *(undefined4 *)(in_ECX + 0x4f4);
    *(undefined8 *)(in_ECX + 0x4e0) = *(undefined8 *)(in_ECX + 0x4f8);
    FUN_008de3a0();
  }
  uVar10 = 0;
  local_8 = 0;
  iVar9 = *(int *)(DAT_00c7169c + 0x4b0d8);
  if (iVar9 == 0) {
    uVar10 = (*(int *)(in_ECX + 0x360) - *(int *)(in_ECX + 0x35c)) / 0x18;
    local_8 = uVar10;
  }
  else if (iVar9 == 1) {
    uVar10 = *(int *)(in_ECX + 0x354) - *(int *)(in_ECX + 0x350) >> 5;
    local_8 = uVar10;
  }
  else if (iVar9 == 2) {
    uVar10 = (*(int *)(in_ECX + 0x360) - *(int *)(in_ECX + 0x35c)) / 0x18 +
             (*(int *)(in_ECX + 0x354) - *(int *)(in_ECX + 0x350) >> 5);
    local_8 = uVar10;
  }
  else {
    FUN_00a112c0(0x10,"Unhandled scope type (%d) in Menu Lobby List \n",iVar9);
  }
  local_1c = (float)((double)(int)uVar10 + (double)(&DAT_00bacb00)[-((int)uVar10 >> 0x1f)]) / 9.0;
  dVar13 = ceil((double)local_1c);
  local_1c = (float)dVar13;
  local_14 = local_1c;
  if (*(char *)(in_ECX + 0x344) == '\0') {
    uVar12 = FUN_00a68490();
    in_ECX = local_c;
    uVar10 = (uint)(uVar12 >> 0x20);
    lVar3 = (uVar12 & 0xffffffff) * 0x431bde82;
    local_18 = (uint)((ulonglong)lVar3 >> 0x20);
    lVar4 = (ulonglong)uVar10 * 0x431bde82;
    local_1c = (float)lVar4;
    uVar12 = (ulonglong)uVar10 * 0xd7b634db + ((uVar12 & 0xffffffff) * 0xd7b634db >> 0x20);
    uVar11 = (uint)(uVar12 >> 0x20);
    uVar10 = (uint)(lVar3 + (uVar12 & 0xffffffff) >> 0x20);
    lVar4 = lVar4 + (ulonglong)CONCAT14(CARRY4(uVar11,uVar10),uVar11 + uVar10);
    uVar11 = (uint)((ulonglong)lVar4 >> 0x20);
    uVar10 = (uint)lVar4 >> 0x12 | uVar11 * 0x4000;
    local_30[0] = ((uVar11 >> 0x12) - *(int *)(local_c + 0x34c)) -
                  (uint)(uVar10 < *(uint *)(local_c + 0x348));
    if ((local_30[0] != 0) || (999 < uVar10 - *(uint *)(local_c + 0x348))) {
      pfVar14 = &local_1c;
      uVar15 = 0;
      local_1c = 3.08286e-44;
      cVar6 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20940,pfVar14,0,0);
      if (cVar6 == '\0') {
        local_1c = 3.22299e-44;
        cVar6 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20940,&local_1c,0,0);
        if (cVar6 != '\0') {
          iVar9 = *(int *)(in_ECX + 0x370);
          if ((iVar9 == 0) || ((0x31 < iVar9 && (iVar9 % 10 == 0)))) {
            local_18 = *(int *)(in_ECX + 0x36c) + 1;
            *(uint *)(in_ECX + 0x36c) = local_18;
            uVar10 = local_8;
            if (((int)local_14 != 1) && (uVar10 = 9, *(int *)(in_ECX + 0x368) == (int)local_14 + -1)
               ) {
              uVar10 = (int)local_8 % 9;
            }
            if ((int)uVar10 <= (int)local_18) {
              iVar9 = *(int *)(in_ECX + 0x368) + 1;
              *(undefined4 *)(in_ECX + 0x36c) = 0;
              if ((int)local_14 <= iVar9) {
                iVar9 = 0;
              }
              *(int *)(in_ECX + 0x368) = iVar9;
            }
            goto LAB_008dd27e;
          }
          goto LAB_008dd2c4;
        }
        *(undefined4 *)(in_ECX + 0x370) = 0;
      }
      else {
        iVar9 = *(int *)(in_ECX + 0x370);
        if ((iVar9 == 0) || ((0x31 < iVar9 && (iVar9 % 10 == 0)))) {
          iVar9 = *(int *)(in_ECX + 0x36c);
          iVar7 = iVar9 + -1;
          *(int *)(in_ECX + 0x36c) = iVar7;
          if (iVar7 < 0) {
            piVar1 = (int *)(in_ECX + 0x368);
            *piVar1 = *piVar1 + -1;
            *(int *)(in_ECX + 0x36c) = iVar9 + 8;
            if (*piVar1 < 0) {
              *(int *)(in_ECX + 0x368) = (int)local_14 + -1;
              if ((int)local_14 == 1) {
                *(uint *)(in_ECX + 0x36c) = local_8 - 1;
              }
              else {
                *(int *)(in_ECX + 0x36c) = (int)local_8 % 9 + -1;
              }
            }
          }
LAB_008dd27e:
          if (1 < local_8) {
            local_18 = 0x11a;
            FUN_00956780();
            FUN_0092dc30(local_18,0x3f800000,2,0,0x3f800000,0);
          }
        }
LAB_008dd2c4:
        *(int *)(in_ECX + 0x370) = *(int *)(in_ECX + 0x370) + 1;
      }
      local_20 = 0xe;
      cVar6 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_20,0,0);
      if ((cVar6 != '\0') &&
         (uVar10 = *(int *)(in_ECX + 0x368) * 9 + *(int *)(in_ECX + 0x36c), uVar10 < local_8)) {
        uVar16 = CONCAT44(0x8dd32e,uVar15);
        FUN_0091e730();
        iVar9 = *(int *)(DAT_00c7169c + 0x4b0d8);
        if (iVar9 == 0) {
LAB_008dd39b:
          FUN_00a28440(*(int *)(in_ECX + 0x35c) + uVar10 * 0x18);
          FUN_008e11b0(pfVar14,uVar16);
        }
        else if (iVar9 == 1) {
          FUN_00a28440(uVar10 * 0x20 + *(int *)(in_ECX + 0x350) + 8);
          FUN_008e11b0(pfVar14,uVar16);
        }
        else if (iVar9 == 2) {
          uVar11 = *(int *)(in_ECX + 0x354) - *(int *)(in_ECX + 0x350) >> 5;
          if (uVar11 <= uVar10) {
            uVar10 = uVar10 - uVar11;
            goto LAB_008dd39b;
          }
          FUN_00a28440(*(int *)(in_ECX + 0x350) + 8 + uVar10 * 0x20);
          FUN_008e11b0(pfVar14,uVar16);
        }
        else {
          FUN_00a112c0(0x10,"Unhandled scope type (%d) in Menu Lobby List \n",iVar9);
        }
      }
      lVar3 = CONCAT44(local_30[0],local_28);
      local_10 = *(int *)(in_ECX + 0x368);
      local_1c = 0.0;
      local_18 = local_10 * 9;
      local_14 = (float)(local_10 * 0xd8);
      local_10 = local_10 * 0x120;
      do {
        local_30[0] = (int)((ulonglong)lVar3 >> 0x20);
        local_28 = (undefined4)lVar3;
        if (local_8 <= local_18) break;
        iVar9 = *(int *)(DAT_00c7169c + 0x4b0d8);
        if (iVar9 == 0) {
          uVar12 = FUN_00a68490();
          uVar10 = (uint)(uVar12 >> 0x20);
          lVar3 = (uVar12 & 0xffffffff) * 0x431bde82;
          local_28 = (undefined4)((ulonglong)lVar3 >> 0x20);
          lVar4 = (ulonglong)uVar10 * 0x431bde82;
          local_24 = (undefined4)lVar4;
          uVar12 = (ulonglong)uVar10 * 0xd7b634db + ((uVar12 & 0xffffffff) * 0xd7b634db >> 0x20);
          uVar11 = (uint)(uVar12 >> 0x20);
          uVar10 = (uint)(lVar3 + (uVar12 & 0xffffffff) >> 0x20);
          lVar4 = lVar4 + (ulonglong)CONCAT14(CARRY4(uVar11,uVar10),uVar11 + uVar10);
          iVar9 = *(int *)(local_c + 0x35c);
          uVar11 = (uint)((ulonglong)lVar4 >> 0x20);
          uVar10 = (uint)lVar4 >> 0x12 | uVar11 * 0x4000;
          puVar2 = (uint *)((int)local_14 + 0x10 + iVar9);
          local_30[0] = ((uVar11 >> 0x12) - *(int *)((int)local_14 + 0x14 + iVar9)) -
                        (uint)(uVar10 < *puVar2);
          lVar3 = CONCAT44(local_30[0],local_28);
          if ((local_30[0] != 0) || (in_ECX = local_c, 5000 < uVar10 - *puVar2)) {
            iVar9 = *(int *)((int)local_14 + 4 + iVar9);
            if ((iVar9 != 0) &&
               (iVar9 = __RTDynamicCast(iVar9,0,&KAGE::Network::Multiplayer::LobbyImplBase::
                                                 RTTI_Type_Descriptor), iVar9 != 0)) {
              FUN_00a52940(0,0);
            }
            uVar12 = FUN_00a68490();
            uVar10 = (uint)(uVar12 >> 0x20);
            lVar4 = (uVar12 & 0xffffffff) * 0x431bde82;
            local_24 = (undefined4)((ulonglong)lVar4 >> 0x20);
            lVar5 = (ulonglong)uVar10 * 0x431bde82;
            lVar3 = CONCAT44(local_30[0],(int)lVar5);
            uVar12 = (ulonglong)uVar10 * 0xd7b634db + ((uVar12 & 0xffffffff) * 0xd7b634db >> 0x20);
            uVar11 = (uint)(uVar12 >> 0x20);
            uVar10 = (uint)(lVar4 + (uVar12 & 0xffffffff) >> 0x20);
            lVar5 = lVar5 + (ulonglong)CONCAT14(CARRY4(uVar11,uVar10),uVar11 + uVar10);
            uVar10 = (uint)((ulonglong)lVar5 >> 0x20);
            iVar9 = *(int *)(local_c + 0x35c);
            *(uint *)((int)local_14 + 0x10 + iVar9) = (uint)lVar5 >> 0x12 | uVar10 * 0x4000;
            *(uint *)((int)local_14 + 0x14 + iVar9) = uVar10 >> 0x12;
            in_ECX = local_c;
          }
        }
        else if (iVar9 == 1) {
          uVar12 = FUN_00a68490();
          uVar10 = (uint)(uVar12 >> 0x20);
          lVar3 = (uVar12 & 0xffffffff) * 0x431bde82;
          local_24 = (undefined4)((ulonglong)lVar3 >> 0x20);
          lVar4 = (ulonglong)uVar10 * 0x431bde82;
          local_28 = (undefined4)lVar4;
          uVar12 = (ulonglong)uVar10 * 0xd7b634db + ((uVar12 & 0xffffffff) * 0xd7b634db >> 0x20);
          uVar11 = (uint)(uVar12 >> 0x20);
          uVar10 = (uint)(lVar3 + (uVar12 & 0xffffffff) >> 0x20);
          lVar4 = lVar4 + (ulonglong)CONCAT14(CARRY4(uVar11,uVar10),uVar11 + uVar10);
          iVar9 = *(int *)(local_c + 0x350);
          uVar11 = (uint)((ulonglong)lVar4 >> 0x20);
          uVar10 = (uint)lVar4 >> 0x12 | uVar11 * 0x4000;
          puVar2 = (uint *)(local_10 + 0x18 + iVar9);
          local_30[0] = ((uVar11 >> 0x12) - *(int *)(local_10 + 0x1c + iVar9)) -
                        (uint)(uVar10 < *puVar2);
          lVar3 = CONCAT44(local_30[0],local_28);
          if ((local_30[0] != 0) || (in_ECX = local_c, 5000 < uVar10 - *puVar2)) {
            iVar9 = *(int *)(local_10 + 0xc + iVar9);
            if ((iVar9 != 0) &&
               (iVar9 = __RTDynamicCast(iVar9,0,&KAGE::Network::Multiplayer::LobbyImplBase::
                                                 RTTI_Type_Descriptor), iVar9 != 0)) {
              FUN_00a52940(0,0);
            }
            uVar12 = FUN_00a68490();
            uVar10 = (uint)(uVar12 >> 0x20);
            lVar4 = (uVar12 & 0xffffffff) * 0x431bde82;
            local_24 = (undefined4)((ulonglong)lVar4 >> 0x20);
            lVar5 = (ulonglong)uVar10 * 0x431bde82;
            lVar3 = CONCAT44(local_30[0],(int)lVar5);
            uVar12 = (ulonglong)uVar10 * 0xd7b634db + ((uVar12 & 0xffffffff) * 0xd7b634db >> 0x20);
            uVar11 = (uint)(uVar12 >> 0x20);
            uVar10 = (uint)(lVar4 + (uVar12 & 0xffffffff) >> 0x20);
            lVar5 = lVar5 + (ulonglong)CONCAT14(CARRY4(uVar11,uVar10),uVar11 + uVar10);
            uVar10 = (uint)((ulonglong)lVar5 >> 0x20);
            iVar9 = *(int *)(local_c + 0x350);
            *(uint *)(local_10 + 0x18 + iVar9) = (uint)lVar5 >> 0x12 | uVar10 * 0x4000;
            *(uint *)(local_10 + 0x1c + iVar9) = uVar10 >> 0x12;
            in_ECX = local_c;
          }
        }
        else if (iVar9 == 2) {
          if (local_18 < (uint)(*(int *)(in_ECX + 0x354) - *(int *)(in_ECX + 0x350) >> 5)) {
            uVar12 = FUN_00a68490();
            uVar10 = (uint)(uVar12 >> 0x20);
            lVar3 = (uVar12 & 0xffffffff) * 0x431bde82;
            local_24 = (undefined4)((ulonglong)lVar3 >> 0x20);
            lVar4 = (ulonglong)uVar10 * 0x431bde82;
            local_28 = (undefined4)lVar4;
            uVar12 = (ulonglong)uVar10 * 0xd7b634db + ((uVar12 & 0xffffffff) * 0xd7b634db >> 0x20);
            uVar11 = (uint)(uVar12 >> 0x20);
            uVar10 = (uint)(lVar3 + (uVar12 & 0xffffffff) >> 0x20);
            lVar4 = lVar4 + (ulonglong)CONCAT14(CARRY4(uVar11,uVar10),uVar11 + uVar10);
            iVar9 = *(int *)(local_c + 0x350);
            uVar11 = (uint)((ulonglong)lVar4 >> 0x20);
            uVar10 = (uint)lVar4 >> 0x12 | uVar11 * 0x4000;
            puVar2 = (uint *)(local_10 + 0x18 + iVar9);
            local_30[0] = ((uVar11 >> 0x12) - *(int *)(local_10 + 0x1c + iVar9)) -
                          (uint)(uVar10 < *puVar2);
            lVar3 = CONCAT44(local_30[0],local_28);
            if ((local_30[0] != 0) || (in_ECX = local_c, 5000 < uVar10 - *puVar2)) {
              iVar9 = *(int *)(local_10 + 0xc + iVar9);
              if ((iVar9 != 0) &&
                 (iVar9 = __RTDynamicCast(iVar9,0,&KAGE::Network::Multiplayer::LobbyImplBase::
                                                   RTTI_Type_Descriptor), iVar9 != 0)) {
                FUN_00a52940(0,0);
              }
              uVar12 = FUN_00a68490();
              uVar10 = (uint)(uVar12 >> 0x20);
              lVar4 = (uVar12 & 0xffffffff) * 0x431bde82;
              local_24 = (undefined4)((ulonglong)lVar4 >> 0x20);
              lVar5 = (ulonglong)uVar10 * 0x431bde82;
              lVar3 = CONCAT44(local_30[0],(int)lVar5);
              uVar12 = (ulonglong)uVar10 * 0xd7b634db + ((uVar12 & 0xffffffff) * 0xd7b634db >> 0x20)
              ;
              uVar11 = (uint)(uVar12 >> 0x20);
              uVar10 = (uint)(lVar4 + (uVar12 & 0xffffffff) >> 0x20);
              lVar5 = lVar5 + (ulonglong)CONCAT14(CARRY4(uVar11,uVar10),uVar11 + uVar10);
              uVar10 = (uint)((ulonglong)lVar5 >> 0x20);
              iVar9 = *(int *)(local_c + 0x350);
              *(uint *)(local_10 + 0x18 + iVar9) = (uint)lVar5 >> 0x12 | uVar10 * 0x4000;
              *(uint *)(local_10 + 0x1c + iVar9) = uVar10 >> 0x12;
              in_ECX = local_c;
            }
          }
          else {
            uVar12 = FUN_00a68490();
            uVar10 = (uint)(uVar12 >> 0x20);
            lVar3 = (uVar12 & 0xffffffff) * 0x431bde82;
            local_24 = (undefined4)((ulonglong)lVar3 >> 0x20);
            lVar4 = (ulonglong)uVar10 * 0x431bde82;
            local_28 = (undefined4)lVar4;
            uVar12 = (ulonglong)uVar10 * 0xd7b634db + ((uVar12 & 0xffffffff) * 0xd7b634db >> 0x20);
            uVar11 = (uint)(uVar12 >> 0x20);
            uVar10 = (uint)(lVar3 + (uVar12 & 0xffffffff) >> 0x20);
            lVar4 = lVar4 + (ulonglong)CONCAT14(CARRY4(uVar11,uVar10),uVar11 + uVar10);
            iVar9 = *(int *)(local_c + 0x35c);
            uVar11 = (uint)((ulonglong)lVar4 >> 0x20);
            uVar10 = (uint)lVar4 >> 0x12 | uVar11 * 0x4000;
            puVar2 = (uint *)((int)local_14 + 0x10 + iVar9);
            local_30[0] = ((uVar11 >> 0x12) - *(int *)((int)local_14 + 0x14 + iVar9)) -
                          (uint)(uVar10 < *puVar2);
            lVar3 = CONCAT44(local_30[0],local_28);
            if ((local_30[0] != 0) || (in_ECX = local_c, 5000 < uVar10 - *puVar2)) {
              iVar9 = *(int *)((int)local_14 + 4 + iVar9);
              if ((iVar9 != 0) &&
                 (iVar9 = __RTDynamicCast(iVar9,0,&KAGE::Network::Multiplayer::LobbyImplBase::
                                                   RTTI_Type_Descriptor), iVar9 != 0)) {
                FUN_00a52940(0,0);
              }
              uVar12 = FUN_00a68490();
              uVar10 = (uint)(uVar12 >> 0x20);
              lVar4 = (uVar12 & 0xffffffff) * 0x431bde82;
              local_24 = (undefined4)((ulonglong)lVar4 >> 0x20);
              lVar3 = (ulonglong)uVar10 * 0x431bde82;
              uVar12 = (ulonglong)uVar10 * 0xd7b634db + ((uVar12 & 0xffffffff) * 0xd7b634db >> 0x20)
              ;
              uVar11 = (uint)(uVar12 >> 0x20);
              uVar10 = (uint)(lVar4 + (uVar12 & 0xffffffff) >> 0x20);
              lVar4 = lVar3 + (ulonglong)CONCAT14(CARRY4(uVar11,uVar10),uVar11 + uVar10);
              uVar10 = (uint)((ulonglong)lVar4 >> 0x20);
              iVar7 = local_18 - (*(int *)(local_c + 0x354) - *(int *)(local_c + 0x350) >> 5);
              iVar9 = *(int *)(local_c + 0x35c);
              *(uint *)(iVar9 + 0x10 + iVar7 * 0x18) = (uint)lVar4 >> 0x12 | uVar10 * 0x4000;
              *(uint *)(iVar9 + 0x14 + iVar7 * 0x18) = uVar10 >> 0x12;
              in_ECX = local_c;
            }
          }
        }
        else {
          FUN_00a112c0(0x10,"Unhandled scope type (%d) in Menu Lobby List \n",iVar9);
          lVar3 = CONCAT44(local_30[0],local_28);
        }
        local_28 = (undefined4)lVar3;
        local_1c = (float)((int)local_1c + 1);
        local_10 = local_10 + 0x20;
        local_18 = local_18 + 1;
        local_14 = (float)((int)local_14 + 0x18);
      } while ((uint)local_1c < 9);
    }
  }
  local_30[0] = 0xf;
  cVar6 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,local_30,0,0);
  if (cVar6 != '\0') {
    iVar9 = DAT_00c72a20[1];
    if (1 < (uint)(iVar9 - *DAT_00c72a20 >> 2)) {
      iVar9 = iVar9 + -4;
      DAT_00c72a20[1] = iVar9;
    }
    FUN_0098aa30(*(undefined4 *)(iVar9 + -4),0);
    FUN_008db070();
    return;
  }
  local_30[0] = 0x1c;
  cVar6 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,local_30,0,0);
  if (cVar6 != '\0') {
    uVar15 = *(undefined4 *)(DAT_00c7169c + 0x4b0d8);
    FUN_0085b280();
    *(undefined4 *)(DAT_00c7169c + 0x4b0d8) = uVar15;
    FUN_0098ae20(0x15,extraout_ECX);
    FUN_008db070();
    return;
  }
  local_30[0] = 0x19;
  cVar6 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,local_30,0,0);
  if (cVar6 != '\0') {
    *(undefined1 *)(in_ECX + 0x4ac) = 1;
    *(undefined4 **)(in_ECX + 0x4b0) = (undefined4 *)(in_ECX + 0x4e8);
    *(undefined4 *)(in_ECX + 0x4b4) = *(undefined4 *)(in_ECX + 0x4e8);
    *(undefined4 *)(in_ECX + 0x4b8) = *(undefined4 *)(in_ECX + 0x4ec);
    *(undefined4 *)(in_ECX + 0x4bc) = *(undefined4 *)(in_ECX + 0x4f0);
    *(undefined4 *)(in_ECX + 0x4c0) = *(undefined4 *)(in_ECX + 0x4f4);
    *(undefined8 *)(in_ECX + 0x4c4) = *(undefined8 *)(in_ECX + 0x4f8);
    FUN_008db070();
    return;
  }
  if (*(int *)(DAT_00c7169c + 0x4b0d8) != 1) {
    local_30[0] = 0x1d;
    cVar6 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,local_30,0,0);
    if (cVar6 != '\0') {
      FUN_0040c2f0();
      *(undefined1 *)(in_ECX + 0x500) = 1;
    }
  }
LAB_008ddac2:
  FUN_008db070();
  return;
}

