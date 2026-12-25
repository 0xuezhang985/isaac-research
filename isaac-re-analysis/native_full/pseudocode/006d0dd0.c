/* Static decompiler output; not original source. Address 0x006d0dd0 */

undefined4 FUN_006d0dd0(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  iVar2 = DAT_00c71678;
  iVar1 = *(int *)(DAT_00c71678 + 0x18300);
  uVar5 = 0;
  *(undefined4 *)(iVar1 + 0x1294) = 0;
  iVar2 = *(int *)(iVar2 + 0x18300);
  if (*(int *)(iVar2 + 0x1264) != 0) {
    do {
      iVar3 = *(int *)(*(int *)(iVar2 + 0x125c) + uVar5 * 4);
      if ((((1 < *(int *)(DAT_00c71678 + 0x26614)) && (*(int *)(iVar3 + 0x28) == 1)) ||
          (*(int *)(iVar3 + 0x28) - 10U < 0x3de)) &&
         ((iVar3 = __RTDynamicCast(iVar3,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                   &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0),
          iVar3 != 0 && (*(int *)(iVar3 + 0xc7c) == param_2)))) {
        iVar4 = *(int *)(iVar1 + 0x1294);
        if (*(uint *)(iVar1 + 0x1290) < iVar4 + 1U) {
          FUN_00a112c0(0x10,"EL: not enough space for push_back\n");
          iVar4 = *(int *)(iVar1 + 0x1294);
        }
        *(int *)(*(int *)(iVar1 + 0x128c) + iVar4 * 4) = iVar3;
        *(int *)(iVar1 + 0x1294) = *(int *)(iVar1 + 0x1294) + 1;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(iVar2 + 0x1264));
  }
  FUN_006b8320(param_1,iVar1 + 0x1288);
  return param_1;
}

