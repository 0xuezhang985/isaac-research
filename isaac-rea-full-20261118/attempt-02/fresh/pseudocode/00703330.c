/* Static decompiler output; not original source. Address 0x00703330 */

void FUN_00703330(undefined4 param_1,undefined4 param_2,int param_3,float param_4,undefined4 param_5
                 ,float param_6,undefined4 param_7)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  float local_10;
  float local_c;
  
  if (0 < param_3) {
    do {
      uVar1 = FUN_006eef60();
      iVar2 = FUN_006eef60();
      fVar4 = (float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) * 2.3283064e-10 *
              3.14;
      fVar4 = fVar4 + fVar4;
      fVar5 = fVar4;
      FUN_0041d540();
      local_10 = fVar5 * param_4;
      FUN_0041d520();
      local_c = fVar4 * 0.5 * param_4;
      uVar1 = FUN_006fe410(1000,param_2,param_1,&local_10,0,param_7,uVar1,0);
      piVar3 = (int *)__RTDynamicCast(uVar1,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                      &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor,0);
      (**(code **)(*piVar3 + 0x3c))(param_5,0xffffffff,0xff,0,1);
      if (param_6 != 100000.0) {
        piVar3[0x104] = (int)param_6;
      }
      if (*(int *)(DAT_00c71678 + 0x1b83c) != 0) {
        piVar3[0x5b] = piVar3[0x5b] | 0x1000;
        piVar3[0x5a] = piVar3[0x5a];
      }
      (**(code **)(*piVar3 + 0xc))();
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}

