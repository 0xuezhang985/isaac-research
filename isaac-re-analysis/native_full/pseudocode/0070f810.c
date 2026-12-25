/* Static decompiler output; not original source. Address 0x0070f810 */

void FUN_0070f810(void)

{
  float fVar1;
  float *pfVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int in_ECX;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined1 *local_30;
  int local_24;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  pfVar2 = (float *)FUN_0067f1d0();
  fVar1 = *pfVar2;
  fVar13 = -pfVar2[1];
  uVar3 = FUN_006eef60();
  local_24 = (uVar3 & 3) + 3;
  if (local_24 != 0) {
    fVar9 = --fVar1;
    do {
      uVar4 = FUN_006eef60();
      iVar5 = FUN_006eef60();
      fVar10 = (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) * 2.3283064e-10 *
               5.0;
      iVar6 = FUN_006eef60();
      iVar5 = *(int *)(in_ECX + 0x24);
      fVar12 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10 *
               5.0 - 2.5;
      local_14 = fVar12 * fVar9 + fVar10 * fVar13;
      local_18 = fVar12 * fVar13 + fVar10 * -fVar1;
      iVar6 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
      iVar7 = FUN_006eef60();
      fVar11 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) * 2.3283064e-10 *
               3.14;
      fVar11 = fVar11 + fVar11;
      iVar7 = FUN_006eef60();
      fVar12 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) * 2.3283064e-10 *
               20.0;
      fVar10 = fVar11;
      FUN_0041d540();
      local_10 = fVar10 * fVar12 + (float)(iVar5 % iVar6) * 40.0 + 40.0;
      FUN_0041d520();
      local_c = fVar11 * fVar12 + (float)(iVar5 / iVar6) * 40.0 + 120.0;
      uVar4 = FUN_006fe410(1000,0x3b,&local_10,&local_18,0,0,uVar4,0);
      piVar8 = (int *)__RTDynamicCast(uVar4,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                      &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor,0);
      iVar5 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
      local_30 = (undefined1 *)0x3f800000;
      if (((float)piVar8[0xcf] - ((float)(*(int *)(in_ECX + 0x24) % iVar5) * 40.0 + 40.0)) * fVar13
          + ((float)piVar8[0xd0] - ((float)(*(int *)(in_ECX + 0x24) / iVar5) * 40.0 + 120.0)) *
            fVar9 < 0.0) {
        local_30 = &DAT_bf800000;
      }
      iVar5 = FUN_006eef60();
      piVar8[0x11d] =
           (int)(((float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) * 2.3283064e-10
                  * 10.0 + 2.0) * (float)local_30);
      uVar3 = FUN_006eef60();
      iVar5 = uVar3 % 0xf + 0xf;
      piVar8[0x117] = iVar5;
      piVar8[0x118] = iVar5;
      (**(code **)(*piVar8 + 0xc))();
      local_24 = local_24 + -1;
    } while (local_24 != 0);
  }
  return;
}

