/* Static decompiler output; not original source. Address 0x0062e9c0 */

void FUN_0062e9c0(void)

{
  float *pfVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  float *pfVar6;
  int in_ECX;
  int iVar7;
  float fVar8;
  char local_40 [4];
  int local_3c;
  uint local_34;
  undefined4 local_30;
  float local_2c;
  float local_28;
  float local_24;
  int local_20;
  float local_1c;
  float local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af6dad;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if ((*(float *)(in_ECX + 0x334) == DAT_00c7b640) && (*(float *)(in_ECX + 0x338) == DAT_00c7b644))
  {
    *(undefined4 *)(in_ECX + 0x334) = *(undefined4 *)(in_ECX + 0x33c);
    *(undefined4 *)(in_ECX + 0x338) = *(undefined4 *)(in_ECX + 0x340);
    iVar7 = (int)((*(float *)(in_ECX + 0x33c) - 40.0) / 40.0 + 0.5);
    iVar5 = (int)((*(float *)(in_ECX + 0x340) - 120.0) / 40.0 + 0.5);
    if ((iVar7 < 0) ||
       (((iVar2 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc), iVar2 <= iVar7 || (iVar5 < 0))
        || (*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x10) <= iVar5)))) {
      iVar7 = -1;
    }
    else {
      iVar7 = iVar5 * iVar2 + iVar7;
    }
    *(int *)(in_ECX + 0xd88) = iVar7;
  }
  pfVar1 = (float *)(in_ECX + 0x33c);
  *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.6;
  *pfVar1 = *(float *)(in_ECX + 0x334);
  *(undefined4 *)(in_ECX + 0x340) = *(undefined4 *)(in_ECX + 0x338);
  pfVar6 = (float *)FUN_0067f1d0(uVar4);
  local_18 = *pfVar6 * 3.0;
  local_1c = pfVar6[1] * 3.0;
  local_14 = (int *)(DAT_00c71678 + 0x18300);
  fVar8 = ((local_18 + *pfVar1) - 40.0) / 40.0 + 0.5;
  local_20 = (int)fVar8;
  iVar5 = (int)(((local_1c + *(float *)(in_ECX + 0x340)) - 120.0) / 40.0 + 0.5);
  if (((local_20 < 0) || (iVar7 = *(int *)(*local_14 + 0xc), iVar7 <= local_20)) ||
     ((iVar5 < 0 || (*(int *)(*local_14 + 0x10) <= iVar5)))) {
    iVar5 = -1;
  }
  else {
    iVar5 = iVar5 * iVar7 + (int)fVar8;
  }
  if (iVar5 != *(int *)(in_ECX + 0xd88)) {
    iVar5 = FUN_007f0800(iVar5);
    if ((iVar5 != 0) && (iVar5 != 1)) {
      uVar4 = *(int *)(in_ECX + 0xd54) + 3U & 0x80000003;
      if ((int)uVar4 < 0) {
        uVar4 = (uVar4 - 1 | 0xfffffffc) + 1;
      }
      *(uint *)(in_ECX + 0xd54) = uVar4;
      ExceptionList = local_10;
      return;
    }
    pfVar6 = (float *)FUN_0067f1d0(uVar4);
    local_14 = (int *)(DAT_00c71678 + 0x18300);
    local_24 = *pfVar6 * 3.0 + *pfVar1;
    local_2c = pfVar6[1] * 3.0 + *(float *)(in_ECX + 0x340);
    fVar8 = ((local_24 + local_18) - 40.0) / 40.0 + 0.5;
    local_20 = (int)fVar8;
    iVar5 = (int)(((local_2c + local_1c) - 120.0) / 40.0 + 0.5);
    if ((((local_20 < 0) || (iVar7 = *(int *)(*local_14 + 0xc), iVar7 <= local_20)) || (iVar5 < 0))
       || (*(int *)(*local_14 + 0x10) <= iVar5)) {
      iVar5 = -1;
    }
    else {
      iVar5 = iVar5 * iVar7 + (int)fVar8;
    }
    iVar5 = FUN_007f0800(iVar5);
    fVar8 = local_24;
    if ((iVar5 == 0) || (iVar5 == 1)) {
      local_28 = local_24;
      local_24 = local_2c;
      iVar5 = FUN_007f0780(fVar8,local_2c);
      if ((iVar5 != 0) && (iVar5 != 1)) {
        uVar4 = *(int *)(in_ECX + 0xd54) + 1U & 0x80000003;
        if ((int)uVar4 < 0) {
          uVar4 = (uVar4 - 1 | 0xfffffffc) + 1;
        }
        *(uint *)(in_ECX + 0xd54) = uVar4;
      }
    }
  }
  *(float *)(in_ECX + 0x360) = local_18;
  *(float *)(in_ECX + 0x364) = local_1c;
  *(float *)(in_ECX + 0x334) = local_18 + *(float *)(in_ECX + 0x334);
  *(float *)(in_ECX + 0x338) = local_1c + *(float *)(in_ECX + 0x338);
  iVar5 = FUN_006ac760();
  if (iVar5 != 0) {
    FUN_0041a790(local_40,pfVar1,8);
    local_8 = 0;
    local_1c = 0.0;
    if (local_34 != 0) {
      do {
        iVar5 = *(int *)(local_3c + (int)local_1c * 4);
        cVar3 = FUN_006ac560(0);
        if (((cVar3 != '\0') &&
            (iVar7 = __RTDynamicCast(iVar5,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                     &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0),
            iVar7 != 0)) && ((*(uint *)(iVar5 + 0x168) & 0x20000010) == 0)) {
          local_2c = *(float *)(iVar5 + 0x340);
          local_30 = *(undefined4 *)(iVar5 + 0x33c);
          cVar3 = FUN_007f0df0(in_ECX + 0x33c,&local_30,3,0,0,0,0);
          if (cVar3 != '\0') {
            FUN_006b9910(in_ECX,0x5a);
          }
        }
        local_1c = (float)((int)local_1c + 1);
      } while ((uint)local_1c < local_34);
    }
    if (local_40[0] == '\0') {
      local_8 = 1;
      FUN_00a648b0(0,0);
    }
  }
  ExceptionList = local_10;
  return;
}

