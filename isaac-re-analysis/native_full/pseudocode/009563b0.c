/* Static decompiler output; not original source. Address 0x009563b0 */

uint FUN_009563b0(void)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  undefined1 uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  uint unaff_EBX;
  uint uVar10;
  uint uVar11;
  int local_4c [2];
  undefined1 local_44 [4];
  int *local_40;
  int local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int local_2c;
  int *local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0c17d;
  local_10 = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  uVar10 = unaff_EBX & 0xffffff00;
  uVar11 = 0;
  local_1c = DAT_00c7169c;
  local_18 = 0;
  local_14 = uVar10;
  iVar6 = FUN_009b9480(uVar5);
  if (iVar6 != 0) {
    do {
      iVar6 = FUN_009b9310(uVar11);
      if (iVar6 != 0) {
        iVar6 = *(int *)(iVar6 + 0x1618);
        (**(code **)(PTR_vftable_00c57b18 + 0x28))(&local_2c,iVar6);
        local_8._0_1_ = 0;
        local_8._1_3_ = 0;
        if (local_2c == 0) {
LAB_009566de:
          local_8 = 4;
          if (((local_28 != (int *)0x0) && (cVar3 = (**(code **)(*local_28 + 0xc))(), cVar3 != '\0')
              ) && (DAT_00c7e814 != (code *)0x0)) {
            (*DAT_00c7e814)(&local_2c);
          }
        }
        else {
          piVar7 = (int *)__RTDynamicCast(local_2c,0,
                                          &KAGE::Input::InputDeviceBase::RTTI_Type_Descriptor,
                                          &IsaacRepentancePlus::NetInputDevice::RTTI_Type_Descriptor
                                          ,0);
          if (piVar7 != (int *)0x0) {
            if (piVar7[0xde] == 0) {
              iVar6 = -0x21524111;
            }
            else {
              iVar6 = *(int *)(piVar7[0xde] + 0xc);
            }
            (**(code **)(PTR_vftable_00c57b18 + 0x28))(&local_3c,iVar6);
            local_8._0_1_ = 1;
            if (local_3c == 0) {
              cVar3 = (**(code **)(*piVar7 + 0x30))(0x12);
              uVar10 = uVar10 & 0xff;
              local_14 = uVar10;
              if (cVar3 != '\0') {
                uVar10 = 1;
                local_14 = uVar10;
              }
            }
            piVar8 = (int *)FUN_00902d60(&local_3c);
            piVar7 = (int *)piVar8[1];
            piVar8[1] = (int)local_28;
            iVar1 = *piVar8;
            *piVar8 = local_2c;
            local_8._0_1_ = 2;
            local_2c = iVar1;
            local_28 = piVar7;
            if (((local_40 != (int *)0x0) &&
                (cVar3 = (**(code **)(*local_40 + 0xc))(), cVar3 != '\0')) &&
               (DAT_00c7e814 != (code *)0x0)) {
              (*DAT_00c7e814)(local_44);
            }
            local_8._0_1_ = 3;
            if (((local_38 != (int *)0x0) &&
                (cVar3 = (**(code **)(*local_38 + 0xc))(), cVar3 != '\0')) &&
               (DAT_00c7e814 != (code *)0x0)) {
              (*DAT_00c7e814)(&local_3c);
            }
            local_8._0_1_ = 0;
          }
          iVar1 = local_1c;
          uVar11 = local_18;
          if (local_2c == 0) goto LAB_009566de;
          uVar11 = uVar10 & 0xffffff00;
          bVar2 = false;
          if (iVar6 == 0) {
            if ((*(int *)(local_1c + 0x4b3d8) == *(int *)(local_1c + 0x4b3dc)) ||
               ((*(int *)(local_1c + 0x4c610) == 0 && (*(int *)(local_1c + 0x4c658) < 1)))) {
              local_20 = 0x12;
              uVar4 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0,FUN_00a20940,&local_20,0,0);
              local_14 = CONCAT31((int3)((uint)iVar1 >> 8),uVar4);
            }
            uVar10 = local_14;
            local_8 = 5;
            uVar11 = local_18;
            if (((local_28 != (int *)0x0) &&
                (cVar3 = (**(code **)(*local_28 + 0xc))(), uVar11 = local_18, cVar3 != '\0')) &&
               (DAT_00c7e814 != (code *)0x0)) {
              (*DAT_00c7e814)(&local_2c);
              uVar11 = local_18;
            }
          }
          else {
            local_24 = 0x12;
            cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0,FUN_00a20940,&local_24,0,0);
            if ((cVar3 != '\0') &&
               ((*(int *)(local_1c + 0x4b3d8) == *(int *)(local_1c + 0x4b3dc) ||
                ((*(int *)(local_1c + 0x4c610) == 0 && (*(int *)(local_1c + 0x4c658) < 1)))))) {
              uVar11 = CONCAT31((int3)(uVar10 >> 8),1);
              bVar2 = true;
            }
            local_4c[0] = 0xc;
            local_4c[1] = 0xd;
            FUN_00a20390(&local_34,iVar6);
            local_8._0_1_ = 6;
            if (local_34 != (int *)0x0) {
              if (!bVar2) {
                uVar10 = 0;
                do {
                  iVar6 = local_4c[uVar10];
                  if (iVar6 == 0x11) {
                    iVar6 = 7;
                  }
                  else if (iVar6 == 0x12) {
                    iVar6 = 5;
                  }
                  cVar3 = (**(code **)(*local_34 + 0x24))(iVar6);
                  if (cVar3 == '\0') goto LAB_0095667a;
                  uVar10 = uVar10 + 1;
                } while (uVar10 < 2);
              }
              (**(code **)(*local_34 + 0x48))(0x12,1);
              local_14 = CONCAT31((int3)(uVar11 >> 8),1);
            }
LAB_0095667a:
            uVar10 = local_14;
            local_8 = CONCAT31(local_8._1_3_,7);
            if (((local_30 != (int *)0x0) &&
                (cVar3 = (**(code **)(*local_30 + 0xc))(), cVar3 != '\0')) &&
               (DAT_00c7e814 != (code *)0x0)) {
              (*DAT_00c7e814)(&local_34);
            }
            local_8 = 8;
            uVar11 = local_18;
            if (((local_28 != (int *)0x0) &&
                (cVar3 = (**(code **)(*local_28 + 0xc))(), uVar11 = local_18, cVar3 != '\0')) &&
               (DAT_00c7e814 != (code *)0x0)) {
              (*DAT_00c7e814)(&local_2c);
              uVar11 = local_18;
            }
          }
        }
        local_8 = 0xffffffff;
      }
      uVar11 = uVar11 + 1;
      local_18 = uVar11;
      uVar9 = FUN_009b9480(uVar5);
    } while (uVar11 < uVar9);
  }
  ExceptionList = local_10;
  return uVar10 & 0xff;
}

