/* Static decompiler output; not original source. Address 0x006fece0 */

int FUN_006fece0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  
  uVar1 = FUN_006eef60();
  uVar6 = 0;
  pTVar5 = &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor;
  pTVar4 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
  uVar3 = 0;
  uVar1 = FUN_00428b20(*param_1,param_1[1],param_2,&DAT_00c7b640,param_3,param_1[2],uVar1);
  iVar2 = __RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x380) = param_1[4];
    *(undefined4 *)(iVar2 + 900) = param_1[5];
    FUN_006c0f30(*param_1,param_1[1],param_1[2],param_1[3]);
  }
  return iVar2;
}

