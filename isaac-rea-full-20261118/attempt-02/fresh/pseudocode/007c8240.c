/* Static decompiler output; not original source. Address 0x007c8240 */

void FUN_007c8240(void)

{
  float *pfVar1;
  char cVar2;
  uint uVar3;
  float *pfVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  int in_ECX;
  int iVar9;
  float10 fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  double dVar14;
  undefined4 uVar15;
  undefined1 local_88 [40];
  undefined1 local_60 [4];
  int local_5c;
  float local_54;
  undefined4 local_48;
  undefined4 local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0005d;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  pfVar1 = (float *)(in_ECX + 0x13bc);
  *(uint *)(in_ECX + 0x16c) = *(uint *)(in_ECX + 0x16c) & 0xffffffef;
  *(undefined4 *)(in_ECX + 0x168) = *(undefined4 *)(in_ECX + 0x168);
  *(undefined1 *)(in_ECX + 0x1e98) = 1;
  local_20 = 4.2039e-44;
  pfVar4 = &local_20;
  if (0x1d < (int)*pfVar1) {
    pfVar4 = pfVar1;
  }
  iVar9 = 0;
  *pfVar1 = *pfVar4;
  do {
    fVar11 = (float)iVar9 * 360.0 * 0.125 * 0.017453292;
    local_20 = fVar11;
    FUN_0041d520(uVar3);
    local_18 = fVar11;
    FUN_0041d540();
    local_20 = local_20 * 40.0;
    local_18 = local_18 * 40.0;
    local_40 = local_20 + *(float *)(in_ECX + 0x33c);
    local_3c = local_18 + *(float *)(in_ECX + 0x340);
    cVar2 = FUN_00813360();
    if (cVar2 != '\0') {
      uVar5 = FUN_006eef60();
      local_38 = local_20 + *(float *)(in_ECX + 0x33c);
      local_34 = local_18 + *(float *)(in_ECX + 0x340);
      piVar6 = (int *)FUN_00428b20(1000,0x93,&local_38,&DAT_00c7b640,in_ECX,0,uVar5);
      piVar6[0x5a] = piVar6[0x5a] | 0x20000000;
      piVar6[0x5b] = piVar6[0x5b];
      FUN_00431310(in_ECX);
      FUN_006ae280(local_88,10,0,0);
      (**(code **)(*piVar6 + 0xc))();
    }
    iVar9 = iVar9 + 1;
  } while (iVar9 < 8);
  FUN_0041a790(local_60,in_ECX + 0x33c,0xffffffff);
  local_8 = 0;
  local_20 = 0.0;
  if (local_54 != 0.0) {
    do {
      fVar11 = local_20;
      iVar9 = *(int *)(local_5c + (int)local_20 * 4);
      if (((*(int *)(iVar9 + 0x28) != 1) &&
          (((cVar2 = FUN_006ac560(0), cVar2 != '\0' || (*(int *)(iVar9 + 0x28) == 4)) ||
           (*(int *)(iVar9 + 0x28) == 5)))) &&
         ((*(float *)(iVar9 + 0x37c) != 0.0 && ((*(uint *)(iVar9 + 0x168) & 0x4000000) == 0)))) {
        local_28 = *(float *)(iVar9 + 0x370) + 80.0;
        local_14 = *(float *)(iVar9 + 0x33c) - *(float *)(in_ECX + 0x33c);
        local_18 = *(float *)(iVar9 + 0x340) - *(float *)(in_ECX + 0x340);
        fVar13 = local_18 * local_18 + local_14 * local_14;
        local_24 = fVar13;
        FUN_00435a50();
        local_1c = fVar13;
        if (0.0 < fVar13) {
          if (*(int *)(iVar9 + 0x28) == 9) {
            if (fVar13 <= 0.0) {
              local_30 = local_14;
              local_2c = local_18;
              FUN_00652fa0();
            }
            else {
              fVar13 = *(float *)(iVar9 + 0x360) * *(float *)(iVar9 + 0x360) +
                       *(float *)(iVar9 + 0x364) * *(float *)(iVar9 + 0x364);
              FUN_00435a50();
              local_2c = (fVar13 / local_1c) * local_18;
              local_30 = (fVar13 / local_1c) * local_14;
              FUN_00652fa0();
            }
          }
          else if ((*(int *)(iVar9 + 0x28) == 2) &&
                  (iVar7 = __RTDynamicCast(iVar9,0,&IsaacRepentancePlus::Entity::
                                                    RTTI_Type_Descriptor,
                                           &IsaacRepentancePlus::Entity_Tear::RTTI_Type_Descriptor,0
                                          ), iVar7 != 0)) {
            local_20 = *(float *)(iVar9 + 0x360);
            local_1c = *(float *)(iVar9 + 0x364);
            FUN_00435a50();
            fVar13 = local_18;
            fVar12 = local_14;
            if (0.0 < local_24) {
              fVar12 = local_20 * local_20 + local_1c * local_1c;
              FUN_00435a50();
              fVar13 = local_18 * (fVar12 / local_24);
              fVar12 = local_14 * (fVar12 / local_24);
            }
            local_38 = fVar12;
            local_34 = fVar13;
            FUN_0067a080();
          }
          else {
            fVar13 = 7.0;
            if (local_28 - local_1c <= 7.0) {
              fVar13 = local_28 - local_1c;
            }
            fVar12 = *(float *)(iVar9 + 0x37c);
            fVar13 = fVar13 + fVar13;
            if (fVar12 <= 20.0) {
              if (fVar12 <= 30.0) {
                if (50.0 < fVar12) {
                  fVar13 = fVar13 * 0.015;
                }
              }
              else {
                fVar13 = fVar13 * 0.2;
              }
            }
            else {
              fVar13 = fVar13 * 0.5;
            }
            *(float *)(iVar9 + 0x360) =
                 (local_14 / local_1c) * fVar13 + *(float *)(iVar9 + 0x360) * 0.5;
            *(float *)(iVar9 + 0x364) =
                 (local_18 / local_1c) * fVar13 + *(float *)(iVar9 + 0x364) * 0.5;
            cVar2 = FUN_006ac560(0);
            if ((((cVar2 != '\0') && (0.0 < *(float *)(iVar9 + 0x37c))) &&
                (cVar2 = FUN_00417430(), cVar2 == '\0')) && (cVar2 = FUN_00417430(), cVar2 == '\0'))
            {
              local_48 = *(undefined4 *)(iVar9 + 0x33c);
              local_44 = *(undefined4 *)(iVar9 + 0x340);
              FUN_00a10480();
              fVar10 = (float10)FUN_00a0fea0();
              fVar11 = (float)fVar10;
              local_28 = fVar11;
              FUN_00a105d0(&local_28);
              fVar11 = (fVar11 - (*(float *)(in_ECX + 0x370) + *(float *)(iVar9 + 0x370))) +
                       *(float *)(iVar9 + 0x37c);
              FUN_00a15640(0x3f800000);
              local_28 = 16.0;
              local_24 = fVar11;
              uVar5 = FUN_00a104e0();
              FUN_00431310(in_ECX);
              uVar15 = 1;
              dVar14 = floor((double)local_24);
              local_28 = (float)dVar14;
              uVar8 = thunk_FUN_00af0780(uVar15);
              FUN_006b7a80(local_88,uVar5,uVar8,uVar15);
              fVar11 = local_20;
            }
          }
        }
      }
      local_20 = (float)((int)fVar11 + 1);
    } while ((uint)local_20 < (uint)local_54);
  }
  FUN_004175b0();
  ExceptionList = local_10;
  return;
}

