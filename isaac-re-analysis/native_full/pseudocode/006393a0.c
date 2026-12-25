/* Static decompiler output; not original source. Address 0x006393a0 */

void FUN_006393a0(undefined4 param_1,float *param_2)

{
  int iVar1;
  float *pfVar2;
  float *in_EDX;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_24;
  float local_1c;
  float local_18;
  float local_14;
  undefined1 local_10 [12];
  
  local_24 = *param_2;
  local_1c = param_2[1];
  if ((local_24 == DAT_00c7b640) && (local_1c == DAT_00c7b644)) {
    iVar1 = FUN_006eef60();
    fVar3 = (float)((double)iVar1 + (double)(&DAT_00bacb00)[-(iVar1 >> 0x1f)]) * 2.3283064e-10 *
            3.14;
    fVar3 = fVar3 + fVar3;
    fVar5 = fVar3;
    FUN_0041d540();
    local_18 = fVar5 * 80.0 + *in_EDX;
    FUN_0041d520();
    local_14 = fVar3 * 80.0 + in_EDX[1];
    pfVar2 = (float *)FUN_00813520(local_10,&local_18,0x42a00000,1,0,0);
    iVar1 = FUN_006eef60();
    fVar4 = (float)((double)iVar1 + (double)(&DAT_00bacb00)[-(iVar1 >> 0x1f)]) * 2.3283064e-10 *
            3.14;
    fVar4 = fVar4 + fVar4;
    iVar1 = FUN_006eef60();
    fVar3 = (float)((double)iVar1 + (double)(&DAT_00bacb00)[-(iVar1 >> 0x1f)]) * 2.3283064e-10;
    fVar5 = fVar4;
    FUN_0041d540();
    local_24 = fVar5 * fVar3 * 20.0 + *pfVar2;
    FUN_0041d520();
    local_1c = fVar4 * fVar3 * 20.0 + pfVar2[1];
  }
  fVar5 = (local_24 - *in_EDX) * 0.04;
  local_18 = (local_1c - in_EDX[1]) * 0.04;
  iVar1 = FUN_00639000(param_1);
  *(float *)(iVar1 + 0x334) = local_24;
  *(float *)(iVar1 + 0x360) = fVar5;
  *(float *)(iVar1 + 0x364) = local_18;
  *(undefined4 *)(iVar1 + 0xd6c) = 0xc1000000;
  *(float *)(iVar1 + 0x338) = local_1c;
  *(float *)(iVar1 + 0xd64) = fVar5;
  *(float *)(iVar1 + 0xd68) = local_18;
  *(undefined4 *)(iVar1 + 0xd88) = 2;
  return;
}

