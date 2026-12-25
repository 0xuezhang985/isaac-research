/* Static decompiler output; not original source. Address 0x00423cc0 */

void FUN_00423cc0(void)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined *puVar7;
  int in_ECX;
  undefined4 *puVar8;
  float fVar9;
  float fVar10;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined1 local_84 [20];
  undefined1 local_70 [8];
  undefined1 local_68 [8];
  undefined1 local_60 [8];
  float local_58;
  float local_54;
  int *local_50;
  int *local_4c;
  float local_48;
  float local_44;
  int local_40;
  int *local_3c;
  int local_38;
  undefined4 local_34;
  uint local_30;
  float local_2c;
  int local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af1900;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  local_28 = in_ECX;
  uVar4 = FUN_00424220(DAT_00bf93b4 ^ (uint)&stack0xfffffff0);
  FUN_00a20390(&local_40,uVar4);
  local_14 = 0;
  local_58 = *(float *)(in_ECX + 0x260);
  local_54 = local_58;
  local_2c = local_58;
  if (local_40 != 0) {
    DAT_00c79904 = 1;
    DAT_00c79900 = 0;
    if (((byte)DAT_00c798e4 & 4) == 0) {
      DAT_00c79904 = 6;
    }
    DAT_00c79908 = 7;
    DAT_00c7990c = 1;
    puVar8 = (undefined4 *)(in_ECX + 0x11c);
    DAT_00c79910 = 7;
    local_24 = 0;
    do {
      uVar2 = local_24;
      puVar5 = (undefined4 *)FUN_0040b430(&DAT_00b1c208);
      if (puVar5 == (undefined4 *)0x0) {
        FUN_00a112c0(4,"[warn] no layer named %s\n",&DAT_00b1c208);
      }
      else {
        FUN_0040a7e0(*(undefined4 *)*puVar5,*puVar8);
      }
      puVar8[-0x20] = local_2c;
      puVar8[-0x1f] = local_2c;
      uVar4 = FUN_00424130(local_60,uVar2);
      if (*(char *)((int)puVar8 + -0x13) != '\0') {
        if (*(char *)(puVar8 + -0x2b) == '\0') {
          FUN_0040a030(uVar4,&DAT_00c7b640,&DAT_00c7b640);
        }
        else {
          FUN_0040a030(uVar4,&DAT_00c7b640,&DAT_00c7b640);
        }
        FUN_0040a030(uVar4,&DAT_00c7b640,&DAT_00c7b640);
      }
      if ((puVar8[2] != 0x20) && (*(char *)(puVar8 + 1) != '\0')) {
        (**(code **)(PTR_vftable_00c57b18 + 0x28))(&local_50,0);
        local_14._0_1_ = 1;
        iVar6 = __RTDynamicCast(local_40,0,&KAGE::Input::InputDeviceBase::RTTI_Type_Descriptor,
                                &KAGE::Input::InputDeviceGamepad::RTTI_Type_Descriptor,0);
        local_30 = *(uint *)(local_40 + 0xc);
        if ((local_30 == 0) ||
           ((iVar6 != 0 && (((*(byte *)(iVar6 + 8) & 0x20) != 0 || (*(int *)(iVar6 + 900) == 3))))))
        {
          local_38 = DAT_00c7169c + 0x4ae28;
          local_a0 = 4;
          local_9c = 0xffff;
          local_98 = 0;
          local_94 = 0x3f800000;
          local_90 = 0xffffffff;
          local_8c = 0;
          local_88 = 0;
          local_14._0_1_ = 2;
          FUN_00a0f550(0xff362f2d);
          local_34 = FUN_004240b0(local_70,local_24);
          piVar1 = local_50;
          local_30 = puVar8[2];
          iVar6 = local_50[4];
          if ((uint)(local_50[5] - iVar6 >> 4) <= local_30) {
            FUN_00a112c0(0x10,"ActionId is out of range\n");
            iVar6 = piVar1[4];
          }
          iVar6 = *(int *)(iVar6 + local_30 * 0x10);
          if (iVar6 == -1) {
            puVar7 = &DAT_00b6d124;
          }
          else {
            puVar7 = (undefined *)(**(code **)(*piVar1 + 0x10))(iVar6);
          }
          FUN_00a1b050(puVar7,local_34,&local_58,local_84,&local_a0);
        }
        else {
          fVar9 = local_2c * 1.5;
          uVar4 = puVar8[2];
          fVar10 = fVar9;
          local_48 = fVar9;
          local_44 = fVar9;
          puVar5 = (undefined4 *)FUN_004240b0(local_68,local_24);
          FUN_0095af30(local_30,uVar4,0,1,0x3f800000,0x3f800000,0x3f800000,0x3f800000,0,0,0,0,0,0,0,
                       *puVar5,puVar5[1],fVar9,fVar10);
        }
        local_14._0_1_ = 3;
        if (local_4c != (int *)0x0) {
          cVar3 = (**(code **)(*local_4c + 0xc))();
          if ((cVar3 != '\0') && (DAT_00c7e814 != (code *)0x0)) {
            (*DAT_00c7e814)(&local_50);
          }
        }
        local_14 = (uint)local_14._1_3_ << 8;
      }
      puVar8 = puVar8 + 0x4c;
      local_24 = local_24 + 1;
    } while (local_24 < 2);
    if (*(code **)(local_28 + 0x264) != (code *)0x0) {
      (**(code **)(local_28 + 0x264))(local_28,*(undefined4 *)(local_28 + 0x268));
    }
  }
  local_14 = 4;
  if (local_3c != (int *)0x0) {
    cVar3 = (**(code **)(*local_3c + 0xc))();
    if ((cVar3 != '\0') && (DAT_00c7e814 != (code *)0x0)) {
      (*DAT_00c7e814)(&local_40);
    }
  }
  ExceptionList = local_1c;
  return;
}

