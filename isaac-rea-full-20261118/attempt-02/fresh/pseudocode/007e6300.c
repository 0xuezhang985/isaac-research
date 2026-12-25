/* Static decompiler output; not original source. Address 0x007e6300 */

undefined4 FUN_007e6300(char param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *in_ECX;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  float local_10;
  undefined4 local_c;
  
  iVar3 = *in_ECX;
  if (*(int *)(iVar3 + 0x3d4) != 0) {
    return 1;
  }
  if (param_1 == '\0') {
    cVar1 = FUN_007e3340();
    if (cVar1 != '\0') {
      __RTDynamicCast(iVar3,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                      &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0);
      uVar10 = 1;
      uVar9 = 0;
      uVar8 = 0x3f000000;
      uVar2 = FUN_006bec40(&local_10,0);
      FUN_007e33c0(uVar2,uVar8,uVar9,uVar10);
      return 1;
    }
    if ((*(uint *)(iVar3 + 0x168) & 0x1000800) != 0) {
      __RTDynamicCast(iVar3,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                      &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0);
      iVar3 = FUN_006be840();
      local_10 = *(float *)(iVar3 + 0x33c);
      local_c = *(undefined4 *)(iVar3 + 0x340);
      FUN_007e4940(&local_10,0);
      return 1;
    }
  }
  if (((float)in_ECX[1] == DAT_00c7b640) && ((float)in_ECX[2] == DAT_00c7b644)) {
    fVar6 = *(float *)(iVar3 + 0x33c);
    local_10 = *(float *)(iVar3 + 0x340);
    iVar3 = FUN_006eef60();
    fVar5 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10 *
            3.14;
    fVar5 = fVar5 + fVar5;
    fVar7 = fVar5;
    FUN_0041d540();
    fVar6 = fVar7 * 40.0 + fVar6;
    FUN_0041d520();
    local_10 = fVar5 * 40.0 + local_10;
    iVar3 = FUN_007f0780(fVar6,local_10);
    if (iVar3 == 0) {
      in_ECX[1] = (int)fVar6;
      in_ECX[2] = (int)local_10;
    }
  }
  if (((float)in_ECX[1] != DAT_00c7b640) || ((float)in_ECX[2] != DAT_00c7b644)) {
    iVar3 = *in_ECX;
    fVar7 = (float)in_ECX[2] - *(float *)(iVar3 + 0x340);
    fVar5 = (float)in_ECX[1] - *(float *)(iVar3 + 0x33c);
    fVar6 = fVar7 * fVar7 + fVar5 * fVar5;
    FUN_00435a50();
    local_10 = fVar6;
    if (((local_10 < 3.0) || (*(char *)(iVar3 + 400) != '\0')) ||
       ((*(float *)(iVar3 + 0x364) * *(float *)(iVar3 + 0x364) +
         *(float *)(iVar3 + 0x360) * *(float *)(iVar3 + 0x360) < 0.1 &&
        (uVar4 = FUN_006eef60(), uVar4 % 10 == 0)))) {
      in_ECX[1] = (int)DAT_00c7b640;
      in_ECX[2] = (int)DAT_00c7b644;
      return 1;
    }
    if (0.0 < local_10) {
      iVar3 = *in_ECX;
      fVar6 = *(float *)(iVar3 + 0x36c);
      if (fVar6 != 0.0) {
        *(float *)(iVar3 + 0x360) =
             ((fVar5 / local_10) * 0.5 * *(float *)(iVar3 + 0x39c)) / fVar6 +
             *(float *)(iVar3 + 0x360);
        *(float *)(iVar3 + 0x364) =
             ((fVar7 / local_10) * 0.5 * *(float *)(iVar3 + 0x39c)) / fVar6 +
             *(float *)(iVar3 + 0x364);
      }
    }
  }
  return 0;
}

