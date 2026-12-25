/* Static decompiler output; not original source. Address 0x007e6650 */

void FUN_007e6650(char param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  float *pfVar6;
  int *in_ECX;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int local_20;
  float local_18;
  float local_14;
  float local_10;
  undefined4 local_c;
  
  iVar4 = *in_ECX;
  if (*(int *)(iVar4 + 0x3d4) == 0) {
    if (param_1 == '\0') {
      cVar2 = FUN_007e3340();
      if (cVar2 != '\0') {
        __RTDynamicCast(iVar4,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                        &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0);
        uVar13 = 1;
        uVar12 = 0;
        uVar11 = 0x3f000000;
        uVar3 = FUN_006bec40(&local_10,0);
        FUN_007e33c0(uVar3,uVar11,uVar12,uVar13);
        return;
      }
      if ((*(uint *)(iVar4 + 0x168) & 0x1000800) != 0) {
        __RTDynamicCast(iVar4,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                        &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0);
        iVar4 = FUN_006be840();
        local_10 = *(float *)(iVar4 + 0x33c);
        local_c = *(undefined4 *)(iVar4 + 0x340);
        FUN_007e4940(&local_10,0);
        return;
      }
    }
    fVar9 = (float)in_ECX[3];
    if ((fVar9 == DAT_00c7b640) && ((float)in_ECX[4] == DAT_00c7b644)) {
      iVar4 = FUN_006eef60();
      fVar8 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) * 2.3283064e-10 *
              3.14;
      fVar8 = fVar8 + fVar8;
      fVar9 = fVar8;
      FUN_0041d540();
      FUN_0041d520();
      in_ECX[3] = (int)fVar9;
      in_ECX[4] = (int)fVar8;
      iVar4 = *in_ECX;
    }
    else {
      fVar8 = (float)in_ECX[4];
    }
    fVar10 = *(float *)(iVar4 + 0x36c);
    if (fVar10 != 0.0) {
      *(float *)(iVar4 + 0x364) =
           (*(float *)(iVar4 + 0x39c) * fVar8 * 0.5) / fVar10 + *(float *)(iVar4 + 0x364);
      *(float *)(iVar4 + 0x360) =
           (*(float *)(iVar4 + 0x39c) * fVar9 * 0.5) / fVar10 + *(float *)(iVar4 + 0x360);
      iVar4 = *in_ECX;
    }
    local_10 = *(float *)(iVar4 + 0x33c);
    local_c = *(undefined4 *)(iVar4 + 0x340);
    iVar4 = FUN_007f0780(local_10,local_c);
    if (iVar4 == 0) {
      uVar5 = FUN_006eef60();
      if (uVar5 % 0x1e == 0) {
        pfVar6 = (float *)FUN_0067f070(&local_10);
        fVar10 = *pfVar6 + (float)in_ECX[3];
        in_ECX[3] = (int)fVar10;
        fVar8 = pfVar6[1] + (float)in_ECX[4];
        in_ECX[4] = (int)fVar8;
        fVar9 = fVar8 * fVar8 + fVar10 * fVar10;
        FUN_00435a50();
        if (0.0 < fVar9) {
          in_ECX[3] = (int)((1.0 / fVar9) * fVar10);
          in_ECX[4] = (int)(fVar8 * (1.0 / fVar9));
        }
      }
      if ((*(char *)(*in_ECX + 400) != '\0') && (cVar2 = FUN_006ac710(5,0), cVar2 != '\0')) {
        in_ECX[3] = in_ECX[3] ^ 0x80000000;
        in_ECX[4] = in_ECX[4] ^ 0x80000000;
      }
      local_20 = 5;
      while( true ) {
        fVar9 = (float)in_ECX[3];
        local_10 = (float)in_ECX[4];
        iVar4 = (int)(((fVar9 * 10.0 + *(float *)(*in_ECX + 0x33c)) - 40.0) / 40.0 + 0.5);
        iVar7 = (int)(((local_10 * 10.0 + *(float *)(*in_ECX + 0x340)) - 120.0) / 40.0 + 0.5);
        if ((((iVar4 < 0) ||
             (iVar1 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc), iVar1 <= iVar4)) ||
            (iVar7 < 0)) || (*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x10) <= iVar7)) {
          iVar4 = -1;
        }
        else {
          iVar4 = iVar1 * iVar7 + iVar4;
        }
        iVar4 = FUN_007f0800(iVar4);
        if ((iVar4 == 0) || (local_20 < 1)) break;
        iVar4 = FUN_006eef60();
        fVar8 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) * 2.3283064e-10 *
                3.14;
        fVar8 = fVar8 + fVar8;
        local_18 = fVar8;
        FUN_0041d540();
        fVar8 = fVar8 - fVar9;
        fVar9 = local_18;
        FUN_0041d520();
        fVar9 = fVar9 - local_10;
        fVar10 = fVar9 * fVar9 + fVar8 * fVar8;
        FUN_00435a50();
        if (0.0 < fVar10) {
          fVar8 = fVar8 * (1.0 / fVar10);
          fVar9 = fVar9 * (1.0 / fVar10);
        }
        in_ECX[3] = (int)fVar8;
        in_ECX[4] = (int)fVar9;
        iVar4 = *in_ECX;
        *(float *)(iVar4 + 0x360) = DAT_00c7b640;
        *(float *)(iVar4 + 0x364) = DAT_00c7b644;
        local_20 = local_20 + -1;
      }
    }
    else {
      uVar5 = FUN_006eef60();
      if (uVar5 % 0x1e == 0) {
        local_10 = *(float *)(*in_ECX + 0x33c);
        local_c = *(undefined4 *)(*in_ECX + 0x340);
        FUN_00813520(&local_18,&local_10,0,0,0,0);
        fVar8 = local_14 - *(float *)(*in_ECX + 0x340);
        fVar10 = local_18 - *(float *)(*in_ECX + 0x33c);
        in_ECX[4] = (int)fVar8;
        in_ECX[3] = (int)fVar10;
        fVar9 = fVar8 * fVar8 + fVar10 * fVar10;
        FUN_00435a50();
        if (0.0 < fVar9) {
          in_ECX[3] = (int)(fVar10 * (1.0 / fVar9));
          in_ECX[4] = (int)(fVar8 * (1.0 / fVar9));
          return;
        }
      }
    }
  }
  return;
}

