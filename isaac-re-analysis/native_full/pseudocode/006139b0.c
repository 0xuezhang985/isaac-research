/* Static decompiler output; not original source. Address 0x006139b0 */

float * FUN_006139b0(float *param_1,float *param_2)

{
  char cVar1;
  float *pfVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  float fVar6;
  float fVar7;
  float local_10 [3];
  
  if (*(char *)(in_ECX + 0xd77) != '\0') {
    fVar6 = *(float *)(in_ECX + 0xd94);
    *param_1 = *(float *)(in_ECX + 0xd90);
    param_1[1] = fVar6;
    return param_1;
  }
  cVar1 = FUN_00771550(0x6d,0);
  if ((cVar1 != '\0') && (*(int *)(in_ECX + 0x2c) != 0x2b)) {
    pfVar2 = (float *)FUN_00634260(local_10);
    *param_1 = *pfVar2 + *param_2;
    param_1[1] = pfVar2[1] + param_2[1];
    return param_1;
  }
  if ((*(float *)(in_ECX + 0xd90) != DAT_00c7b640) || (*(float *)(in_ECX + 0xd94) != DAT_00c7b644))
  {
    FUN_006348d0();
  }
  uVar3 = *(uint *)(DAT_00c7169c + 0x4abbc) & 0x80000001;
  if ((int)uVar3 < 0) {
    uVar3 = (uVar3 - 1 | 0xfffffffe) + 1;
  }
  fVar6 = *(float *)(in_ECX + 0xd60) -
          ((float)(int)uVar3 * 0.5 + (float)*(int *)(DAT_00c71678 + 0x264f8)) *
          *(float *)(in_ECX + 0xd6c) * 3.1415927 * 0.5;
  FUN_00499d20();
  iVar4 = *(int *)(in_ECX + 0x2c);
  if (iVar4 == 0x23) {
    cVar1 = FUN_0040a5d0("Rotation",1);
    if (((cVar1 != '\0') && (*(int *)(in_ECX + 0x7c) != 0)) &&
       (FUN_00408e00(), *(int *)(in_ECX + 0x7c) != 0)) {
      *(undefined1 *)(in_ECX + 0x8c) = 0;
    }
    local_10[0] = (fVar6 * 180.0) / 3.1415927;
    iVar4 = FUN_0040b220(0);
    *(float *)(iVar4 + 0x3c) = local_10[0];
    iVar4 = *(int *)(in_ECX + 0x2c);
  }
  if (iVar4 == 0x7e) {
    iVar4 = FUN_0040b220(0);
    *(float *)(iVar4 + 0x3c) = (fVar6 * 180.0) / 3.1415927;
  }
  iVar4 = *(int *)(in_ECX + 0xd70);
  if (-1 < iVar4) {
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
    *param_1 = fVar7 * *(float *)(in_ECX + 0xd64) + *param_2;
    FUN_0041d520();
    param_1[1] = fVar6 * *(float *)(in_ECX + 0xd68) + param_2[1];
    return param_1;
  }
  fVar6 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = fVar6;
  return param_1;
}

