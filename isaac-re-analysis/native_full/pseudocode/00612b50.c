/* Static decompiler output; not original source. Address 0x00612b50 */

int FUN_00612b50(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  
  cVar1 = FUN_00612af0();
  if (cVar1 != '\0') {
    iVar3 = *(int *)(*(int *)(in_ECX + 0x410) + 0x13dc);
    if (iVar3 == 0) {
      iVar3 = *(int *)(*(int *)(in_ECX + 0x410) + 0x13e0);
    }
    piVar2 = (int *)__RTDynamicCast(iVar3,0,&IsaacRepentancePlus::Weapon::RTTI_Type_Descriptor,
                                    &IsaacRepentancePlus::Weapon_UmbilicalWhip::RTTI_Type_Descriptor
                                    ,0);
    if (((piVar2 != (int *)0x0) && (iVar3 = (**(code **)(*piVar2 + 0x28))(), iVar3 != 0)) &&
       (*(int *)(iVar3 + 0x28) == 3)) {
      return iVar3;
    }
  }
  return 0;
}

