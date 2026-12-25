/* Static decompiler output; not original source. Address 0x0062db20 */

void FUN_0062db20(void)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  byte *pbVar6;
  int iVar7;
  int in_ECX;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  byte *pbVar13;
  bool bVar14;
  char local_28 [4];
  int local_24;
  uint local_1c;
  int *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af6d75;
  local_10 = ExceptionList;
  if (*(char *)(in_ECX + 0xd77) != '\0') {
    return;
  }
  if (*(int *)(in_ECX + 0x2c) != 0xeb) {
    ExceptionList = &local_10;
    if ((*(char *)(in_ECX + 0xd74) != '\0') && (iVar10 = *(int *)(in_ECX + 0x3bc), iVar10 != 0)) {
      if (*(int *)(iVar10 + 0x28) == 3) {
        iVar10 = __RTDynamicCast(iVar10,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                 &IsaacRepentancePlus::Entity_Familiar::RTTI_Type_Descriptor,0);
        if (((iVar10 != 0) && (*(char *)(iVar10 + 0xd74) != '\0')) &&
           (*(int *)(in_ECX + 0x410) == *(int *)(iVar10 + 0x410))) {
          FUN_00a112c0(1,"[warn] Tried to add familiar %d to followers again!\n",
                       *(undefined4 *)(in_ECX + 0x2c));
          ExceptionList = local_10;
          return;
        }
      }
      else if ((*(int *)(iVar10 + 0x28) == 1) && (iVar10 == *(int *)(in_ECX + 0x410))) {
        FUN_00a112c0(1,"[warn] Tried to add familiar %d to followers again!\n",
                     *(int *)(in_ECX + 0x2c),DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
        ExceptionList = local_10;
        return;
      }
    }
    *(undefined1 *)(in_ECX + 0xd74) = 1;
    iVar10 = FUN_00612970();
    FUN_0041af60(local_28,3,0xffffffff,0xffffffff,0,0);
    local_8 = 2;
    uVar8 = 0;
    if (local_1c != 0) {
LAB_0062de40:
      iVar3 = *(int *)(local_24 + uVar8 * 4);
      if (((iVar3 == 0) || (*(int *)(iVar3 + 0x28) != 3)) ||
         ((iVar3 == in_ECX ||
          ((*(char *)(iVar3 + 0xd74) == '\0' ||
           (*(int *)(iVar3 + 0x410) != *(int *)(in_ECX + 0x410))))))) goto LAB_0062de6b;
      for (iVar7 = *(int *)(iVar3 + 0x3bc); (iVar7 != 0 && (*(int *)(iVar7 + 0x28) == 3));
          iVar7 = *(int *)(iVar7 + 0x3bc)) {
        iVar3 = iVar7;
      }
      iVar7 = FUN_00612970();
      do {
        if (iVar7 < iVar10) {
          piVar11 = (int *)(in_ECX + 0x3c0);
          if (*(int *)(in_ECX + 0x3c0) != 0) {
            local_14 = piVar11;
            FUN_004cf210(&local_14);
          }
          *piVar11 = iVar3;
          if (iVar3 != 0) {
            FUN_004cdcf0(piVar11);
          }
          piVar11 = (int *)(in_ECX + 0x3bc);
          local_18 = *(int **)(iVar3 + 0x3bc);
          piVar12 = (int *)(iVar3 + 0x3bc);
          if (*(int *)(in_ECX + 0x3bc) != 0) {
            local_14 = piVar11;
            FUN_004cf210(&local_14);
          }
          *piVar11 = (int)local_18;
          if (local_18 != (int *)0x0) {
            FUN_004cdcf0(piVar11);
            iVar10 = *piVar11;
            if ((iVar10 != 0) && (*(int *)(iVar10 + 0x28) == 3)) {
              piVar11 = (int *)(iVar10 + 0x3c0);
              if (*(int *)(iVar10 + 0x3c0) != 0) {
                local_18 = piVar11;
                FUN_004cf210(&local_18);
              }
              *piVar11 = in_ECX;
              FUN_004cdcf0(piVar11);
            }
          }
          if (*piVar12 != 0) {
            local_18 = piVar12;
            FUN_004cf210(&local_18);
          }
          *piVar12 = in_ECX;
LAB_0062df8a:
          FUN_004cdcf0(piVar12);
          break;
        }
        iVar4 = *(int *)(iVar3 + 0x3c0);
        if (iVar4 == 0) {
LAB_0062dfde:
          *(int *)(iVar3 + 0x3c0) = in_ECX;
          FUN_004cdcf0((int *)(iVar3 + 0x3c0));
          piVar12 = (int *)(in_ECX + 0x3bc);
          if (*(int *)(in_ECX + 0x3bc) != 0) {
            local_14 = piVar12;
            FUN_004cf210(&local_14);
          }
          *piVar12 = iVar3;
          goto LAB_0062df8a;
        }
        if (*(int *)(iVar4 + 0x28) != 3) {
          local_14 = (int *)(iVar3 + 0x3c0);
          FUN_004cf210(&local_14);
          goto LAB_0062dfde;
        }
        iVar7 = FUN_00612970();
        iVar3 = iVar4;
      } while( true );
    }
LAB_0062df8f:
    if (local_28[0] != '\0') {
      ExceptionList = local_10;
      return;
    }
    local_8 = 3;
    goto LAB_0062dfa3;
  }
  piVar11 = (int *)(in_ECX + 0x3bc);
  if (*(int *)(in_ECX + 0x3bc) != 0) {
    return;
  }
  ExceptionList = &local_10;
  *piVar11 = *(int *)(in_ECX + 0x410);
  if (*(int *)(in_ECX + 0x410) != 0) {
    FUN_004cdcf0(piVar11);
  }
  FUN_0041af60(local_28,3,0xeb,0xffffffff,0,0);
  local_8 = 0;
  uVar8 = 0;
  if (local_1c != 0) {
LAB_0062dbc5:
    iVar10 = *(int *)(local_24 + uVar8 * 4);
    if ((((iVar10 == 0) || (*(int *)(iVar10 + 0x28) != 3)) || (iVar10 == in_ECX)) ||
       ((*(char *)(iVar10 + 0x172) == '\0' || (*(int *)(iVar10 + 0x410) != *(int *)(in_ECX + 0x410))
        ))) goto LAB_0062dbf4;
    for (iVar3 = *(int *)(iVar10 + 0x3c0); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x3c0)) {
      iVar10 = iVar3;
    }
    if (*(int *)(iVar10 + 0x3c0) != 0) {
      local_14 = (int *)(iVar10 + 0x3c0);
      FUN_004cf210(&local_14);
    }
    *(int *)(iVar10 + 0x3c0) = in_ECX;
    FUN_004cdcf0((int *)(iVar10 + 0x3c0));
    if (*piVar11 != 0) {
      local_14 = piVar11;
      FUN_004cf210(&local_14);
    }
    *piVar11 = iVar10;
    FUN_004cdcf0(piVar11);
    iVar10 = 1 - *(int *)(iVar10 + 0x30);
    goto LAB_0062dbfb;
  }
LAB_0062dbf9:
  iVar10 = 0;
LAB_0062dbfb:
  if (iVar10 != *(int *)(in_ECX + 0x30)) {
    *(int *)(in_ECX + 0x30) = iVar10;
    iVar10 = FUN_00694fb0(*(undefined4 *)(in_ECX + 0x28),*(undefined4 *)(in_ECX + 0x2c),iVar10);
    *(int *)(in_ECX + 0x330) = iVar10;
    FUN_0040bd50(iVar10 + 0x74,1);
    pbVar13 = (byte *)(in_ECX + 0x60);
    if (0xf < *(uint *)(in_ECX + 0x74)) {
      pbVar13 = *(byte **)pbVar13;
    }
    pbVar2 = *(byte **)(in_ECX + 0x7c);
    if (pbVar2 != (byte *)0x0) {
      pbVar6 = pbVar2;
      pbVar9 = pbVar13;
      if (0xf < *(uint *)(pbVar2 + 0x14)) {
        pbVar6 = *(byte **)pbVar2;
      }
      do {
        bVar1 = *pbVar6;
        bVar14 = bVar1 < *pbVar9;
        if (bVar1 != *pbVar9) {
LAB_0062dd02:
          uVar8 = -(uint)bVar14 | 1;
          goto LAB_0062dd07;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar6[1];
        bVar14 = bVar1 < pbVar9[1];
        if (bVar1 != pbVar9[1]) goto LAB_0062dd02;
        pbVar6 = pbVar6 + 2;
        pbVar9 = pbVar9 + 2;
      } while (bVar1 != 0);
      uVar8 = 0;
LAB_0062dd07:
      if ((uVar8 == 0) && ((pbVar2[0x34] == 0 || (*(char *)(in_ECX + 0x8c) != '\0'))))
      goto LAB_0062dd2f;
    }
    cVar5 = FUN_0040a5d0(pbVar13,1);
    if (cVar5 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x8c) = 1;
    }
  }
LAB_0062dd2f:
  if (local_28[0] != '\0') {
    ExceptionList = local_10;
    return;
  }
  local_8 = 1;
LAB_0062dfa3:
  FUN_00a648b0(0,0);
  ExceptionList = local_10;
  return;
LAB_0062de6b:
  uVar8 = uVar8 + 1;
  if (local_1c <= uVar8) goto LAB_0062df8f;
  goto LAB_0062de40;
LAB_0062dbf4:
  uVar8 = uVar8 + 1;
  if (local_1c <= uVar8) goto LAB_0062dbf9;
  goto LAB_0062dbc5;
}

