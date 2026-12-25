/* Static decompiler output; not original source. Address 0x0081e6e0 */

undefined4 FUN_0081e6e0(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  int local_c;
  
  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 4) != 7) {
    return 0;
  }
  iVar5 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
  fVar8 = (float)(*(int *)(param_1 + 0x24) / iVar5) * 40.0 + 120.0;
  fVar9 = (float)(*(int *)(param_1 + 0x24) % iVar5) * 40.0 + 40.0;
  iVar5 = (int)(((fVar9 + 40.0) - 40.0) / 40.0 + 0.5);
  if ((((iVar5 < 0) || (*(int *)(in_ECX + 0xc) <= iVar5)) ||
      (iVar3 = (int)(((fVar8 + 0.0) - 120.0) / 40.0 + 0.5), iVar3 < 0)) ||
     ((*(int *)(in_ECX + 0x10) <= iVar3 ||
      (uVar1 = *(int *)(in_ECX + 0xc) * iVar3 + iVar5, 0x1bf < uVar1)))) {
    local_c = 0;
  }
  else {
    local_c = *(int *)(in_ECX + 0x24 + uVar1 * 4);
  }
  iVar5 = (int)(((fVar9 - 40.0) - 40.0) / 40.0 + 0.5);
  if (((iVar5 < 0) || (*(int *)(in_ECX + 0xc) <= iVar5)) ||
     ((iVar3 = (int)(((fVar8 + 0.0) - 120.0) / 40.0 + 0.5), iVar3 < 0 ||
      ((*(int *)(in_ECX + 0x10) <= iVar3 ||
       (uVar1 = *(int *)(in_ECX + 0xc) * iVar3 + iVar5, 0x1bf < uVar1)))))) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(in_ECX + 0x24 + uVar1 * 4);
  }
  iVar3 = (int)(((fVar9 + 0.0) - 40.0) / 40.0 + 0.5);
  if ((((iVar3 < 0) || (*(int *)(in_ECX + 0xc) <= iVar3)) ||
      (iVar6 = (int)(((fVar8 + 40.0) - 120.0) / 40.0 + 0.5), iVar6 < 0)) ||
     ((*(int *)(in_ECX + 0x10) <= iVar6 ||
      (uVar1 = *(int *)(in_ECX + 0xc) * iVar6 + iVar3, 0x1bf < uVar1)))) {
    iVar6 = 0;
    if ((-1 < iVar3) && (iVar2 = *(int *)(in_ECX + 0xc), iVar3 < iVar2)) goto LAB_0081e871;
  }
  else {
    iVar6 = *(int *)(in_ECX + 0x24 + uVar1 * 4);
    iVar2 = *(int *)(in_ECX + 0xc);
LAB_0081e871:
    iVar7 = (int)(((fVar8 - 40.0) - 120.0) / 40.0 + 0.5);
    if (((-1 < iVar7) && (iVar7 < *(int *)(in_ECX + 0x10))) &&
       (uVar1 = iVar2 * iVar7 + iVar3, uVar1 < 0x1c0)) {
      iVar3 = *(int *)(in_ECX + 0x24 + uVar1 * 4);
      goto LAB_0081e89e;
    }
  }
  iVar3 = 0;
LAB_0081e89e:
  if ((((local_c != 0) && (*(int *)(local_c + 4) == 7)) ||
      ((iVar5 != 0 && (*(int *)(iVar5 + 4) == 7)))) &&
     (((iVar3 != 0 && (*(int *)(iVar3 + 4) == 7)) || ((iVar6 != 0 && (*(int *)(iVar6 + 4) == 7))))))
  {
    return 0;
  }
  iVar5 = __RTDynamicCast(param_1,0,&IsaacRepentancePlus::GridEntity::RTTI_Type_Descriptor,
                          &IsaacRepentancePlus::GridEntity_Pit::RTTI_Type_Descriptor,0);
  if (*(int *)(iVar5 + 0xc) == 0) {
    if (((param_2 == 0) || (*(int *)(param_2 + 4) != 0x19)) ||
       (uVar4 = 3, *(int *)(param_2 + 0x194) != 1)) {
      uVar4 = 2;
    }
    *(undefined4 *)(iVar5 + 0xc) = uVar4;
    FUN_00714610();
  }
  return 1;
}

