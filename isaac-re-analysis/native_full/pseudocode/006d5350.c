/* Static decompiler output; not original source. Address 0x006d5350 */

void FUN_006d5350(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int in_ECX;
  float fVar4;
  float fVar5;
  
  iVar1 = FUN_009be080(0x15e,DAT_00c71678 + 0x1baa8,0);
  if (iVar1 != 0) {
    uVar2 = FUN_006eef60();
    uVar2 = FUN_006fe410(1000,0x35,in_ECX + 0x33c,&DAT_00c7b640,iVar1,0,uVar2,0);
    piVar3 = (int *)__RTDynamicCast(uVar2,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                    &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor,0);
    fVar5 = *(float *)(in_ECX + 0x370) * 0.05;
    fVar4 = fVar5 * DAT_00c3793c;
    piVar3[0x3a] = (int)(fVar5 * DAT_00c37940);
    piVar3[0x39] = (int)fVar4;
    (**(code **)(*piVar3 + 0xc))();
  }
  return;
}

