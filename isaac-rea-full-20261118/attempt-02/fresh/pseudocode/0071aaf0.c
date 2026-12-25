/* Static decompiler output; not original source. Address 0x0071aaf0 */

void FUN_0071aaf0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int in_ECX;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint local_2c;
  int local_28;
  uint local_18;
  uint local_14;
  uint local_10;
  
  if (*(uint *)(in_ECX + 8) < 1000) {
    return;
  }
  iVar5 = *(uint *)(in_ECX + 8) - 1000;
  if (iVar5 < 0) {
    return;
  }
  iVar4 = *(int *)(DAT_00c71678 + 0x18300);
  uVar8 = *(uint *)(iVar4 + 0xc);
  uVar6 = *(uint *)(in_ECX + 0x24) / uVar8;
  uVar9 = *(uint *)(in_ECX + 0x24) % uVar8;
  iVar1 = uVar9 - 1;
  if ((((iVar1 < 0) || ((int)uVar8 <= iVar1)) || ((int)uVar6 < 0)) ||
     (*(int *)(iVar4 + 0x10) <= (int)uVar6)) {
    local_18 = 0xffffffff;
  }
  else {
    local_18 = iVar1 + uVar8 * uVar6;
  }
  iVar2 = uVar9 + 1;
  if (((iVar2 < 0) || ((int)uVar8 <= iVar2)) ||
     (((int)uVar6 < 0 || (*(int *)(iVar4 + 0x10) <= (int)uVar6)))) {
    uVar10 = 0xffffffff;
  }
  else {
    uVar10 = uVar8 * uVar6 + iVar2;
  }
  iVar3 = uVar6 - 1;
  if ((((int)uVar9 < 0) || ((int)uVar8 <= (int)uVar9)) ||
     ((iVar3 < 0 || (*(int *)(iVar4 + 0x10) <= iVar3)))) {
    uVar11 = 0xffffffff;
    if ((-1 < (int)uVar9) && (uVar11 = 0xffffffff, (int)uVar9 < (int)uVar8)) goto LAB_0071abe5;
LAB_0071abf9:
    uVar9 = 0xffffffff;
  }
  else {
    uVar11 = uVar8 * iVar3 + uVar9;
LAB_0071abe5:
    iVar12 = uVar6 + 1;
    if ((iVar12 < 0) || (*(int *)(iVar4 + 0x10) <= iVar12)) goto LAB_0071abf9;
    uVar9 = uVar8 * iVar12 + uVar9;
  }
  local_28 = uVar6 + 1;
  if ((((iVar1 < 0) || ((int)uVar8 <= iVar1)) || (iVar3 < 0)) || (*(int *)(iVar4 + 0x10) <= iVar3))
  {
    local_14 = 0xffffffff;
  }
  else {
    local_14 = uVar8 * iVar3 + iVar1;
  }
  if (((iVar2 < 0) || ((int)uVar8 <= iVar2)) || ((iVar3 < 0 || (*(int *)(iVar4 + 0x10) <= iVar3))))
  {
    local_2c = 0xffffffff;
  }
  else {
    local_2c = uVar8 * iVar3 + iVar2;
  }
  if (((iVar1 < 0) || ((int)uVar8 <= iVar1)) ||
     ((local_28 < 0 || (*(int *)(iVar4 + 0x10) <= local_28)))) {
    local_10 = 0xffffffff;
  }
  else {
    local_10 = uVar8 * local_28 + iVar1;
  }
  if ((((iVar2 < 0) || ((int)uVar8 <= iVar2)) || (local_28 < 0)) ||
     (*(int *)(iVar4 + 0x10) <= local_28)) {
    uVar8 = 0xffffffff;
  }
  else {
    uVar8 = uVar8 * local_28 + iVar2;
  }
  switch(iVar5) {
  case 0:
    if (uVar10 < 0x1c0) {
      uVar7 = *(undefined4 *)(iVar4 + 0x24 + uVar10 * 4);
      break;
    }
    goto LAB_0071aec2;
  case 2:
    if (0x1bf < uVar9) goto LAB_0071aec2;
    uVar7 = *(undefined4 *)(iVar4 + 0x24 + uVar9 * 4);
    break;
  case 3:
    goto switchD_0071accd_caseD_3;
  case 4:
    if (uVar8 < 0x1c0) {
      uVar7 = *(undefined4 *)(iVar4 + 0x24 + uVar8 * 4);
    }
    else {
      uVar7 = 0;
    }
    iVar5 = __RTDynamicCast(uVar7,0,&IsaacRepentancePlus::GridEntity::RTTI_Type_Descriptor,
                            &IsaacRepentancePlus::GridEntity_Rock::RTTI_Type_Descriptor,0);
    if (iVar5 != 0) {
      FUN_0071a940(1);
    }
    if (uVar9 < 0x1c0) {
      uVar7 = *(undefined4 *)(iVar4 + 0x24 + uVar9 * 4);
    }
    else {
      uVar7 = 0;
    }
    iVar5 = __RTDynamicCast(uVar7,0,&IsaacRepentancePlus::GridEntity::RTTI_Type_Descriptor,
                            &IsaacRepentancePlus::GridEntity_Rock::RTTI_Type_Descriptor,0);
    if (iVar5 != 0) {
      FUN_0071a940(0);
    }
    if (0x1bf < uVar10) goto LAB_0071aec2;
    uVar7 = *(undefined4 *)(iVar4 + 0x24 + uVar10 * 4);
    break;
  case 5:
    if (uVar9 < 0x1c0) {
      uVar7 = *(undefined4 *)(iVar4 + 0x24 + uVar9 * 4);
    }
    else {
      uVar7 = 0;
    }
    iVar5 = __RTDynamicCast(uVar7,0,&IsaacRepentancePlus::GridEntity::RTTI_Type_Descriptor,
                            &IsaacRepentancePlus::GridEntity_Rock::RTTI_Type_Descriptor,0);
    if (iVar5 != 0) {
      FUN_0071a940(1);
    }
    if (local_10 < 0x1c0) {
      uVar7 = *(undefined4 *)(iVar4 + 0x24 + local_10 * 4);
    }
    else {
      uVar7 = 0;
    }
    iVar5 = __RTDynamicCast(uVar7,0,&IsaacRepentancePlus::GridEntity::RTTI_Type_Descriptor,
                            &IsaacRepentancePlus::GridEntity_Rock::RTTI_Type_Descriptor,0);
    if (iVar5 != 0) {
      FUN_0071a940(0);
    }
  case 1:
    if (local_18 < 0x1c0) {
      uVar7 = *(undefined4 *)(iVar4 + 0x24 + local_18 * 4);
    }
    else {
LAB_0071aec2:
      uVar7 = 0;
    }
    break;
  case 6:
    if (uVar10 < 0x1c0) {
      uVar7 = *(undefined4 *)(iVar4 + 0x24 + uVar10 * 4);
    }
    else {
      uVar7 = 0;
    }
    iVar5 = __RTDynamicCast(uVar7,0,&IsaacRepentancePlus::GridEntity::RTTI_Type_Descriptor,
                            &IsaacRepentancePlus::GridEntity_Rock::RTTI_Type_Descriptor,0);
    if (iVar5 != 0) {
      FUN_0071a940(3);
    }
    if (local_2c < 0x1c0) {
      uVar7 = *(undefined4 *)(iVar4 + 0x24 + local_2c * 4);
    }
    else {
LAB_0071ae8e:
      uVar7 = 0;
    }
    goto LAB_0071ae90;
  case 7:
    if (local_18 < 0x1c0) {
      uVar7 = *(undefined4 *)(iVar4 + 0x24 + local_18 * 4);
    }
    else {
      uVar7 = 0;
    }
    iVar5 = __RTDynamicCast(uVar7,0,&IsaacRepentancePlus::GridEntity::RTTI_Type_Descriptor,
                            &IsaacRepentancePlus::GridEntity_Rock::RTTI_Type_Descriptor,0);
    if (iVar5 != 0) {
      FUN_0071a940(3);
    }
    if (0x1bf < local_14) goto LAB_0071ae8e;
    uVar7 = *(undefined4 *)(iVar4 + 0x24 + local_14 * 4);
LAB_0071ae90:
    iVar5 = __RTDynamicCast(uVar7,0,&IsaacRepentancePlus::GridEntity::RTTI_Type_Descriptor,
                            &IsaacRepentancePlus::GridEntity_Rock::RTTI_Type_Descriptor,0);
    if (iVar5 != 0) {
      FUN_0071a940(2);
    }
switchD_0071accd_caseD_3:
    if (uVar11 < 0x1c0) {
      uVar7 = *(undefined4 *)(iVar4 + 0x24 + uVar11 * 4);
      break;
    }
    goto LAB_0071aec2;
  default:
    goto switchD_0071accd_default;
  }
  iVar5 = __RTDynamicCast(uVar7,0,&IsaacRepentancePlus::GridEntity::RTTI_Type_Descriptor,
                          &IsaacRepentancePlus::GridEntity_Rock::RTTI_Type_Descriptor,0);
  if (iVar5 != 0) {
    FUN_0071a940(0xffffffff);
  }
switchD_0071accd_default:
  return;
}

