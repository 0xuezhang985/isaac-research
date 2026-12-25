/* Static decompiler output; not original source. Address 0x0056c800 */

void FUN_0056c800(float *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int in_ECX;
  int iVar5;
  float fVar6;
  float fVar7;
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
  
  FUN_00812f50(&local_2c,in_ECX + 0x33c,0x41200000,0x41200000,0x41200000);
  local_18 = 1.079e-43;
  FUN_00956780();
  FUN_0092dc30(local_18,0x3f800000,2,0,0x3f800000,0);
  FUN_00703670(0xc);
  uVar1 = FUN_006eef60();
  piVar2 = (int *)FUN_00428b20(1000,2,&local_2c,&DAT_00c7b640,0,4,uVar1);
  iVar3 = FUN_006eef60();
  piVar2[0x3b] = (int)((float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                       2.3283064e-10 * 360.0);
  iVar3 = FUN_006eef60();
  piVar2[0xd3] = 0;
  piVar2[0xd4] = (int)(-10.0 - (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                               2.3283064e-10 * 20.0);
  (**(code **)(*piVar2 + 0x3c))(&DAT_00c34e80,0xffffffff,0xff,0,1);
  (**(code **)(*piVar2 + 0xc))();
  local_18 = param_1[1];
  local_14 = *param_1;
  fVar6 = local_18 * local_18 + local_14 * local_14;
  FUN_00435a50();
  if (0.0 < fVar6) {
    local_18 = local_18 * (1.0 / fVar6);
    local_14 = local_14 * (1.0 / fVar6);
  }
  local_14 = -local_14;
  local_18 = -local_18;
  iVar3 = 0xc;
  do {
    iVar5 = iVar3;
    iVar3 = FUN_006eef60();
    fVar6 = ((float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10 -
            0.5) * 90.0 * 0.017453292;
    local_20 = fVar6;
    FUN_0041d540();
    local_1c = fVar6;
    FUN_0041d520();
    fVar6 = local_18 * local_20;
    local_20 = local_18 * local_1c + local_14 * local_20;
    local_1c = local_14 * local_1c - fVar6;
    iVar3 = FUN_006eef60();
    local_24 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10 *
               10.0 + 20.0;
    iVar3 = FUN_006eef60();
    fVar6 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10;
    local_38 = fVar6 * local_20 * 5.0 + local_28;
    local_3c = fVar6 * local_1c * 5.0 + local_2c;
    uVar1 = FUN_006eef60();
    local_34 = local_24 * local_1c;
    local_30 = local_24 * local_20;
    piVar2 = (int *)FUN_00428b20(1000,4,&local_3c,&local_34,0,0,uVar1);
    (**(code **)(*piVar2 + 0xc))();
    iVar3 = iVar5 + -1;
  } while (iVar3 != 0);
  iVar5 = iVar5 + 0xb;
  do {
    iVar3 = FUN_006eef60();
    fVar7 = ((float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10 -
            0.5) * 90.0 * 0.017453292;
    local_24 = fVar7;
    FUN_0041d540();
    fVar6 = local_24;
    local_20 = fVar7;
    FUN_0041d520();
    local_1c = local_18 * local_20 + local_14 * fVar6;
    local_20 = local_14 * local_20 - local_18 * fVar6;
    iVar3 = FUN_006eef60();
    local_24 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10 *
               25.0 + 5.0;
    iVar3 = FUN_006eef60();
    fVar6 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10;
    local_30 = fVar6 * local_1c * 5.0 + local_28;
    local_34 = fVar6 * local_20 * 5.0 + local_2c;
    uVar1 = FUN_006eef60();
    uVar4 = FUN_006eef60();
    if (uVar4 % 5 == 0) {
      iVar3 = 0;
    }
    else {
      uVar4 = FUN_006eef60();
      iVar3 = (~uVar4 & 1) + 3;
    }
    local_3c = local_24 * local_20;
    local_38 = local_24 * local_1c;
    piVar2 = (int *)FUN_00428b20(1000,2,&local_34,&local_3c,0,iVar3,uVar1);
    iVar3 = FUN_006eef60();
    piVar2[0xd3] = 0;
    piVar2[0xd4] = -0x3ee00000;
    piVar2[0x3b] = (int)((float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                         2.3283064e-10 * 360.0);
    (**(code **)(*piVar2 + 0x3c))(&DAT_00c34e80,0xffffffff,0xff,0,1);
    (**(code **)(*piVar2 + 0xc))();
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  return;
}

