/* Static decompiler output; not original source. Address 0x0059e390 */

void FUN_0059e390(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  undefined1 local_24 [12];
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  iVar1 = FUN_006eef60();
  local_8 = ((float)((double)iVar1 + (double)(&DAT_00bacb00)[-(iVar1 >> 0x1f)]) * 2.3283064e-10 -
            1.0) * 187.5;
  iVar1 = FUN_006eef60();
  local_10 = ((float)((double)iVar1 + (double)(&DAT_00bacb00)[-(iVar1 >> 0x1f)]) * 2.3283064e-10 -
             0.5) * 125.0;
  local_c = local_8;
  FUN_0040b590(local_24,local_10,local_8,DAT_00c7b640,DAT_00c7b644,0x3f666666,0xffffffff);
  if (1.0 <= local_18) {
    uVar2 = FUN_006eef60();
    uVar6 = 0;
    pTVar5 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
    pTVar4 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar2 = FUN_00428b20(1000,0x67,in_ECX + 0x33c,&DAT_00c7b640,0,0,uVar2);
    iVar1 = __RTDynamicCast(uVar2,uVar3,pTVar4,pTVar5,uVar6);
    *(float *)(iVar1 + 0xdc) = local_10;
    *(undefined4 *)(iVar1 + 0x354) = 1000;
    *(float *)(iVar1 + 0xe0) = local_8;
  }
  return;
}

