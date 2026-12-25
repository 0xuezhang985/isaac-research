/* Static decompiler output; not original source. Address 0x006395e0 */

void FUN_006395e0(undefined4 param_1,int *param_2,int param_3,int param_4,int param_5,float param_6,
                 int param_7,int param_8,int param_9,int param_10)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int in_ECX;
  int unaff_EBX;
  float fVar5;
  
  if (0 < param_3) {
    cVar1 = FUN_00813360(param_1,0);
    if (cVar1 != '\0') {
      uVar2 = FUN_006eef60();
      uVar2 = FUN_006fe410(1000,in_ECX,param_1,&DAT_00c7b640,param_9,0,uVar2,0);
      piVar3 = (int *)__RTDynamicCast(uVar2,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                      &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor,0);
      if (in_ECX == 0x20) {
        piVar3[0x11e] = (int)param_6;
      }
      else {
        fVar5 = param_6 * DAT_00c3793c;
        piVar3[0x3a] = (int)(param_6 * DAT_00c37940);
        piVar3[0x39] = (int)fVar5;
      }
      (**(code **)(*piVar3 + 0x40))(param_5);
      piVar3[0x10e] = param_7;
      piVar3[0x10c] = param_5;
      piVar3[0x117] = param_8;
      piVar3[0x118] = param_8;
      piVar3[0x108] = *param_2;
      piVar3[0x109] = param_2[1];
      piVar3[0x112] = param_10;
      piVar3[0x10d] = (int)param_6;
      iVar4 = 0;
      if (0 < param_3 + -1) {
        iVar4 = param_3 + -1;
      }
      piVar3[0x10a] = iVar4;
      piVar3[0x111] = param_9;
      if (param_9 != 0) {
        FUN_004cdcf0(piVar3 + 0x111);
      }
      piVar3[0x110] = unaff_EBX;
      piVar3[0x10b] = param_4;
      piVar3[0x10f] = param_8;
      (**(code **)(*piVar3 + 0xc))();
    }
  }
  return;
}

