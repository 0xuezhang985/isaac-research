/* Static decompiler output; not original source. Address 0x00619270 */

void FUN_00619270(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  int *piVar6;
  int **ppiVar7;
  int in_ECX;
  uint *puVar8;
  undefined1 *puVar9;
  int *piVar10;
  float fVar11;
  undefined4 uVar12;
  TypeDescriptor *pTVar13;
  TypeDescriptor *pTVar14;
  char *pcVar15;
  undefined4 uVar16;
  char local_34 [4];
  int local_30;
  int *local_28;
  undefined4 local_24;
  int *local_20;
  float local_1c;
  int *local_18;
  float local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af6b15;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00612bb0(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  uVar5 = FUN_00651810(10);
  cVar4 = FUN_006ac710(uVar5,0);
  if (cVar4 != '\0') {
    local_14 = 0.0;
    FUN_0041a790(local_34,in_ECX + 0x33c,8);
    local_8 = 0;
    local_18 = (int *)0x0;
    if (local_28 != (int *)0x0) {
      do {
        fVar11 = *(float *)(local_30 + (int)local_18 * 4);
        cVar4 = FUN_006ac560(0);
        if ((cVar4 != '\0') &&
           (((*(int *)(in_ECX + 0x3c8) == 0 || (cVar4 = FUN_006a8fa0(fVar11), cVar4 == '\0')) &&
            ((*(uint *)((int)fVar11 + 0x168) & 0x20000010) == 0)))) {
          local_20 = *(int **)((int)fVar11 + 0x340);
          local_24 = *(undefined4 *)((int)fVar11 + 0x33c);
          cVar4 = FUN_007f0df0(in_ECX + 0x33c,&local_24,3,900,0,0,0);
          if (cVar4 != '\0') {
            local_14 = fVar11;
          }
        }
        local_18 = (int *)((int)local_18 + 1);
      } while (local_18 < local_28);
      if (local_14 != 0.0) {
        cVar4 = '\0';
        local_18 = (int *)(*(float *)((int)local_14 + 0x33c) - *(float *)(in_ECX + 0x33c));
        local_14 = *(float *)((int)local_14 + 0x340) - *(float *)(in_ECX + 0x340);
        if (ABS((float)local_18) <= ABS(local_14)) {
          cVar4 = (0.0 < local_14) * '\x02' + '\x01';
        }
        else if (0.0 < (float)local_18) {
          cVar4 = '\x02';
        }
        *(undefined4 *)(in_ECX + 0xd50) = 0xc;
        FUN_00614500(cVar4);
        local_20 = (int *)FUN_006eef60();
        piVar10 = (int *)((float)local_18 * (float)local_18 + local_14 * local_14);
        FUN_00435a50();
        fVar11 = local_14;
        if (0.0 < (float)piVar10) {
          local_18 = (int *)((float)local_18 * (1.0 / (float)piVar10));
          fVar11 = local_14 * (1.0 / (float)piVar10);
        }
        local_1c = (float)local_18 * 8.0;
        local_18 = (int *)(fVar11 * 8.0);
        uVar16 = 0;
        pTVar14 = &IsaacRepentancePlus::Entity_Tear::RTTI_Type_Descriptor;
        pTVar13 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
        uVar12 = 0;
        uVar5 = FUN_00428b20(2,1,(float *)(in_ECX + 0x33c),&local_1c,in_ECX,0,local_20);
        piVar6 = (int *)__RTDynamicCast(uVar5,uVar12,pTVar13,pTVar14,uVar16);
        piVar6[0x105] = 0x3f99999a;
        FUN_0060dc40();
        local_20 = piVar10;
        FUN_0060dc40();
        local_18 = (int *)((float)piVar10 * 0.35 + 0.55);
        (**(code **)(*piVar6 + 0x40))((float)local_20 * 3.0);
        local_20 = local_18;
        local_18 = (int *)0x3c23d70a;
        ppiVar7 = &local_20;
        if ((float)local_20 <= 0.01) {
          ppiVar7 = &local_18;
        }
        piVar10 = *ppiVar7;
        piVar6[0x109] = (int)piVar10;
        piVar6[0x108] = (int)piVar10;
        FUN_00677780();
        FUN_00634000(piVar6);
        FUN_0064bb70(piVar6);
      }
    }
    FUN_0062d290();
    local_8 = 0xffffffff;
    if (local_34[0] == '\0') {
      if (DAT_00c7de78 == 0) {
        puVar8 = &DAT_00c7f618;
      }
      else {
        puVar8 = (uint *)(DAT_00c7de78 + 0x30);
      }
      if (local_30 != 0) {
        uVar2 = *(uint *)(local_30 + -4);
        uVar1 = *puVar8;
        *puVar8 = *puVar8 - uVar2;
        puVar8[1] = puVar8[1] - (uint)(uVar1 < uVar2);
        free((void *)(local_30 + -4));
      }
      local_8 = 0xffffffff;
    }
  }
  if (*(int *)(in_ECX + 0xd50) < 1) {
    iVar3 = *(int *)(in_ECX + 0x2c);
    if (iVar3 != 0x58) {
      if (iVar3 == 0xce) {
        FUN_0040b220(0);
        piVar10 = (int *)FUN_00408590(&local_24);
        local_8 = 2;
        puVar9 = &DAT_00b1d428;
        if (*(uint *)(*piVar10 + 0x10) < 0x81) {
          puVar9 = &DAT_00b1bc54;
        }
        FUN_0040a5d0(puVar9,0);
        local_8 = 3;
        if (((local_20 != (int *)0x0) && (cVar4 = (**(code **)(*local_20 + 0xc))(), cVar4 != '\0'))
           && (DAT_00c7163c != (code *)0x0)) {
          (*DAT_00c7163c)(&local_24);
          ExceptionList = local_10;
          return;
        }
      }
      else {
        if (iVar3 == 0xed) {
          FUN_0040a5d0(&DAT_00b1bc54,0);
          ExceptionList = local_10;
          return;
        }
        if (iVar3 != 0xee) {
          *(undefined1 *)(in_ECX + 0x148) = 0;
          if (iVar3 == 0x4c) {
            pcVar15 = "Float";
          }
          else if (((iVar3 == 6) || (iVar3 == 0x35)) ||
                  ((iVar3 != 0x6d || (*(int *)(*(int *)(in_ECX + 0x410) + 0x162c) == -1)))) {
            pcVar15 = "FloatDown";
          }
          else {
            pcVar15 = "StoppedDown";
          }
          FUN_0040a380(pcVar15,0);
        }
      }
    }
    ExceptionList = local_10;
    return;
  }
  *(int *)(in_ECX + 0xd50) = *(int *)(in_ECX + 0xd50) + -1;
  ExceptionList = local_10;
  return;
}

