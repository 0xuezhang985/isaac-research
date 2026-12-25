/* Static decompiler output; not original source. Address 0x0042d9e0 */

void FUN_0042d9e0(int param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  undefined4 local_10;
  undefined4 local_c;
  
  iVar5 = DAT_00c71678;
  if ((*(char *)(param_1 + 0x20a9) != '\0') && ((*(uint *)(param_1 + 0x168) & 0x4000) == 0)) {
    cVar1 = FUN_006fd350();
    if ((cVar1 == '\0') && ((~*(byte *)(iVar5 + 0x264f8) & 1) != 0)) {
      uVar2 = FUN_006eef60();
      if (1 < uVar2 % 5) {
        uVar3 = FUN_006eef60();
        local_10 = *(undefined4 *)(param_1 + 0x33c);
        local_c = *(undefined4 *)(param_1 + 0x340);
        uVar3 = FUN_006fe410(1000,0x2d,&local_10,&DAT_00c7b640,param_1,0,uVar3,0);
        piVar4 = (int *)__RTDynamicCast(uVar3,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                        &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor,0)
        ;
        iVar5 = FUN_006eef60();
        fVar7 = (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) * 2.3283064e-10 *
                0.5 + 0.2;
        fVar6 = fVar7 * DAT_00c3793c;
        piVar4[0x3a] = (int)(fVar7 * DAT_00c37940);
        piVar4[0x39] = (int)fVar6;
        (**(code **)(*piVar4 + 0xc))();
      }
    }
  }
  local_10 = *(undefined4 *)(param_1 + 0x360);
  local_c = *(undefined4 *)(param_1 + 0x364);
  cVar1 = FUN_006ab240(&local_10);
  if (cVar1 != '\0') {
    *(uint *)(param_1 + 0x16c) = *(uint *)(param_1 + 0x16c) & 0xffff7fff;
    *(undefined4 *)(param_1 + 0x168) = *(undefined4 *)(param_1 + 0x168);
  }
  return;
}

