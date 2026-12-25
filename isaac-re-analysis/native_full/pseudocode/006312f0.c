/* Static decompiler output; not original source. Address 0x006312f0 */

uint FUN_006312f0(float param_1)

{
  float *pfVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  int in_ECX;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_10;
  float local_c;
  
  if ((*(int *)(in_ECX + 0x2c) == 0x4c) || (*(int *)(in_ECX + 0x2c) == 0x3a)) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if (*(char *)(in_ECX + 0xd77) == '\0') {
    if ((*(float *)(in_ECX + 0x360) == DAT_00c7b640) && (*(float *)(in_ECX + 0x364) == DAT_00c7b644)
       ) {
      iVar3 = FUN_006eef60();
      fVar8 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10 *
              3.14;
      fVar8 = fVar8 + fVar8;
      local_10 = fVar8;
      FUN_0041d540();
      uVar4 = FUN_0041d520();
      *(float *)(in_ECX + 0x360) = fVar8 * 10.0;
      *(float *)(in_ECX + 0x364) = local_10 * 10.0;
      return uVar4;
    }
    iVar3 = *(int *)ThreadLocalStoragePointer;
    *(float *)(in_ECX + 0x360) = *(float *)(in_ECX + 0x360) * 0.7;
    *(float *)(in_ECX + 0x364) = *(float *)(in_ECX + 0x364) * 0.7;
    if ((*(int *)(iVar3 + 0xc) < DAT_00c7fd14) && (FUN_00aef29d(&DAT_00c7fd14), DAT_00c7fd14 == -1))
    {
      fVar8 = 2.0;
      FUN_00435a50();
      DAT_00c7fd18 = fVar8;
      FUN_00aef253(&DAT_00c7fd14);
    }
    local_10 = 0.7853982;
    if (!bVar2) {
      local_10 = ((float)*(int *)(in_ECX + 0xd4c) * 3.1415927) / 180.0 + 0.7853982;
    }
    fVar9 = local_10;
    FUN_0041d540();
    fVar10 = DAT_00c7fd18;
    fVar8 = *(float *)(in_ECX + 0x360);
    if (fVar8 <= 0.0) {
      fVar8 = fVar8 - DAT_00c7fd18 * fVar9 * param_1;
    }
    else {
      fVar8 = DAT_00c7fd18 * fVar9 * param_1 + fVar8;
    }
    *(float *)(in_ECX + 0x360) = fVar8;
    fVar9 = local_10;
    FUN_0041d520();
    fVar8 = *(float *)(in_ECX + 0x364);
    if (fVar8 <= 0.0) {
      fVar8 = fVar8 - fVar9 * fVar10 * param_1;
    }
    else {
      fVar8 = fVar9 * fVar10 * param_1 + fVar8;
    }
    pfVar1 = (float *)(in_ECX + 0x33c);
    *(float *)(in_ECX + 0x364) = fVar8;
    FUN_00812f50(&local_10,pfVar1,0,0,0);
    if (*pfVar1 <= local_10) {
      if (*pfVar1 < local_10) {
        *(float *)(in_ECX + 0x360) = param_1 * 3.0 + *(float *)(in_ECX + 0x360);
      }
    }
    else {
      *(float *)(in_ECX + 0x360) = *(float *)(in_ECX + 0x360) - param_1 * 3.0;
    }
    if (*(float *)(in_ECX + 0x340) <= local_c) {
      if (*(float *)(in_ECX + 0x340) < local_c) {
        *(float *)(in_ECX + 0x364) = param_1 * 3.0 + *(float *)(in_ECX + 0x364);
      }
    }
    else {
      *(float *)(in_ECX + 0x364) = *(float *)(in_ECX + 0x364) - param_1 * 3.0;
    }
    uVar4 = FUN_006eef60();
    if (((uVar4 & 3) == 0) && ((uVar4 = *(uint *)(in_ECX + 0x2c), uVar4 == 0x11 || (uVar4 == 0xcf)))
       ) {
      uVar5 = FUN_006eef60();
      uVar5 = FUN_006fe410(1000,7,pfVar1,&DAT_00c7b640,0,0,uVar5,0);
      piVar6 = (int *)__RTDynamicCast(uVar5,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                      &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor,0);
      iVar3 = FUN_006eef60();
      fVar8 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10 *
              0.3 + 0.1;
      piVar6[0x39] = (int)fVar8;
      piVar6[0x3a] = (int)fVar8;
      uVar4 = (**(code **)(*piVar6 + 0xc))();
    }
    iVar3 = DAT_00c71678;
    if ((((*(int *)(in_ECX + 0x2c) == 0xcf) &&
         (uVar4 = *(uint *)(in_ECX + 0x168) & 0x4000, uVar4 == 0)) &&
        (uVar4 = FUN_006fd350(), (char)uVar4 == '\0')) &&
       (uVar4 = CONCAT31((int3)(uVar4 >> 8),~*(byte *)(iVar3 + 0x264f8)) & 0xffffff01,
       (~*(byte *)(iVar3 + 0x264f8) & 1) != 0)) {
      uVar7 = FUN_006eef60();
      uVar4 = uVar7 / 5;
      if (1 < uVar7 % 5) {
        uVar5 = FUN_006eef60();
        uVar5 = FUN_006fe410(1000,0x2e,in_ECX + 0x33c,&DAT_00c7b640,in_ECX,0,uVar5,0);
        piVar6 = (int *)__RTDynamicCast(uVar5,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                        &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor,0)
        ;
        iVar3 = FUN_006eef60();
        fVar10 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10
                 * 0.5 + 0.2;
        fVar8 = fVar10 * DAT_00c3793c;
        piVar6[0x3a] = (int)(fVar10 * DAT_00c37940);
        piVar6[0x39] = (int)fVar8;
        uVar4 = (**(code **)(*piVar6 + 0xc))();
      }
    }
    if (!bVar2) {
      if (((0.0 < *(float *)(in_ECX + 0x360)) && (*(float *)(in_ECX + 0x334) <= 0.0)) ||
         ((0.0 < *(float *)(in_ECX + 0x364) && (*(float *)(in_ECX + 0x338) <= 0.0)))) {
        uVar4 = FUN_006eef60();
        *(uint *)(in_ECX + 0xd4c) = uVar4 % 0x1f - 0xf;
      }
      *(undefined4 *)(in_ECX + 0x334) = *(undefined4 *)(in_ECX + 0x360);
      uVar4 = *(uint *)(in_ECX + 0x364);
      *(uint *)(in_ECX + 0x338) = uVar4;
    }
    return uVar4;
  }
  *(undefined4 *)(in_ECX + 0x33c) = *(undefined4 *)(in_ECX + 0xd90);
  *(uint *)(in_ECX + 0x340) = *(uint *)(in_ECX + 0xd94);
  *(float *)(in_ECX + 0x360) = DAT_00c7b640;
  *(float *)(in_ECX + 0x364) = DAT_00c7b644;
  return *(uint *)(in_ECX + 0xd94);
}

