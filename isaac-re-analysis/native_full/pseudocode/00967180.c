/* Static decompiler output; not original source. Address 0x00967180 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00967180(void)

{
  void *pvVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  int *piVar8;
  TypeDescriptor *in_ECX;
  char extraout_DL;
  void *unaff_EDI;
  void *pvVar9;
  void *pvVar10;
  TypeDescriptor *pTVar11;
  TypeDescriptor *pTStack_74;
  TypeDescriptor *pTStack_70;
  TypeDescriptor *local_6c;
  TypeDescriptor *pTStack_60;
  TypeDescriptor local_5c;
  TypeDescriptor *local_54;
  int local_50;
  int local_4c;
  float local_40;
  float local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 uStack_18;
  undefined4 uStack_10;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&pTStack_60;
  in_ECX[0x84].pVFTable = (void *)0x0;
  in_ECX[0x84].spare = (void *)0x0;
  in_ECX[0x85].pVFTable = (void *)0x0;
  in_ECX[0x85].spare = (void *)0x0;
  local_6c = (TypeDescriptor *)0x9671df;
  local_5c.pVFTable = in_ECX;
  iVar3 = FUN_00966650();
  if (iVar3 != 0) {
    local_6c = (TypeDescriptor *)0x9671f4;
    local_50 = iVar3;
    iVar4 = FUN_00960a20();
    if (iVar4 != 1) {
      local_6c = (TypeDescriptor *)0x967204;
      iVar4 = FUN_00960a20();
      if ((iVar4 != 10) && (extraout_DL != '\0')) {
        local_6c = (TypeDescriptor *)0x0;
        pTStack_70 = (TypeDescriptor *)0xe5;
        pTStack_74 = (TypeDescriptor *)0x967223;
        cVar2 = FUN_007706e0();
        if ((cVar2 != '\0') && (0.25 < (float)in_ECX[0x8c].pVFTable)) {
          local_6c = (TypeDescriptor *)0x967245;
          uVar5 = FUN_006eef60();
          local_4c = (int)(((float)(uVar5 % 3 + 3) + 0.0) * (float)in_ECX[0x8c].pVFTable);
          if (0 < local_4c) {
            do {
              local_6c = (TypeDescriptor *)0x967285;
              iVar3 = FUN_006eef60();
              local_5c.spare =
                   (void *)((float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                            2.3283064e-10 * 360.0 - 180.0);
              local_6c = (TypeDescriptor *)0x9672c0;
              pTVar6 = (TypeDescriptor *)FUN_006eef60();
              pvVar10 = in_ECX[0x77].spare;
              local_54 = *(TypeDescriptor **)((int)pvVar10 + 0x340);
              pvVar9 = (void *)((float)local_5c.spare * 0.017453292);
              local_6c = (TypeDescriptor *)0x9672ef;
              local_5c.spare = pvVar9;
              FUN_0041d540();
              local_40 = (float)pvVar9 * 30.0 + *(float *)((int)pvVar10 + 0x33c);
              local_6c = (TypeDescriptor *)0x967310;
              pvVar10 = local_5c.spare;
              FUN_0041d520();
              local_6c = (TypeDescriptor *)0x0;
              local_3c = (float)pvVar10 * 30.0 + (float)local_54;
              pTStack_74 = (TypeDescriptor *)0x1;
              pTStack_70 = pTVar6;
              uVar7 = FUN_006fe410(8,0,&local_40,&DAT_00c7b640,local_50);
              local_6c = (TypeDescriptor *)0x0;
              pTStack_70 = &IsaacRepentancePlus::Entity_Knife::RTTI_Type_Descriptor;
              pTStack_74 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
              piVar8 = (int *)__RTDynamicCast(uVar7,0);
              in_ECX = local_5c.pVFTable;
              piVar8[0xd3] = 0;
              piVar8[0xd4] = -0x3ee00000;
              local_6c = ((TypeDescriptor *)((int)local_5c.pVFTable + 0x388))->pVFTable;
              pTStack_70 = (TypeDescriptor *)0x96738b;
              (**(code **)(*piVar8 + 0x40))();
              pTStack_70 = (TypeDescriptor *)0x1;
              pTStack_74 = (TypeDescriptor *)0x0;
              (**(code **)(*piVar8 + 0x3c))((void *)in_ECX + 0x1e,0xffffffff,0xff);
              FUN_0085e000((void *)in_ECX + 0x8d);
              if (piVar8[0xef] != 0) {
                local_6c = (TypeDescriptor *)(piVar8 + 0xef);
                FUN_004cf210(&local_6c);
              }
              piVar8[0xef] = (int)in_ECX;
              FUN_004cdcf0(piVar8 + 0xef);
              pvVar10 = ((void *)in_ECX)[0x82].spare;
              pvVar9 = ((void *)in_ECX)[0x83].pVFTable;
              pvVar1 = ((void *)in_ECX)[0x83].spare;
              piVar8[0x104] = (int)((void *)in_ECX)[0x82].pVFTable;
              piVar8[0x105] = (int)pvVar10;
              piVar8[0x106] = (int)pvVar9;
              piVar8[0x107] = (int)pvVar1;
              pTVar6 = pTStack_70;
              FUN_0041d540();
              pTVar11 = pTStack_70;
              pTStack_60 = pTVar6;
              FUN_0041d520();
              local_5c.pVFTable = pTVar11;
              FUN_00961320(pTStack_60,pTVar11,in_ECX);
              piVar8[0x132] = 0x3d4ccccd;
              (**(code **)(*piVar8 + 0xc))();
              local_4c = local_4c + -1;
            } while (local_4c != 0);
            local_4c = 0;
            iVar3 = local_50;
          }
        }
      }
    }
    local_6c = (TypeDescriptor *)0x0;
    pTStack_70 = (TypeDescriptor *)0x18b;
    pTStack_74 = (TypeDescriptor *)0x96745b;
    cVar2 = FUN_007706e0();
    if (cVar2 != '\0') {
      local_54 = (TypeDescriptor *)&in_ECX[0x9f].spare;
      if (in_ECX[0x9f].spare != (int *)0x0) {
        local_6c = (TypeDescriptor *)0x96747c;
        (**(code **)(*(int *)in_ECX[0x9f].spare + 0x28))();
      }
      local_6c = (TypeDescriptor *)0x967481;
      pTStack_70 = (TypeDescriptor *)FUN_006eef60();
      local_6c = (TypeDescriptor *)0x0;
      pTStack_74 = (TypeDescriptor *)0x3;
      uVar7 = FUN_006fe410(7,2,&in_ECX[0x67].spare,&DAT_00c7b640,iVar3);
      local_6c = (TypeDescriptor *)0x0;
      pTStack_70 = &IsaacRepentancePlus::Entity_Laser::RTTI_Type_Descriptor;
      pTStack_74 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
      piVar8 = (int *)__RTDynamicCast(uVar7,0);
      uStack_38 = *(undefined4 *)(local_50 + 0x14c4);
      uStack_34 = *(undefined4 *)(local_50 + 0x14c8);
      uStack_30 = *(undefined4 *)(local_50 + 0x14cc);
      uStack_2c = *(undefined4 *)(local_50 + 0x14d0);
      local_6c = (TypeDescriptor *)0x1;
      pTStack_70 = (TypeDescriptor *)0x0;
      pTStack_74 = (TypeDescriptor *)0xff;
      uStack_28 = *(undefined4 *)(local_50 + 0x14d4);
      uStack_24 = *(undefined4 *)(local_50 + 0x14d8);
      uStack_20 = *(undefined4 *)(local_50 + 0x14dc);
      uStack_1c = *(undefined4 *)(local_50 + 0x14e0);
      uStack_18 = *(undefined8 *)(local_50 + 0x14e4);
      uStack_10 = *(undefined4 *)(local_50 + 0x14ec);
      (**(code **)(*piVar8 + 0x3c))(&uStack_38,0xffffffff);
      piVar8[0xd3] = (int)in_ECX[0x69].spare;
      piVar8[0xd4] = (int)in_ECX[0x6a].pVFTable;
      if (((TypeDescriptor *)(piVar8 + 0xef))->pVFTable != (void *)0x0) {
        pTStack_70 = (TypeDescriptor *)(piVar8 + 0xef);
        FUN_004cf210(&pTStack_70);
      }
      piVar8[0xef] = (int)in_ECX;
      FUN_004cdcf0(piVar8 + 0xef);
      piVar8[0xd6] = 0x453b8000;
      pvVar10 = in_ECX[0x82].spare;
      pvVar9 = in_ECX[0x83].pVFTable;
      pvVar1 = in_ECX[0x83].spare;
      piVar8[0x10a] = (int)in_ECX[0x82].pVFTable;
      piVar8[0x10b] = (int)pvVar10;
      piVar8[0x10c] = (int)pvVar9;
      piVar8[0x10d] = (int)pvVar1;
      pvVar10 = in_ECX[0x8c].pVFTable;
      if ((float)pvVar10 <= 0.33) {
        pvVar10 = (void *)0x3ea8f5c3;
      }
      (**(code **)(*piVar8 + 0x40))((float)pvVar10 * (float)in_ECX[0x71].pVFTable);
      piVar8[0x116] = 600;
      pvVar10 = in_ECX[0x8c].pVFTable;
      pTVar6 = (TypeDescriptor *)(piVar8 + 0xf2);
      if ((float)pvVar10 <= 0.0) {
        pvVar10 = (void *)0x0;
      }
      if (1.0 <= (float)pvVar10) {
        pvVar10 = (void *)0x3f800000;
      }
      piVar8[0x12f] = (int)((float)pvVar10 * 60.0 + 20.0);
      if (piVar8[0xf2] != 0) {
        pTStack_74 = pTVar6;
        FUN_004cf210(&pTStack_74);
      }
      pTVar6->pVFTable = unaff_EDI;
      FUN_004cdcf0(pTVar6);
      (**(code **)(*piVar8 + 0xc))();
      pTVar6 = local_54;
      if (local_54->pVFTable != (void *)0x0) {
        local_6c = &local_5c;
        local_5c.pVFTable = local_54;
        pTStack_70 = (TypeDescriptor *)0x96762a;
        FUN_004cf210();
      }
      local_6c = pTVar6;
      pTVar6->pVFTable = piVar8;
      pTStack_70 = (TypeDescriptor *)0x967634;
      FUN_004cdcf0();
    }
  }
  return;
}

