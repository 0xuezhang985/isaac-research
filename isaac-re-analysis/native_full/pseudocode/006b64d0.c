/* Static decompiler output; not original source. Address 0x006b64d0 */

int * FUN_006b64d0(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int in_ECX;
  
  uVar1 = FUN_006eef60();
  uVar1 = FUN_006fe410(1000,7,in_ECX + 0x33c,&DAT_00c7b640,in_ECX,0,uVar1,0);
  piVar2 = (int *)__RTDynamicCast(uVar1,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                  &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor,0);
  piVar2[0x39] = param_1;
  piVar2[0x3a] = param_1;
  (**(code **)(*piVar2 + 0xc))();
  return piVar2;
}

