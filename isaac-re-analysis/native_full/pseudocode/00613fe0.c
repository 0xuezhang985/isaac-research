/* Static decompiler output; not original source. Address 0x00613fe0 */

void FUN_00613fe0(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  uint *puVar5;
  uint uVar6;
  int *piVar7;
  bool bVar8;
  char local_24 [4];
  int local_20;
  uint local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af69dd;
  local_10 = ExceptionList;
  if (*(char *)(in_ECX + 0xd77) != '\0') {
    return;
  }
  ExceptionList = &local_10;
  if ((*(char *)(in_ECX + 0xd75) != '\0') && (iVar3 = *(int *)(in_ECX + 0x3bc), iVar3 != 0)) {
    if (*(int *)(iVar3 + 0x28) == 3) {
      iVar3 = __RTDynamicCast(iVar3,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                              &IsaacRepentancePlus::Entity_Familiar::RTTI_Type_Descriptor,0,
                              DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
      if ((iVar3 == 0) || (*(char *)(iVar3 + 0xd75) == '\0')) goto LAB_00614095;
      bVar8 = *(int *)(in_ECX + 0x410) == *(int *)(iVar3 + 0x410);
    }
    else {
      if (*(int *)(iVar3 + 0x28) != 1) goto LAB_00614095;
      bVar8 = iVar3 == *(int *)(in_ECX + 0x410);
    }
    if (bVar8) {
      FUN_00a112c0(1,"[warn] Tried to add familiar %d to delayed again!\n",
                   *(undefined4 *)(in_ECX + 0x2c));
      ExceptionList = local_10;
      return;
    }
  }
LAB_00614095:
  *(undefined1 *)(in_ECX + 0xd75) = 1;
  FUN_0041af60(local_24,3,0xffffffff,0xffffffff,0,0);
  uVar6 = 0;
  local_8 = 0;
  iVar3 = local_20;
  if (local_18 != 0) {
    do {
      iVar1 = *(int *)(iVar3 + uVar6 * 4);
      if ((((*(int *)(iVar1 + 0x28) == 3) && (*(char *)(iVar1 + 0x172) != '\0')) &&
          (*(int *)(iVar1 + 0x3c0) == 0)) &&
         (((iVar4 = __RTDynamicCast(iVar1,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                    &IsaacRepentancePlus::Entity_Familiar::RTTI_Type_Descriptor,0),
           iVar3 = local_20, iVar4 != 0 && (*(char *)(iVar4 + 0xd75) != '\0')) &&
          ((*(int *)(in_ECX + 0x410) == *(int *)(iVar4 + 0x410) && (iVar4 != in_ECX)))))) {
        piVar7 = (int *)(iVar1 + 0x3c0);
        if (*(int *)(iVar1 + 0x3c0) != 0) {
          local_14 = piVar7;
          FUN_004cf210(&local_14);
        }
        *piVar7 = in_ECX;
        FUN_004cdcf0(piVar7);
        piVar7 = (int *)(in_ECX + 0x3bc);
        if (*(int *)(in_ECX + 0x3bc) != 0) {
          local_14 = piVar7;
          FUN_004cf210(&local_14);
        }
        *piVar7 = iVar1;
        FUN_004cdcf0(piVar7);
        break;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < local_18);
  }
  if (local_24[0] == '\0') {
    if (DAT_00c7de78 == 0) {
      puVar5 = &DAT_00c7f618;
    }
    else {
      puVar5 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if (local_20 != 0) {
      uVar2 = *(uint *)(local_20 + -4);
      uVar6 = *puVar5;
      *puVar5 = *puVar5 - uVar2;
      puVar5[1] = puVar5[1] - (uint)(uVar6 < uVar2);
      free((uint *)(local_20 + -4));
    }
  }
  ExceptionList = local_10;
  return;
}

