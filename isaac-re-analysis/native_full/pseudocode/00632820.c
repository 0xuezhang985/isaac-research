/* Static decompiler output; not original source. Address 0x00632820 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00632820(void)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  code *pcVar4;
  char cVar5;
  uint uVar6;
  undefined4 uVar7;
  byte *pbVar8;
  int iVar9;
  int in_ECX;
  char *pcVar10;
  byte *pbVar11;
  uint *puVar12;
  uint uVar13;
  bool bVar14;
  float fVar15;
  int *piVar16;
  float fVar17;
  int *piVar18;
  undefined4 uVar19;
  TypeDescriptor *pTVar20;
  TypeDescriptor *pTVar21;
  undefined4 uVar22;
  char local_a4 [4];
  int local_a0;
  uint local_98;
  int local_94;
  float local_90;
  int *local_8c;
  undefined4 local_88;
  int *local_84;
  float local_80;
  undefined1 local_7c [104];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af6f00;
  local_10 = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_94 = in_ECX;
  local_14 = uVar6;
  uVar7 = FUN_00651810(0x1e);
  cVar5 = FUN_006ac710(uVar7,0);
  if (cVar5 != '\0') {
    local_8c = (int *)0x0;
    FUN_0041a790(local_a4,in_ECX + 0x33c,8);
    uVar13 = 0;
    local_8 = 0;
    if (local_98 != 0) {
      do {
        iVar9 = *(int *)(local_a0 + uVar13 * 4);
        cVar5 = FUN_006ac560(0);
        if (((cVar5 != '\0') && (cVar5 = FUN_006a8fa0(iVar9), cVar5 == '\0')) &&
           ((*(uint *)(iVar9 + 0x168) & 0x20000010) == 0)) {
          local_84 = *(int **)(iVar9 + 0x340);
          local_88 = *(undefined4 *)(iVar9 + 0x33c);
          cVar5 = FUN_007f0df0(in_ECX + 0x33c,&local_88,3,0,0,0,0);
          if (cVar5 != '\0') {
            local_8c = (int *)iVar9;
          }
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < local_98);
      if (local_8c != (int *)0x0) {
        local_84 = (int *)(*(float *)((int)local_8c + 0x33c) - *(float *)(in_ECX + 0x33c));
        local_80 = *(float *)((int)local_8c + 0x340) - *(float *)(in_ECX + 0x340);
        *(undefined4 *)(in_ECX + 0xd50) = 0xc;
        pbVar2 = *(byte **)(in_ECX + 0x7c);
        if (pbVar2 == (byte *)0x0) {
LAB_006329dd:
          cVar5 = FUN_0040a5d0("Attack",1);
          if (cVar5 != '\0') {
            FUN_0040a1b0();
            *(undefined1 *)(in_ECX + 0x8c) = 1;
          }
        }
        else {
          pbVar8 = pbVar2;
          if (0xf < *(uint *)(pbVar2 + 0x14)) {
            pbVar8 = *(byte **)pbVar2;
          }
          pcVar10 = "Attack";
          do {
            bVar1 = *pbVar8;
            bVar14 = bVar1 < (byte)*pcVar10;
            if (bVar1 != *pcVar10) {
LAB_006329c7:
              uVar13 = -(uint)bVar14 | 1;
              goto LAB_006329cc;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar8[1];
            bVar14 = bVar1 < (byte)pcVar10[1];
            if (bVar1 != pcVar10[1]) goto LAB_006329c7;
            pbVar8 = pbVar8 + 2;
            pcVar10 = pcVar10 + 2;
          } while (bVar1 != 0);
          uVar13 = 0;
LAB_006329cc:
          if ((uVar13 != 0) || ((pbVar2[0x34] != 0 && (*(char *)(in_ECX + 0x8c) == '\0'))))
          goto LAB_006329dd;
        }
        *(bool *)(in_ECX + 0x148) = (float)local_84 < 0.0;
        fVar15 = local_80 * local_80 + (float)local_84 * (float)local_84;
        FUN_00435a50();
        fVar17 = local_80;
        piVar18 = local_84;
        if (0.0 < fVar15) {
          fVar17 = local_80 * (1.0 / fVar15);
          piVar18 = (int *)((float)local_84 * (1.0 / fVar15));
        }
        piVar16 = (int *)(in_ECX + 0x3c4);
        *(float *)(in_ECX + 0x334) = (float)piVar18 * 8.0;
        *(float *)(in_ECX + 0x338) = fVar17 * 8.0;
        if (*piVar16 != 0) {
          local_84 = piVar16;
          FUN_004cf210(&local_84);
        }
        *piVar16 = (int)local_8c;
        FUN_004cdcf0(piVar16);
      }
    }
    local_8 = 0xffffffff;
    if (local_a4[0] == '\0') {
      if (DAT_00c7de78 == 0) {
        puVar12 = &DAT_00c7f618;
      }
      else {
        puVar12 = (uint *)(DAT_00c7de78 + 0x30);
      }
      if (local_a0 != 0) {
        uVar3 = *(uint *)(local_a0 + -4);
        uVar13 = *puVar12;
        *puVar12 = *puVar12 - uVar3;
        puVar12[1] = puVar12[1] - (uint)(uVar13 < uVar3);
        free((void *)(local_a0 + -4));
      }
      local_8 = 0xffffffff;
    }
  }
  if (*(int *)(in_ECX + 0xd50) < 1) {
    if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
      pbVar2 = *(byte **)(in_ECX + 0x7c);
      if (pbVar2 != (byte *)0x0) {
        pbVar8 = pbVar2;
        if (0xf < *(uint *)(pbVar2 + 0x14)) {
          pbVar8 = *(byte **)pbVar2;
        }
        pbVar11 = &DAT_00b1de04;
        do {
          bVar1 = *pbVar8;
          bVar14 = bVar1 < *pbVar11;
          if (bVar1 != *pbVar11) {
LAB_00632b48:
            uVar13 = -(uint)bVar14 | 1;
            goto LAB_00632b4d;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar8[1];
          bVar14 = bVar1 < pbVar11[1];
          if (bVar1 != pbVar11[1]) goto LAB_00632b48;
          pbVar8 = pbVar8 + 2;
          pbVar11 = pbVar11 + 2;
        } while (bVar1 != 0);
        uVar13 = 0;
LAB_00632b4d:
        if ((uVar13 == 0) && ((pbVar2[0x34] == 0 || (*(char *)(in_ECX + 0x8c) != '\0'))))
        goto LAB_00632b80;
      }
      cVar5 = FUN_0040a5d0(&DAT_00b1de04,1);
      if (cVar5 != '\0') {
        FUN_0040a1b0(uVar6);
        *(undefined1 *)(in_ECX + 0x8c) = 1;
      }
    }
  }
  else {
    *(int *)(in_ECX + 0xd50) = *(int *)(in_ECX + 0xd50) + -1;
  }
LAB_00632b80:
  if ((*(int *)(in_ECX + 0x7c) != 0) && (cVar5 = FUN_0040add0("Shoot"), cVar5 != '\0')) {
    local_90 = *(float *)(in_ECX + 0x334);
    iVar9 = *(int *)(in_ECX + 0x3c4);
    local_8c = *(int **)(in_ECX + 0x338);
    piVar18 = local_8c;
    if (iVar9 != 0) {
      local_84 = (int *)(*(float *)(iVar9 + 0x33c) - *(float *)(in_ECX + 0x33c));
      local_80 = *(float *)(iVar9 + 0x340) - *(float *)(in_ECX + 0x340);
      piVar18 = (int *)((float)local_84 * (float)local_84 + local_80 * local_80);
      FUN_00435a50();
      piVar16 = local_84;
      fVar17 = local_80;
      if (0.0 < (float)piVar18) {
        piVar16 = (int *)((float)local_84 * (1.0 / (float)piVar18));
        fVar17 = local_80 * (1.0 / (float)piVar18);
      }
      local_90 = (float)piVar16 * 10.0;
      local_8c = (int *)(fVar17 * 10.0);
    }
    uVar7 = FUN_006eef60();
    uVar22 = 0;
    pTVar21 = &IsaacRepentancePlus::Entity_Tear::RTTI_Type_Descriptor;
    pTVar20 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
    uVar19 = 0;
    uVar7 = FUN_00428b20(2,0,in_ECX + 0x33c,&local_90,in_ECX,0,uVar7);
    piVar16 = (int *)__RTDynamicCast(uVar7,uVar19,pTVar20,pTVar21,uVar22);
    piVar16[0x105] = 0x3f99999a;
    FUN_0060dc40();
    local_84 = piVar18;
    FUN_0060dc40();
    local_80 = (float)piVar18 * 0.2 + 0.7;
    pcVar4 = *(code **)(*piVar16 + 0x40);
    uVar6 = FUN_006eef60();
    iVar9 = FUN_007bf6c0(local_7c,1,0x3f800000,(uVar6 & 1) * 2 + -1,0);
    (*pcVar4)((float)local_84 * *(float *)(iVar9 + 0x48));
    fVar17 = local_80;
    if (local_80 <= 0.01) {
      fVar17 = 0.01;
    }
    piVar16[0x109] = (int)fVar17;
    piVar16[0x108] = (int)fVar17;
    FUN_00677780();
    FUN_00634000(piVar16);
    FUN_0064bb70(piVar16);
    in_ECX = local_94;
  }
  if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(*(int *)(in_ECX + 0x7c) + 0x34) != '\0')) {
    *(bool *)(in_ECX + 0x148) =
         *(float *)(in_ECX + 0x360) <= 0.0 && *(float *)(in_ECX + 0x360) != 0.0;
  }
  ExceptionList = local_10;
  return;
}

