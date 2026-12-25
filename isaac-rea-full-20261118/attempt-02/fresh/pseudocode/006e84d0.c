/* Static decompiler output; not original source. Address 0x006e84d0 */

void FUN_006e84d0(int param_1,uint param_2)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  uint uVar7;
  int iVar8;
  float10 fVar9;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  char local_38 [4];
  int local_34;
  uint local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  int local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afb1c5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if ((param_2 == 0) && (param_2 = *(uint *)(in_ECX + 0x534), param_2 == 0)) goto LAB_006e89de;
  local_18 = in_ECX;
  FUN_00407f10(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  if (0 < (int)param_2) {
    FUN_0041af60(local_38,3,0xce,0x209,0,0);
    uVar7 = 0;
    local_8 = 0;
    if (param_2 != 0) {
      do {
        if (local_2c <= uVar7) break;
        local_60 = 0;
        local_5c = 0;
        local_58 = 0;
        local_4c = DAT_00c7b644;
        local_44 = DAT_00c7b644;
        local_54 = 0;
        local_50 = DAT_00c7b640;
        local_48 = DAT_00c7b640;
        local_40 = 0;
        local_3c = 0;
        (**(code **)(**(int **)(local_34 + uVar7 * 4) + 0x24))(&local_60);
        uVar7 = uVar7 + 1;
      } while (uVar7 < param_2);
    }
    local_2c = param_2 - local_2c;
    param_2 = 0;
    if (0 < (int)local_2c) {
      param_2 = local_2c;
    }
    if (local_38[0] == '\0') {
      local_8 = 1;
      FUN_00a648b0(0,0);
    }
    local_8 = 0xffffffff;
    FUN_00759400(-param_2);
    FUN_007d8630(param_2);
    FUN_00425ac0(0xd,param_1);
    in_ECX = local_18;
    goto LAB_006e89de;
  }
  iVar5 = FUN_007cafe0();
  if ((iVar5 == 2) || (cVar3 = FUN_007db6b0(), cVar3 != '\0')) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  bVar1 = false;
  switch(param_2) {
  case 0xfffffff7:
    if (bVar2) {
      bVar1 = true;
    }
    else {
      FUN_007588a0(0xfffffffe,0);
LAB_006e873c:
      FUN_00758d00(0xfffffffe,0);
    }
    break;
  case 0xfffffff8:
    if (bVar2) {
      bVar1 = true;
    }
    else {
LAB_006e8700:
      FUN_00758d00(0xfffffffc,0);
    }
    break;
  case 0xfffffff9:
    if (!bVar2) goto LAB_006e873c;
    bVar1 = true;
    break;
  case 0xfffffffa:
    local_1c = 1.0;
    iVar5 = FUN_007cb6e0(0xad);
    if (iVar5 == 2) {
      local_1c = 0.9;
    }
    else if (iVar5 == 3) {
      local_1c = 0.8;
    }
    if (*(int *)(param_1 + 0x1780) - *(int *)(param_1 + 0x177c) >> 4 < 0xae) {
      FUN_00a112c0(0x10,"Trinket ID out of bounds!\n");
    }
    fVar9 = (float10)FUN_007e9080();
    local_20 = (float)fVar9;
    bVar1 = bVar2;
    if (local_20 <= local_1c) {
      FUN_00771f60(0xad);
    }
    break;
  case 0xfffffffb:
    bVar1 = false;
    if (bVar2) {
      bVar1 = true;
    }
    break;
  case 0xfffffffc:
    if (!bVar2) {
      FUN_007588a0(0xfffffffe,0);
      goto LAB_006e8700;
    }
    bVar1 = true;
    break;
  case 0xfffffffd:
    if (bVar2) {
      bVar1 = true;
    }
    else {
      iVar8 = (*(int *)(param_1 + 0x134c) + 1) / 2;
      iVar5 = 3;
      if (iVar8 < 3) {
        iVar5 = iVar8;
      }
      iVar6 = 0;
      if (0 < 3 - iVar8) {
        iVar6 = 3 - iVar8;
      }
      FUN_007588a0(iVar6 * -2,0);
      FUN_00758d00(iVar5 * -2,0);
    }
    break;
  case 0xfffffffe:
    if (bVar2) {
      bVar1 = true;
    }
    else {
      FUN_007588a0(0xfffffffc,0);
    }
    break;
  case 0xffffffff:
    if (bVar2) {
      bVar1 = true;
    }
    else {
      FUN_007588a0(0xfffffffe,0);
    }
  }
  local_4c = DAT_00c7b644;
  local_44 = DAT_00c7b644;
  local_50 = DAT_00c7b640;
  local_48 = DAT_00c7b640;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_40 = 0;
  local_3c = 0;
  FUN_006dad80(0x400,0,&local_60);
  if (bVar1) {
    if (((DAT_00c71678[0x9a72] == 2) || (DAT_00c71678[0x9a72] == 3)) ||
       (local_11 = '\x01', *DAT_00c71678 != 0xb)) {
      local_11 = '\0';
    }
    local_1c = (float)DAT_00c71678[0x60b4];
    local_20 = (float)DAT_00c71678[0x60c1];
    FUN_0041af60(local_38,5,0xffffffff,0xffffffff,0,0);
    iVar5 = local_18;
    uVar7 = 0;
    local_8 = 2;
    if (local_2c != 0) {
      do {
        iVar8 = __RTDynamicCast(*(undefined4 *)(local_34 + uVar7 * 4),0,
                                &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                &IsaacRepentancePlus::Entity_Pickup::RTTI_Type_Descriptor,0);
        if (((iVar8 != 0) && (iVar8 != iVar5)) &&
           (((*(int *)(iVar8 + 0x2c) == 100 &&
             ((*(int *)(iVar8 + 0x30) != 0 && (*(int *)(iVar8 + 0x534) < 0)))) ||
            ((local_11 != '\0' && ((local_1c == local_20 && (*(int *)(iVar8 + 0x2c) == 0x168))))))))
        {
          uVar4 = FUN_006eef60();
          local_28 = *(float *)(iVar8 + 0x33c) + 0.0;
          local_24 = *(float *)(iVar8 + 0x340) + 10.0;
          FUN_00428b20(1000,0xf,&local_28,&DAT_00c7b640,0,0,uVar4);
          *(undefined4 *)(iVar8 + 0x540) = 4;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < local_2c);
    }
    local_8 = 0xffffffff;
    if (local_38[0] == '\0') {
      local_8 = 3;
      FUN_00a648b0(0,0);
      local_8 = 0xffffffff;
    }
  }
  cVar3 = FUN_007bf3d0();
  in_ECX = local_18;
  if ((cVar3 != '\0') && (cVar3 = FUN_007bf490(), in_ECX = local_18, cVar3 == '\0')) {
    FUN_007afc20();
    in_ECX = local_18;
  }
LAB_006e89de:
  if ((((*(int *)(in_ECX + 0x2c) != 100) && (param_2 != 0)) &&
      ((iVar5 = FUN_009be080(0x178,DAT_00c71678 + 0x6eaa,1), iVar5 != 0 ||
       ((DAT_00c71678[0x9a72] == 2 || (DAT_00c71678[0x9a72] == 3)))))) &&
     (iVar5 = DAT_00c71678[0x60c0], *(int *)(iVar5 + 8) == 2)) {
    iVar8 = (int)((*(float *)(in_ECX + 0x33c) - 40.0) / 40.0 + 0.5);
    iVar6 = (int)((*(float *)(in_ECX + 0x340) - 120.0) / 40.0 + 0.5);
    if ((((iVar8 < 0) || (*(int *)(iVar5 + 0xc) <= iVar8)) || (iVar6 < 0)) ||
       (*(int *)(iVar5 + 0x10) <= iVar6)) {
      iVar8 = -1;
    }
    else {
      iVar8 = *(int *)(iVar5 + 0xc) * iVar6 + iVar8;
    }
    FUN_00815800(iVar8,*(undefined4 *)(in_ECX + 0x53c));
  }
  ExceptionList = local_10;
  return;
}

