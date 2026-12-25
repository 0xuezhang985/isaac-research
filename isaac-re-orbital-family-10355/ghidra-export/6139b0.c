
float * __thiscall FUN_006139b0(int param_1,float *param_2,float *param_3)

{
  char cVar1;
  float *pfVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float local_10 [3];
  
  if (*(char *)(param_1 + 0xd77) != '\0') {
    fVar6 = *(float *)(param_1 + 0xd94);
    *param_2 = *(float *)(param_1 + 0xd90);
    param_2[1] = fVar6;
    return param_2;
  }
  cVar1 = FUN_00771550(0x6d,0);
  if ((cVar1 != '\0') && (*(int *)(param_1 + 0x2c) != 0x2b)) {
    pfVar2 = (float *)FUN_00634260(local_10);
    *param_2 = *pfVar2 + *param_3;
    param_2[1] = pfVar2[1] + param_3[1];
    return param_2;
  }
  if ((*(float *)(param_1 + 0xd90) != DAT_00c7b640) || (*(float *)(param_1 + 0xd94) != DAT_00c7b644)
     ) {
    FUN_006348d0();
  }
  uVar3 = *(uint *)(DAT_00c7169c + 0x4abbc) & 0x80000001;
  if ((int)uVar3 < 0) {
    uVar3 = (uVar3 - 1 | 0xfffffffe) + 1;
  }
  fVar6 = *(float *)(param_1 + 0xd60) -
          ((float)(int)uVar3 * DAT_00baa2d0 + (float)*(int *)(DAT_00c71678 + 0x264f8)) *
          *(float *)(param_1 + 0xd6c) * DAT_00baa708 * DAT_00baa2d0;
  FUN_00499d20();
  iVar4 = *(int *)(param_1 + 0x2c);
  if (iVar4 == 0x23) {
    cVar1 = FUN_0040a5d0("Rotation",1);
    if ((cVar1 != '\0') && (*(int *)(param_1 + 0x7c) != 0)) {
      FUN_00408e00();
      if (*(int *)(param_1 + 0x7c) != 0) {
        *(undefined1 *)(param_1 + 0x8c) = 0;
      }
    }
    fVar7 = fVar6 * DAT_00baaa78;
    local_10[0] = fVar7 / DAT_00baa708;
    iVar4 = FUN_0040b220(0);
    *(float *)(iVar4 + 0x3c) = local_10[0];
    iVar4 = *(int *)(param_1 + 0x2c);
  }
  else {
    fVar7 = fVar6 * DAT_00baaa78;
  }
  if (iVar4 == 0x7e) {
    fVar7 = fVar7 / DAT_00baa708;
    iVar4 = FUN_0040b220(0);
    *(float *)(iVar4 + 0x3c) = fVar7;
  }
  iVar4 = *(int *)(param_1 + 0xd70);
  if (iVar4 < 0) {
    fVar6 = param_3[1];
    *param_2 = *param_3;
    param_2[1] = fVar6;
    return param_2;
  }
  if (iVar4 < 1) {
    iVar4 = 0;
  }
  iVar5 = 10;
  if (iVar4 < 10) {
    iVar5 = iVar4;
  }
  fVar6 = fVar6 + (float)(&DAT_00c34140)[iVar5 * 5];
  fVar7 = fVar6;
  FUN_0041d540();
  *param_2 = fVar7 * *(float *)(param_1 + 0xd64) + *param_3;
  FUN_0041d520();
  param_2[1] = fVar6 * *(float *)(param_1 + 0xd68) + param_3[1];
  return param_2;
}

