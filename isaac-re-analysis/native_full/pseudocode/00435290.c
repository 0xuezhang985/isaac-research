/* Static decompiler output; not original source. Address 0x00435290 */

void FUN_00435290(float *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  float *pfVar3;
  char cVar4;
  int iVar5;
  int in_ECX;
  uint uVar6;
  float fVar7;
  double dVar8;
  double dVar9;
  undefined1 *local_94;
  uint local_8c;
  float local_74;
  float local_70;
  undefined1 local_6c [12];
  float local_60;
  
  iVar5 = __RTDynamicCast(*(undefined4 *)(in_ECX + 0xee0),0,
                          &IsaacRepentancePlus::Entity_Familiar::ExtraData::RTTI_Type_Descriptor,
                          &IsaacRepentancePlus::UmbilicalBabyData::RTTI_Type_Descriptor,0);
  if (iVar5 != 0) {
    if (*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12bc) == 5) {
      local_94 = &DAT_bf800000;
      FUN_00407170();
      fVar7 = 0.5;
      local_60 = 0.5;
    }
    else {
      fVar7 = 1.0;
      local_94 = (undefined1 *)0x3f800000;
      FUN_00407170();
    }
    if ((*(int *)(in_ECX + 0x410) != 0) &&
       (*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc))) {
      cVar4 = FUN_0090b100();
      if (cVar4 == '\0') {
        FUN_00925df0();
        local_60 = fVar7 * local_60;
      }
    }
    uVar1 = *(uint *)(iVar5 + 0x14);
    uVar6 = 0;
    local_8c = uVar1 - 1;
    if (param_2 == 1) {
      local_8c = uVar1 >> 1;
    }
    else if (param_2 == 2) {
      uVar6 = uVar1 >> 1;
    }
    if (uVar6 < local_8c) {
      DAT_00c78ef0 = iVar5 + 0x18;
      DAT_00c78ef4 = 2;
      DAT_00c78ef8._0_2_ = 0x100;
      DAT_00c78f00 = DAT_00c78efc;
      do {
        iVar2 = *(int *)(iVar5 + 0x10);
        fVar7 = DAT_00bf941c * DAT_00bf93e8;
        pfVar3 = *(float **)(*(int *)(iVar5 + 8) + (*(int *)(iVar5 + 0xc) - 1U & iVar2 + uVar6) * 4)
        ;
        dVar8 = floor((double)((((*pfVar3 + 0.0) - 60.0) * 0.65 + (DAT_00c78dc4 - 338.0) * 0.5) *
                               fVar7 + 0.5));
        dVar9 = floor((double)(((((float)local_94 *
                                  *(float *)(*(int *)(*(int *)(iVar5 + 8) +
                                                     (*(int *)(iVar5 + 0xc) - 1U & iVar2 + uVar6) *
                                                     4) + 8) + pfVar3[1]) - 140.0) * 0.65 +
                               (DAT_00c78edc - 182.0) * 0.5) * fVar7 + 0.5));
        local_74 = (float)dVar8 / fVar7 + *param_1;
        local_70 = (float)dVar9 / fVar7 + param_1[1];
        FUN_0041e720(&local_74,local_6c);
        uVar6 = uVar6 + 1;
      } while (uVar6 <= local_8c);
      FUN_0041e960();
    }
  }
  return;
}

