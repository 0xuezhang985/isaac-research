/* Static decompiler output; not original source. Address 0x008024f0 */

void FUN_008024f0(void)

{
  uint *puVar1;
  int iVar2;
  bool bVar3;
  int *piVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  
  if ((*(uint *)(*(int *)(in_ECX + 4) + 0x44) >> 1 & 1) == 0) {
    bVar3 = false;
    iVar5 = *(int *)(in_ECX + 0x10) * *(int *)(in_ECX + 0xc);
    iVar6 = 0;
    iVar7 = 0;
    if (0 < iVar5) {
      piVar4 = (int *)(in_ECX + 0x24);
      iVar6 = 0;
      iVar8 = iVar7;
      do {
        iVar2 = *piVar4;
        iVar7 = iVar8;
        if ((iVar2 != 0) && (*(int *)(iVar2 + 4) == 0x14)) {
          if (*(int *)(iVar2 + 8) == 0) {
            iVar6 = iVar6 + 1;
            iVar7 = iVar8 + 1;
            if (*(int *)(iVar2 + 0xc) != 0) {
              iVar7 = iVar8;
            }
          }
          else if ((*(int *)(iVar2 + 8) == 9) && (*(int *)(iVar2 + 0xc) != 0)) {
            bVar3 = true;
          }
        }
        piVar4 = piVar4 + 1;
        iVar5 = iVar5 + -1;
        iVar8 = iVar7;
      } while (iVar5 != 0);
    }
    *(bool *)(in_ECX + 0x7229) = iVar6 != 0;
    if (((iVar6 != 0) || (bVar3)) && (iVar7 == 0)) {
      puVar1 = (uint *)(*(int *)(in_ECX + 4) + 0x44);
      *puVar1 = *puVar1 | 2;
      uVar9 = 0;
      if (*(int *)(in_ECX + 0x1264) != 0) {
        do {
          iVar7 = *(int *)(*(int *)(in_ECX + 0x125c) + uVar9 * 4);
          if ((((1 < *(int *)(DAT_00c71678 + 0x26614)) && (*(int *)(iVar7 + 0x28) == 1)) ||
              (*(int *)(iVar7 + 0x28) - 10U < 0x3de)) &&
             (piVar4 = (int *)__RTDynamicCast(iVar7,0,&IsaacRepentancePlus::Entity::
                                                       RTTI_Type_Descriptor,
                                              &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor
                                              ,0), piVar4[10] == 0x21)) {
            iVar7 = piVar4[0xb];
            if (iVar7 == 1) {
              FUN_006c0f30(0x21,0,piVar4[0xc],0xffffffff);
              piVar4[0x2d9] = 0;
              (**(code **)(*piVar4 + 0xc))();
              iVar7 = piVar4[0xb];
            }
            if (iVar7 == 3) {
              FUN_006c0f30(piVar4[10],2,piVar4[0xc],0xffffffff);
              piVar4[0x2d9] = 0;
              (**(code **)(*piVar4 + 0xc))();
            }
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < *(uint *)(in_ECX + 0x1264));
      }
    }
  }
  return;
}

