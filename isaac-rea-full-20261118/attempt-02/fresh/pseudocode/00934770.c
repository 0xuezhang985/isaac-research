/* Static decompiler output; not original source. Address 0x00934770 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00934770(void)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  char cVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  float *pfVar9;
  int in_ECX;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  float local_a0;
  float local_9c;
  int local_98;
  undefined4 local_94;
  int local_90;
  int local_8c;
  int *local_88;
  float local_84;
  float local_80;
  uint local_7c;
  int local_78;
  int local_74;
  int local_70;
  float local_6c;
  float local_68;
  uint local_64;
  int local_60;
  int *local_5c;
  int local_58;
  float local_54;
  uint local_50;
  int *local_4c;
  int local_48;
  int local_44;
  int local_40;
  uint local_3c [4];
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0b138;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  iVar8 = in_ECX + 0x5050;
  local_44 = *(int *)(DAT_00c7169c + 0x4b134);
  local_40 = iVar8;
  puVar4 = &stack0xfffffffc;
  if (*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc)) {
    FUN_0090b070(local_24);
    iVar6 = FUN_004253d0();
    local_44 = *(int *)(iVar6 + 0x13c0);
    puVar4 = puStack_20;
  }
  puStack_20 = puVar4;
  if (local_44 < 0x29) {
    cVar5 = FUN_0040a5d0("Controls",1);
    iVar6 = local_40;
    if (cVar5 != '\0') {
      iVar1 = *(int *)(in_ECX + 0x5084);
      goto joined_r0x00934935;
    }
  }
  else {
    if (((local_44 < (*(int *)(DAT_00c7169c + 0x2a67c) - *(int *)(DAT_00c7169c + 0x2a678)) / 0x148)
        && (local_6c = (float)(local_44 * 0x148 + *(int *)(DAT_00c7169c + 0x2a678)), local_6c != 0.0
           )) && (iVar8 = *(int *)((int)local_6c + 0x144), iVar8 != 0)) {
      puVar7 = (undefined4 *)FUN_00694de0(local_3c,local_44);
      local_14 = 0;
      if (0xf < (uint)puVar7[5]) {
        puVar7 = (undefined4 *)*puVar7;
      }
      cVar5 = FUN_0040a5d0(puVar7,1);
      if (((cVar5 != '\0') && (*(int *)(iVar8 + 0x34) != 0)) &&
         (FUN_00408e00(), *(int *)(iVar8 + 0x34) != 0)) {
        *(undefined1 *)(iVar8 + 0x44) = 0;
      }
      local_14 = 0xffffffff;
      if (0xf < local_28) {
        uVar12 = local_28 + 1;
        uVar11 = local_3c[0];
        if (0xfff < uVar12) {
          uVar11 = *(uint *)(local_3c[0] - 4);
          uVar12 = local_28 + 0x24;
          if (0x1f < (local_3c[0] - uVar11) - 4) {
LAB_009348c4:
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(uVar11,uVar12);
      }
      local_2c = 0;
      local_28 = 0xf;
      local_3c[0] = local_3c[0] & 0xffffff00;
      iVar8 = *(int *)((int)local_6c + 0x144);
      iVar6 = iVar8;
      if (iVar8 != 0) goto LAB_00934952;
    }
    iVar8 = in_ECX + 0x5050;
    cVar5 = FUN_0040a5d0("Controls",1);
    iVar6 = local_40;
    if (cVar5 != '\0') {
      iVar1 = *(int *)(in_ECX + 0x5084);
joined_r0x00934935:
      iVar8 = in_ECX + 0x5050;
      iVar6 = local_40;
      if (iVar1 != 0) {
        iVar8 = in_ECX + 0x5050;
        FUN_00408e00();
        iVar6 = local_40;
        if (*(int *)(in_ECX + 0x5084) != 0) {
          *(undefined1 *)(in_ECX + 0x5094) = 0;
        }
      }
    }
  }
LAB_00934952:
  local_40 = iVar6;
  puVar7 = (undefined4 *)(iVar8 + 0xa8);
  local_80 = *(float *)(in_ECX + 0x4f1c) + 91.0;
  local_84 = (*(float *)(in_ECX + 0x4f20) + *(float *)(in_ECX + 0x4f18)) * 0.5;
  uVar13 = 0x3f800000;
  if (*(int *)(in_ECX + 0x150) == 3) {
    uVar13 = 0x3f19999a;
    uVar14 = 0x3f333333;
  }
  else {
    uVar14 = 0x3f800000;
  }
  *puVar7 = uVar14;
  *(undefined4 *)(iVar8 + 0xac) = uVar13;
  *(undefined4 *)(iVar8 + 0xb0) = uVar13;
  *(undefined4 *)(iVar8 + 0xb4) = 0x3f800000;
  if (*(char *)(local_40 + 0x109) != '\0') {
    if (*(char *)(local_40 + 0x70) == '\0') {
      FUN_0040a030(&local_84,&DAT_00c7b640,&DAT_00c7b640);
    }
    else {
      FUN_0040a030(&local_84,&DAT_00c7b640,&DAT_00c7b640);
    }
    FUN_0040a030(&local_84,&DAT_00c7b640,&DAT_00c7b640);
  }
  if ((undefined4 *)(in_ECX + 0x520c) != puVar7) {
    uVar13 = *(undefined4 *)(iVar8 + 0xac);
    uVar14 = *(undefined4 *)(iVar8 + 0xb0);
    uVar3 = *(undefined4 *)(iVar8 + 0xb4);
    *(undefined4 *)(in_ECX + 0x520c) = *puVar7;
    *(undefined4 *)(in_ECX + 0x5210) = uVar13;
    *(undefined4 *)(in_ECX + 0x5214) = uVar14;
    *(undefined4 *)(in_ECX + 0x5218) = uVar3;
    uVar13 = *(undefined4 *)(iVar8 + 0xbc);
    uVar14 = *(undefined4 *)(iVar8 + 0xc0);
    uVar3 = *(undefined4 *)(iVar8 + 0xc4);
    *(undefined4 *)(in_ECX + 0x521c) = *(undefined4 *)(iVar8 + 0xb8);
    *(undefined4 *)(in_ECX + 0x5220) = uVar13;
    *(undefined4 *)(in_ECX + 0x5224) = uVar14;
    *(undefined4 *)(in_ECX + 0x5228) = uVar3;
    *(undefined8 *)(in_ECX + 0x522c) = *(undefined8 *)(iVar8 + 200);
    *(undefined4 *)(in_ECX + 0x5234) = *(undefined4 *)(iVar8 + 0xd0);
  }
  iVar8 = DAT_00c71678;
  piVar10 = *(int **)(DAT_00c71678 + 0x1baa8);
  if (*(int *)(DAT_00c71678 + 0x1baac) - (int)piVar10 >> 2 == 0) {
    FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
    piVar10 = *(int **)(iVar8 + 0x1baa8);
  }
  local_60 = *(int *)(*piVar10 + 0x1618);
  if (*(int *)(DAT_00c7169c + 0x4b3d8) == *(int *)(DAT_00c7169c + 0x4b3dc)) {
LAB_00934aa5:
    if (local_60 == 0) {
      cVar5 = FUN_0040a5d0("Keyboard",1);
      if (((cVar5 != '\0') && (*(int *)(in_ECX + 0x5198) != 0)) &&
         (FUN_00408e00(), *(int *)(in_ECX + 0x5198) != 0)) {
        *(undefined1 *)(in_ECX + 0x51a8) = 0;
      }
      goto LAB_00934be2;
    }
  }
  else {
    iVar8 = FUN_0090b070();
    if (*(int *)(iVar8 + 0x378) != 0) {
      local_60 = *(int *)(*(int *)(iVar8 + 0x378) + 0xc);
      goto LAB_00934aa5;
    }
    local_60 = -0x21524111;
  }
  FUN_00a20390(&local_8c,local_60);
  local_14 = 1;
  if ((((local_8c == 0) ||
       (iVar8 = __RTDynamicCast(local_8c,0,&KAGE::Input::InputDeviceBase::RTTI_Type_Descriptor,
                                &KAGE::Input::InputDeviceGamepad::RTTI_Type_Descriptor,0),
       iVar8 == 0)) ||
      (iVar8 = __RTDynamicCast(local_8c,0,&KAGE::Input::InputDeviceBase::RTTI_Type_Descriptor,
                               &KAGE::Input::InputDeviceGamepad::RTTI_Type_Descriptor,0),
      (*(byte *)(iVar8 + 8) & 0x20) != 0)) || (*(int *)(iVar8 + 900) != 0)) {
    local_14 = 2;
    if (local_88 == (int *)0x0) {
      ExceptionList = local_1c;
      return;
    }
    cVar5 = (**(code **)(*local_88 + 0xc))();
    if (cVar5 == '\0') {
      ExceptionList = local_1c;
      return;
    }
    if (DAT_00c7e814 == (code *)0x0) {
      ExceptionList = local_1c;
      return;
    }
    (*DAT_00c7e814)(&local_8c);
    ExceptionList = local_1c;
    return;
  }
  cVar5 = FUN_0040a5d0(&DAT_00b7b76c,1);
  if (((cVar5 != '\0') && (*(int *)(in_ECX + 0x5198) != 0)) &&
     (FUN_00408e00(), *(int *)(in_ECX + 0x5198) != 0)) {
    *(undefined1 *)(in_ECX + 0x51a8) = 0;
  }
  local_14 = 3;
  if (((local_88 != (int *)0x0) && (cVar5 = (**(code **)(*local_88 + 0xc))(), cVar5 != '\0')) &&
     (DAT_00c7e814 != (code *)0x0)) {
    (*DAT_00c7e814)(&local_8c);
  }
  local_14 = 0xffffffff;
LAB_00934be2:
  local_64 = *(uint *)(in_ECX + 0x4f28);
  local_6c = 1.12104e-44;
  if ((local_44 == 0x13) && (local_6c = 1.12104e-44, *(int *)(DAT_00c7169c + 0x2a3d4) == 1)) {
    local_6c = 1.26117e-44;
  }
  local_48 = 0;
  local_4c = &DAT_00b7baa0;
  local_7c = 0;
  iVar8 = local_40;
  do {
    uVar11 = local_7c;
    if (((*(int *)(iVar8 + 0x34) != 0) &&
        (pfVar9 = (float *)FUN_0040ac70(local_48), iVar8 = local_40, pfVar9 != (float *)0x0)) &&
       (*(char *)(pfVar9 + 3) != '\0')) {
      local_58 = 0;
      local_74 = 0;
      local_70 = 0;
      local_98 = 0;
      local_94 = 0;
      local_90 = 0;
      local_14 = 5;
      local_50 = 0;
      local_54 = 0.0;
      local_68 = 0.0;
      local_5c = local_4c;
      do {
        iVar8 = *local_5c;
        if (iVar8 == -1) break;
        local_78 = local_58;
        if (((local_44 == 0x13) && (*(int *)(DAT_00c7169c + 0x2a3d4) == 1)) && (iVar8 == 10)) {
          local_54 = local_54 - 4.0;
          FUN_00935010(0xb,local_74 - local_58 >> 2,local_60,&local_50,&local_54,&local_78,&local_98
                      );
          iVar8 = 9;
          iVar6 = local_74 - local_78;
        }
        else {
          iVar6 = local_74 - local_58;
        }
        FUN_00935010(iVar8,iVar6 >> 2,local_60,&local_50,&local_54,&local_78,&local_98);
        local_68 = (float)((int)local_68 + 1);
        local_5c = local_5c + 1;
        local_58 = local_78;
      } while ((uint)local_68 < (uint)local_6c);
      iVar8 = local_74;
      local_50 = 0;
      local_5c = (int *)local_98;
      local_78 = local_58;
      if (local_74 - local_58 >> 2 != 0) {
        do {
          local_68 = local_80 + pfVar9[1];
          if (local_64 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
          local_64 = local_64 >> 5 ^ local_64;
          local_64 = local_64 << 0xf ^ local_64;
          local_64 = local_64 >> 0x11 ^ local_64;
          local_9c = local_68 + (float)(int)(local_64 % 3 - 1);
          local_a0 = local_54 + *(float *)((int)local_5c + local_50 * 4) + local_84 + *pfVar9;
          if (*(int *)(in_ECX + 0x5198) != 0) {
            FUN_00408e00();
          }
          if (*(char *)(in_ECX + 0x526d) != '\0') {
            if (*(char *)(in_ECX + 0x51d4) == '\0') {
              FUN_0040a030(&local_a0,&DAT_00c7b640,&DAT_00c7b640);
            }
            else {
              FUN_0040a030(&local_a0,&DAT_00c7b640,&DAT_00c7b640);
            }
            FUN_0040a030(&local_a0,&DAT_00c7b640,&DAT_00c7b640);
          }
          local_50 = local_50 + 1;
        } while (local_50 < (uint)(iVar8 - local_58 >> 2));
      }
      local_14 = CONCAT31(local_14._1_3_,4);
      if (local_5c != (int *)0x0) {
        uVar11 = (local_90 - (int)local_5c >> 2) * 4;
        piVar10 = local_5c;
        if (0xfff < uVar11) {
          piVar10 = *(int **)((int)local_5c + -4);
          uVar11 = uVar11 + 0x23;
          if (0x1f < ((int)local_5c - (int)piVar10) - 4U) goto LAB_009348c4;
        }
        FUN_00aef15c(piVar10,uVar11);
        local_98 = 0;
        local_94 = 0;
        local_90 = 0;
      }
      local_14 = 0xffffffff;
      iVar8 = local_40;
      uVar11 = local_7c;
      if (local_58 != 0) {
        uVar11 = local_70 - local_58 & 0xfffffffc;
        iVar8 = local_58;
        if (0xfff < uVar11) {
          iVar8 = *(int *)(local_58 + -4);
          uVar11 = uVar11 + 0x23;
          if (0x1f < (local_58 - iVar8) - 4U) goto LAB_009348c4;
        }
        FUN_00aef15c(iVar8,uVar11);
        local_78 = 0;
        local_74 = 0;
        local_70 = 0;
        iVar8 = local_40;
        uVar11 = local_7c;
      }
    }
    local_7c = uVar11 + 0x14;
    local_48 = local_48 + 1;
    local_4c = local_4c + 5;
    if (0x9f < local_7c) {
      ExceptionList = local_1c;
      return;
    }
  } while( true );
}

