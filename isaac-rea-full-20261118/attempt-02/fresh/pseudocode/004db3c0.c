/* Static decompiler output; not original source. Address 0x004db3c0 */

void FUN_004db3c0(void)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  float *in_ECX;
  int iVar5;
  int in_EDX;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined1 local_18 [4];
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  iVar4 = *(int *)(DAT_00c71678 + 0x18300);
  FUN_006bec40(in_ECX,0);
  iVar2 = FUN_006be840();
  local_8 = *(float *)(iVar2 + 0x364);
  fVar8 = *(float *)(in_EDX + 0x33c) - *(float *)(iVar2 + 0x33c);
  local_c = *(float *)(iVar2 + 0x360);
  fVar6 = *(float *)(in_EDX + 0x340) - *(float *)(iVar2 + 0x340);
  fVar6 = fVar6 * fVar6 + fVar8 * fVar8;
  FUN_00435a50();
  local_c = local_c * 0.1 * fVar6 + *in_ECX;
  local_8 = local_8 * 0.1 * fVar6 + in_ECX[1];
  *in_ECX = local_c;
  in_ECX[1] = local_8;
  local_14 = local_8 - *(float *)(in_EDX + 0x340);
  local_10 = local_c - *(float *)(in_EDX + 0x33c);
  fVar7 = local_14 * local_14 + local_10 * local_10;
  FUN_00435a50();
  fVar6 = local_10;
  fVar8 = local_14;
  if (0.0 < fVar7) {
    fVar6 = local_10 * (1.0 / fVar7);
    fVar8 = local_14 * (1.0 / fVar7);
  }
  *in_ECX = fVar6 * 40.0 + local_c;
  in_ECX[1] = fVar8 * 40.0 + local_8;
  pfVar3 = (float *)FUN_00812f50(local_18,in_ECX,0,0,0);
  local_8 = *pfVar3;
  *in_ECX = local_8;
  local_c = pfVar3[1];
  in_ECX[1] = local_c;
  fVar8 = *(float *)(in_EDX + 0x33c) - local_8;
  fVar6 = *(float *)(in_EDX + 0x340) - local_c;
  fVar7 = fVar6 * fVar6 + fVar8 * fVar8;
  FUN_00435a50();
  fVar6 = local_8;
  fVar8 = local_c;
  if (200.0 < fVar7) {
    local_c = local_c - *(float *)(in_EDX + 0x340);
    local_8 = local_8 - *(float *)(in_EDX + 0x33c);
    fVar7 = local_c * local_c + local_8 * local_8;
    FUN_00435a50();
    fVar6 = local_8;
    fVar8 = local_c;
    if (0.0 < fVar7) {
      fVar6 = local_8 * (1.0 / fVar7);
      fVar8 = local_c * (1.0 / fVar7);
    }
    fVar6 = fVar6 * 200.0 + *(float *)(in_EDX + 0x33c);
    fVar8 = fVar8 * 200.0 + *(float *)(in_EDX + 0x340);
    *in_ECX = fVar6;
    in_ECX[1] = fVar8;
  }
  iVar5 = (int)((fVar8 - 120.0) / 40.0 + 0.5);
  iVar2 = (int)((fVar6 - 40.0) / 40.0 + 0.5);
  if ((((iVar2 < 0) || (iVar1 = *(int *)(iVar4 + 0xc), iVar1 <= iVar2)) || (iVar5 < 0)) ||
     (*(int *)(iVar4 + 0x10) <= iVar5)) {
    iVar2 = -1;
  }
  else {
    iVar2 = iVar1 * iVar5 + iVar2;
  }
  iVar4 = FUN_007f0800(iVar2);
  if (0 < iVar4) {
    pfVar3 = (float *)FUN_0081e520(local_18,in_ECX,0x42800000);
    *in_ECX = *pfVar3;
    in_ECX[1] = pfVar3[1];
  }
  return;
}

