/* Static decompiler output; not original source. Address 0x007b8c00 */

void FUN_007b8c00(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  uVar3 = FUN_006eef60();
  local_10 = *(undefined4 *)(param_1 + 0x33c);
  local_c = *(undefined4 *)(param_1 + 0x340);
  uVar3 = FUN_006fe410(1000,0x1d,&local_10,&DAT_00c7b640,0,0,uVar3,0);
  piVar4 = (int *)__RTDynamicCast(uVar3,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                  &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor,0);
  iVar2 = *(int *)(param_1 + 0x3c4);
  piVar1 = piVar4 + 0xf1;
  if (piVar4[0xf1] != 0) {
    local_14 = piVar1;
    FUN_004cf210(&local_14);
  }
  *piVar1 = iVar2;
  if (iVar2 != 0) {
    FUN_004cdcf0(piVar1);
  }
  (**(code **)(*piVar4 + 0xc))();
  return;
}

