/* Static decompiler output; not original source. Address 0x009bd3b0 */

void FUN_009bd3b0(undefined4 param_1,undefined4 param_2)

{
  void *pvVar1;
  byte bVar2;
  int iVar3;
  undefined1 *puVar4;
  int *piVar5;
  int *piVar6;
  void **ppvVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int *in_ECX;
  void **ppvVar11;
  uint uVar12;
  uint *puVar13;
  void *pvVar14;
  uint uVar15;
  char local_74 [4];
  int local_70;
  uint local_68;
  undefined1 local_64 [4];
  undefined4 local_60;
  void *local_5c [3];
  int *local_50;
  void *local_4c;
  void *local_48;
  uint local_44;
  uint *local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0eadd;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  piVar5 = (int *)*in_ECX;
  puVar4 = &stack0xfffffffc;
  if (in_ECX[1] - (int)piVar5 >> 2 == 0) {
    FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n",
                 DAT_00bf93b4 ^ (uint)&stack0xfffffff0);
    piVar5 = (int *)*in_ECX;
    puVar4 = puStack_20;
  }
  puStack_20 = puVar4;
  iVar10 = DAT_00c71678;
  local_4c = (void *)*piVar5;
  iVar9 = *(int *)((int)local_4c + 0x1344);
  local_44 = iVar9 + *(int *)((int)local_4c + 0x134c) + *(int *)((int)local_4c + 0x1d88);
  if (*(int *)((int)local_4c + 0x1340) < iVar9) {
    iVar9 = *(int *)((int)local_4c + 0x1340);
  }
  if ((uint)((*(int *)((int)local_4c + 0x134c) + 1) / 2 +
            (iVar9 + 1) / 2 + *(int *)((int)local_4c + 0x1d88)) < 2) {
    local_50 = (int *)0x37;
    FUN_004288a0(local_64,&local_50);
    if (*(char *)((int)local_5c[0] + 0xd) != '\0') {
      ExceptionList = local_1c;
      return;
    }
    if (0x37 < *(int *)((int)local_5c[0] + 0x10)) {
      ExceptionList = local_1c;
      return;
    }
    if (local_5c[0] == *(void **)(iVar10 + 0x1bbd8)) {
      ExceptionList = local_1c;
      return;
    }
  }
  piVar5 = (int *)FUN_009b98e0(0xffffffff);
  local_50 = piVar5;
  FUN_007abe20("Appear");
  piVar5[0x4ef] = 0x96;
  FUN_007a6450(param_2,1);
  pvVar14 = local_4c;
  local_60 = *(undefined4 *)((int)local_4c + 0x33c);
  local_5c[0] = *(void **)((int)local_4c + 0x340);
  piVar6 = (int *)FUN_009bc280(&local_60,local_60,local_5c[0]);
  piVar5[0xcf] = *piVar6;
  piVar5[0xd0] = piVar6[1];
  FUN_007588a0(-piVar5[0x4d0],0);
  FUN_007cb090();
  local_40 = (uint *)(DAT_00c71678 + 0x1bbd8);
  local_48 = (void *)0x37;
  FUN_004288a0(local_64,&local_48);
  if (((*(char *)((int)local_5c[0] + 0xd) == '\0') && (*(int *)((int)local_5c[0] + 0x10) < 0x38)) &&
     (local_5c[0] != (void *)*local_40)) {
    FUN_007588a0(2,0);
    FUN_00758a70(2,1,0);
  }
  else {
    local_44 = local_44 >> 2;
    if (local_44 < 2) {
      local_44 = 2;
    }
    FUN_00a112c0(1,"Co-player wants %d HP\n",local_44);
    local_48 = *(void **)((int)pvVar14 + 0x134c);
    local_30 = *(int *)((int)pvVar14 + 0x1d88);
    local_38 = (int)((int)local_48 + 1U) / 2 + local_30;
    local_24 = 0;
    local_40 = (uint *)0x0;
    local_34 = local_38 + -1;
    local_28 = 0;
    local_3c = 0;
    local_2c = 0;
    if (local_44 != 0) {
      uVar15 = *(uint *)((int)pvVar14 + 0x1344);
      uVar12 = local_44;
      local_44 = local_30 * 2;
      do {
        piVar5 = local_50;
        if (local_34 < 0) {
          uVar8 = uVar15 & 0x80000001;
          if ((int)uVar8 < 0) {
            uVar8 = (uVar8 - 1 | 0xfffffffe) + 1;
          }
          iVar9 = 2 - uVar8;
          if ((0 < local_2c) && ((int)uVar12 < iVar9)) break;
          local_24 = local_24 + iVar9;
          uVar15 = uVar15 - iVar9;
          local_40 = (uint *)((int)local_40 + 2);
          uVar12 = uVar12 - iVar9;
        }
        else if (((local_30 < 1) || (*(int *)((int)pvVar14 + 0x1d88) < 1)) ||
                ((*(uint *)((int)pvVar14 + 0x1d8c) & 1 << ((byte)local_34 & 0x1f)) == 0)) {
          uVar8 = (uint)local_48 & 0x80000001;
          if ((int)uVar8 < 0) {
            uVar8 = (uVar8 - 1 | 0xfffffffe) + 1;
          }
          iVar9 = 2 - uVar8;
          if ((0 < local_2c) && ((int)uVar12 < iVar9)) break;
          local_28 = local_28 + iVar9;
          uVar12 = uVar12 - iVar9;
          local_48 = (void *)((int)local_48 - iVar9);
          local_34 = local_34 + -1;
        }
        else {
          local_5c[1] = (void *)0x2;
          local_5c[2] = (void *)(((uVar15 - local_44) - *(int *)((int)pvVar14 + 0x1340)) + 2);
          local_5c[0] = (void *)0x0;
          ppvVar11 = local_5c + 2;
          if (1 < (int)local_5c[2]) {
            ppvVar11 = local_5c + 1;
          }
          ppvVar7 = local_5c;
          if (0 < (int)*ppvVar11) {
            ppvVar7 = ppvVar11;
          }
          pvVar1 = *ppvVar7;
          pvVar14 = local_4c;
          if ((0 < local_2c) && ((int)uVar12 < (int)pvVar1 + 1)) break;
          local_24 = local_24 + (int)pvVar1;
          local_3c = local_3c + 1;
          local_30 = local_30 + -1;
          uVar15 = uVar15 - (int)pvVar1;
          uVar12 = uVar12 + (-1 - (int)pvVar1);
          local_44 = local_44 - 2;
          local_34 = local_34 + -1;
        }
        local_2c = local_2c + 1;
      } while (0 < (int)uVar12);
    }
    FUN_00a112c0(1,"Taking %d red HP, %d soul HP and %d bone HP\n",local_24,local_28,local_3c);
    iVar9 = local_34 + 1;
    if (iVar9 < local_38) {
      bVar2 = (byte)iVar9 & 0x1f;
      local_44 = 1 << bVar2 | 1U >> 0x20 - bVar2;
      local_38 = local_38 - iVar9;
      do {
        iVar9 = DAT_00c71678;
        if ((*(int *)((int)pvVar14 + 0x1d88) < 1) ||
           ((*(uint *)((int)pvVar14 + 0x1d8c) & local_44) == 0)) {
          local_5c[0] = (void *)(piVar5[0x4d3] + 1U & 0xfffffffe);
          uVar15 = (int)local_5c[0] + 1;
          if (((int)uVar15 <= *(int *)((int)pvVar14 + 0x134c)) && (0 < (int)uVar15)) {
            uVar15 = uVar15 & 0x80000001;
            if ((int)uVar15 < 0) {
              uVar15 = (uVar15 - 1 | 0xfffffffe) + 1;
            }
            if ((uVar15 == 1) &&
               (local_48 = *(void **)((int)pvVar14 + 0x1350),
               ((uint)local_48 &
               1 << ((byte)((int)local_5c[0] - ((int)(piVar5[0x4d3] + 1U) >> 0x1f) >> 1) & 0x1f)) !=
               0)) {
              *(uint *)((int)pvVar14 + 0x1350) =
                   (uint)local_48 & ~(1 << ((int)((int)local_5c[0] + 1U) / 2 & 0x1fU));
              if ((*(int *)(iVar9 + 0x26614) < 2) &&
                 ((*(char *)((int)pvVar14 + 0x173) == '\0' && (0 < *(int *)((int)pvVar14 + 0x194c)))
                 )) {
                local_5c[0] = (void *)((*(int *)((uint)(*(int *)((int)pvVar14 + 0x1344) <=
                                                       *(int *)((int)pvVar14 + 0x1340)) * 4 + 0x1340
                                                + (int)pvVar14) + 1) / 2 +
                                      (*(int *)((int)pvVar14 + 0x134c) + 1) / 2 +
                                      *(int *)((int)pvVar14 + 0x1d88));
                if ((int)local_5c[0] < *(int *)((int)pvVar14 + 0x194c)) {
                  FUN_007ca2d0(*(int *)((int)pvVar14 + 0x194c) - (int)local_5c[0]);
                  *(void **)((int)pvVar14 + 0x194c) = local_5c[0];
                }
              }
              FUN_007cabc0();
              iVar9 = local_28 - piVar5[0x4d3];
              if (2 < iVar9) {
                iVar9 = 2;
              }
              FUN_00758f90(iVar9);
              goto LAB_009bd886;
            }
          }
          iVar9 = local_28 - piVar5[0x4d3];
          if (2 < iVar9) {
            iVar9 = 2;
          }
          FUN_00758d00(iVar9,0);
        }
        else {
          FUN_007ca840(1);
        }
LAB_009bd886:
        local_44 = local_44 << 1 | (uint)((int)local_44 < 0);
        local_38 = local_38 + -1;
      } while (local_38 != 0);
    }
    FUN_007588a0(local_40,0);
    FUN_00758a70(local_24,1,0);
    FUN_00758d00(-local_28,0);
    FUN_00758a70(-local_24,1,0);
    FUN_007ca840(-local_3c);
    FUN_007588a0(-(int)local_40,0);
  }
  local_48 = (void *)0x0;
  FUN_0041af60(local_74,3,0xffffffff,0xffffffff,0,0);
  local_14 = 0;
  local_44 = 0;
  if (local_68 != 0) {
    do {
      iVar9 = *(int *)(local_70 + local_44 * 4);
      iVar10 = *(int *)(iVar9 + 0x2c);
      if (((((iVar10 != 0x43) && (iVar10 != 0x3e)) && (iVar10 != 0x44)) &&
          ((iVar10 != 900 &&
           (iVar9 = __RTDynamicCast(iVar9,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                    &IsaacRepentancePlus::Entity_Familiar::RTTI_Type_Descriptor,0),
           *(int *)(*(int *)(iVar9 + 0x410) + 0x2c) == 0)))) &&
         (local_48 = (void *)((int)local_48 + 1), local_48 == (void *)0x2)) {
        FUN_0062e020(piVar5);
        break;
      }
      local_44 = local_44 + 1;
    } while (local_44 < local_68);
  }
  iVar9 = local_70;
  uVar15 = 0;
  if (local_68 != 0) {
    do {
      local_5c[0] = (void *)__RTDynamicCast(*(undefined4 *)(iVar9 + uVar15 * 4),0,
                                            &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                            &IsaacRepentancePlus::Entity_Familiar::
                                             RTTI_Type_Descriptor,0);
      iVar10 = __RTDynamicCast(*(undefined4 *)(*(int *)(iVar9 + uVar15 * 4) + 0x3bc),0,
                               &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                               &IsaacRepentancePlus::Entity_Familiar::RTTI_Type_Descriptor,0);
      if (((local_5c[0] != (void *)0x0) && (iVar10 != 0)) &&
         (*(int *)(iVar10 + 0x410) != *(int *)((int)local_5c[0] + 0x410))) {
        FUN_0062e020(*(int *)((int)local_5c[0] + 0x410));
      }
      uVar15 = uVar15 + 1;
      pvVar14 = local_4c;
    } while (uVar15 < local_68);
  }
  local_4c = (void *)0x0;
  do {
    local_5c[0] = (void *)((int)local_4c * 4);
    iVar9 = 0;
    if (0 < *(int *)(*(int *)((int)pvVar14 + 0x16c8) + (int)local_5c[0])) {
      do {
        FUN_0075f0e0(local_4c,0,1,0,0,0);
        iVar9 = iVar9 + 1;
      } while (iVar9 < *(int *)(*(int *)((int)pvVar14 + 0x16c8) + (int)local_5c[0]));
    }
    piVar5 = local_50;
    local_4c = (void *)((int)local_4c + 1);
  } while ((int)local_4c < 0x2dd);
  piVar6 = (int *)((int)pvVar14 + 0x16c0);
  iVar9 = *(int *)((int)pvVar14 + 0x1584);
  iVar10 = *(int *)((int)pvVar14 + 0x1588);
  iVar3 = *(int *)((int)pvVar14 + 0x158c);
  local_4c = (void *)0x2;
  local_50[0x560] = *(int *)((int)pvVar14 + 0x1580);
  local_50[0x561] = iVar9;
  local_50[0x562] = iVar10;
  local_50[0x563] = iVar3;
  iVar9 = *(int *)((int)pvVar14 + 0x1594);
  iVar10 = *(int *)((int)pvVar14 + 0x1598);
  iVar3 = *(int *)((int)pvVar14 + 0x159c);
  local_50[0x564] = *(int *)((int)pvVar14 + 0x1590);
  local_50[0x565] = iVar9;
  local_50[0x566] = iVar10;
  local_50[0x567] = iVar3;
  do {
    local_50 = piVar6;
    if (*piVar6 != 0) {
      FUN_00771d30(*piVar6,1);
    }
    piVar6 = local_50 + 1;
    local_4c = (void *)((int)local_4c + -1);
  } while (local_4c != (void *)0x0);
  local_50 = (int *)0xc;
  do {
    *(undefined4 *)((int)local_50 + piVar5[0x5b5] + -0xc) =
         *(undefined4 *)((int)local_50 + *(int *)((int)pvVar14 + 0x16d4) + -0xc);
    *(undefined4 *)(piVar5[0x5b5] + -8 + (int)local_50) =
         *(undefined4 *)(*(int *)((int)pvVar14 + 0x16d4) + -8 + (int)local_50);
    *(undefined4 *)((int)local_50 + piVar5[0x5b5] + -4) =
         *(undefined4 *)((int)local_50 + *(int *)((int)pvVar14 + 0x16d4) + -4);
    *(undefined4 *)((int)local_50 + piVar5[0x5b5]) =
         *(undefined4 *)((int)local_50 + *(int *)((int)pvVar14 + 0x16d4));
    *(undefined4 *)(piVar5[0x5b5] + 4 + (int)local_50) =
         *(undefined4 *)(*(int *)((int)pvVar14 + 0x16d4) + 4 + (int)local_50);
    local_50 = local_50 + 5;
  } while ((int)local_50 < 0xd4);
  local_4c = (void *)0x0;
  if (piVar5 + 0x5d2 != (int *)((int)pvVar14 + 0x1748)) {
    local_5c[0] = *(void **)((int)pvVar14 + 0x1748);
    local_4c = (void *)(*(int *)((int)pvVar14 + 0x174c) - (int)local_5c[0]);
    local_50 = (int *)((int)local_4c >> 2);
    local_48 = (void *)piVar5[0x5d2];
    if ((int *)(piVar5[0x5d4] - (int)local_48 >> 2) < local_50) {
      FUN_006a0d30(local_50);
      local_48 = (void *)piVar5[0x5d2];
    }
    memmove(local_48,local_5c[0],(size_t)local_4c);
    piVar5[0x5d3] = (int)local_4c + (int)local_48;
  }
  piVar6 = piVar5 + 0x5d5;
  if (piVar6 != (int *)((int)pvVar14 + 0x1754)) {
    local_5c[0] = *(void **)((int)pvVar14 + 0x1754);
    local_50 = (int *)(*(int *)((int)pvVar14 + 0x1758) - (int)local_5c[0]);
    local_4c = (void *)*piVar6;
    if ((uint)(piVar5[0x5d7] - (int)local_4c >> 2) < (uint)((int)local_50 >> 2)) {
      FUN_006a0d30((int)local_50 >> 2);
      local_4c = (void *)*piVar6;
    }
    memmove(local_4c,local_5c[0],(size_t)local_50);
    piVar5[0x5d6] = (int)local_50 + (int)local_4c;
  }
  piVar5[0x55d] = 0xffff;
  FUN_00763570();
  FUN_009a8620();
  if (local_74[0] == '\0') {
    if (DAT_00c7de78 == 0) {
      puVar13 = &DAT_00c7f618;
    }
    else {
      puVar13 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if (local_70 != 0) {
      uVar12 = *(uint *)(local_70 + -4);
      uVar15 = *puVar13;
      *puVar13 = *puVar13 - uVar12;
      puVar13[1] = puVar13[1] - (uint)(uVar15 < uVar12);
      free((uint *)(local_70 + -4));
    }
  }
  ExceptionList = local_1c;
  return;
}

