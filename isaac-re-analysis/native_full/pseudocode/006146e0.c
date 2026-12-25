/* Static decompiler output; not original source. Address 0x006146e0 */

undefined4 FUN_006146e0(float *param_1,int *param_2,float *param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  float fVar5;
  float fVar6;
  float fVar7;
  float local_10;
  float local_c;
  
  if (((*(int *)(in_ECX + 0x2c) == 0xf0) && (10.0 < *(float *)(in_ECX + 0x3a4))) &&
     (iVar3 = *(int *)(in_ECX + 0x3c4), iVar3 != 0)) {
    if ((*(byte *)(DAT_00c7169c + 0x4abbc) & 1) == 0) {
      local_10 = *(float *)(iVar3 + 0x38c);
      local_c = *(float *)(iVar3 + 0x390);
    }
    else {
      local_10 = (*(float *)(iVar3 + 0x38c) + *(float *)(iVar3 + 0x33c)) * 0.5;
      local_c = (*(float *)(iVar3 + 0x390) + *(float *)(iVar3 + 0x340)) * 0.5;
    }
    fVar6 = local_10 - *(float *)(in_ECX + 0x33c);
    fVar7 = local_c - *(float *)(in_ECX + 0x340);
    fVar5 = fVar6 * fVar6 + fVar7 * fVar7;
    FUN_00435a50();
    if (0.0 < fVar5) {
      fVar6 = fVar6 * (1.0 / fVar5);
      fVar7 = fVar7 * (1.0 / fVar5);
    }
    *param_1 = fVar6;
    param_1[1] = fVar7;
    iVar3 = FUN_0067f260();
    *param_2 = iVar3;
    goto LAB_00614abd;
  }
  if (*(char *)(in_ECX + 0xd74) == '\0') {
LAB_0061484b:
    cVar2 = FUN_007706e0(0x18a,0);
    if (((cVar2 == '\0') && (cVar2 = FUN_007706e0(0x23c,0), cVar2 == '\0')) ||
       (iVar3 = *(int *)(*(int *)(in_ECX + 0x410) + 0x140c), iVar3 == 0)) {
      if (param_3 != (float *)0x0) {
        *param_3 = DAT_00c7b640;
        param_3[1] = DAT_00c7b644;
      }
      return 0;
    }
    if ((*(byte *)(DAT_00c7169c + 0x4abbc) & 1) == 0) {
      local_10 = *(float *)(iVar3 + 0x38c);
      local_c = *(float *)(iVar3 + 0x390);
    }
    else {
      local_10 = (*(float *)(iVar3 + 0x38c) + *(float *)(iVar3 + 0x33c)) * 0.5;
      local_c = (*(float *)(iVar3 + 0x390) + *(float *)(iVar3 + 0x340)) * 0.5;
    }
    fVar7 = local_10 - *(float *)(in_ECX + 0x33c);
    fVar6 = local_c - *(float *)(in_ECX + 0x340);
    fVar5 = fVar7 * fVar7 + fVar6 * fVar6;
    FUN_00435a50();
    if (0.0 < fVar5) {
      fVar6 = fVar6 * (1.0 / fVar5);
      fVar7 = fVar7 * (1.0 / fVar5);
    }
    *param_1 = fVar7;
    param_1[1] = fVar6;
    if (ABS(fVar7) <= ABS(fVar6)) {
LAB_00614aa9:
      iVar3 = (uint)(0.0 <= fVar6) * 2 + 1;
    }
    else {
      iVar3 = 2;
      if (fVar7 < 0.0) {
        iVar3 = 0;
      }
    }
  }
  else {
    cVar2 = FUN_00612af0();
    iVar3 = in_ECX;
    if ((cVar2 == '\0') || (iVar4 = FUN_00612b50(), iVar4 == 0)) {
      do {
        if (*(int *)(iVar3 + 0x28) != 3) break;
        iVar4 = iVar3;
        if (*(int *)(iVar3 + 0x2c) == 0x6d) goto LAB_006148e6;
        piVar1 = (int *)(iVar3 + 0x3bc);
        iVar3 = *piVar1;
      } while (*piVar1 != 0);
      goto LAB_0061484b;
    }
LAB_006148e6:
    iVar3 = *(int *)(iVar4 + 0x3c4);
    if (iVar3 == 0) goto LAB_0061484b;
    if ((*(byte *)(DAT_00c7169c + 0x4abbc) & 1) == 0) {
      local_10 = *(float *)(iVar3 + 0x38c);
      local_c = *(float *)(iVar3 + 0x390);
    }
    else {
      local_10 = (*(float *)(iVar3 + 0x38c) + *(float *)(iVar3 + 0x33c)) * 0.5;
      local_c = (*(float *)(iVar3 + 0x390) + *(float *)(iVar3 + 0x340)) * 0.5;
    }
    fVar7 = local_10 - *(float *)(in_ECX + 0x33c);
    fVar6 = local_c - *(float *)(in_ECX + 0x340);
    fVar5 = fVar7 * fVar7 + fVar6 * fVar6;
    FUN_00435a50();
    if (0.0 < fVar5) {
      fVar6 = fVar6 * (1.0 / fVar5);
      fVar7 = fVar7 * (1.0 / fVar5);
    }
    *param_1 = fVar7;
    param_1[1] = fVar6;
    if (ABS(fVar7) <= ABS(fVar6)) goto LAB_00614aa9;
    iVar3 = 2;
    if (fVar7 < 0.0) {
      iVar3 = 0;
    }
  }
  *param_2 = iVar3;
LAB_00614abd:
  if (param_3 != (float *)0x0) {
    *param_3 = local_10;
    param_3[1] = local_c;
  }
  return 1;
}

