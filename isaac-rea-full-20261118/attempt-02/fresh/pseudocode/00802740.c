/* Static decompiler output; not original source. Address 0x00802740 */

float * FUN_00802740(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  float *in_ECX;
  int iVar4;
  float *in_EDX;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float in_XMM2_Da;
  float in_XMM3_Da;
  float local_24;
  uint local_20;
  
  local_20 = 0;
  local_24 = in_XMM3_Da;
  do {
    iVar2 = FUN_006eef60();
    fVar6 = (float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) * 2.3283064e-10 *
            3.14;
    fVar6 = fVar6 + fVar6;
    fVar7 = fVar6;
    FUN_0041d540();
    fVar7 = fVar7 * local_24 + *in_EDX;
    FUN_0041d520();
    fVar6 = fVar6 * local_24 + in_EDX[1];
    if (local_20 == 0) {
      local_24 = local_24 + 16.0;
LAB_00802802:
      local_24 = local_24 + 4.0;
    }
    else if ((local_20 & 3) == 0) goto LAB_00802802;
    iVar2 = (int)((fVar7 - 40.0) / 40.0 + 0.5);
    iVar4 = (int)((fVar6 - 120.0) / 40.0 + 0.5);
    if ((((iVar2 < 0) || (iVar1 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc), iVar1 <= iVar2))
        || (iVar4 < 0)) || (*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x10) <= iVar4)) {
      iVar2 = -1;
    }
    else {
      iVar2 = iVar1 * iVar4 + iVar2;
    }
    iVar2 = FUN_007f0800(iVar2);
    if (iVar2 != 0) break;
    uVar5 = 0;
    piVar3 = (int *)(DAT_00c71678 + 0x1baa8);
    iVar2 = DAT_00c71678;
    if (*(int *)(DAT_00c71678 + 0x1baac) - *piVar3 >> 2 == 0) {
LAB_00802926:
      *in_ECX = fVar7;
      in_ECX[1] = fVar6;
      return in_ECX;
    }
    while( true ) {
      iVar4 = piVar3[1];
      if (iVar4 - *piVar3 >> 2 == 0) {
        FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
        iVar4 = piVar3[1];
        iVar2 = DAT_00c71678;
      }
      piVar3 = (int *)*piVar3;
      if (uVar5 < (uint)(iVar4 - (int)piVar3 >> 2)) {
        piVar3 = piVar3 + uVar5;
      }
      fVar9 = fVar7 - *(float *)(*piVar3 + 0x33c);
      fVar8 = fVar6 - *(float *)(*piVar3 + 0x340);
      if (fVar8 * fVar8 + fVar9 * fVar9 <= (in_XMM2_Da + 20.0) * (in_XMM2_Da + 20.0)) break;
      piVar3 = (int *)(iVar2 + 0x1baa8);
      uVar5 = uVar5 + 1;
      if ((uint)(*(int *)(iVar2 + 0x1baac) - *piVar3 >> 2) <= uVar5) goto LAB_00802926;
    }
    local_20 = local_20 + 1;
  } while (local_20 < 0x14);
  fVar7 = in_EDX[1];
  *in_ECX = *in_EDX;
  in_ECX[1] = fVar7;
  return in_ECX;
}

