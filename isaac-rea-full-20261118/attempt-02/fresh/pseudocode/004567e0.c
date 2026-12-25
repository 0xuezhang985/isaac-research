/* Static decompiler output; not original source. Address 0x004567e0 */

undefined4 FUN_004567e0(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar2 = 0;
  if (*(int *)(in_ECX + 0x3c0) != 0) {
    iVar1 = __RTDynamicCast(*(int *)(in_ECX + 0x3c0),0,
                            &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                            &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0);
    if (iVar1 == 0) {
      FUN_00a112c0(0x10,"m_Child invalid downcast\n");
    }
    uVar2 = *(undefined4 *)(in_ECX + 0x3c0);
  }
  return uVar2;
}

