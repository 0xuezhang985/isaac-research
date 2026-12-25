/* Static decompiler output; not original source. Address 0x00638e30 */

void FUN_00638e30(float *param_1)

{
  float *pfVar1;
  int iVar2;
  undefined4 uVar3;
  float *in_ECX;
  undefined4 in_EDX;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_24;
  float local_1c;
  float local_18;
  float local_14;
  undefined1 local_10 [12];
  
  local_24 = *param_1;
  local_1c = param_1[1];
  if ((local_24 == DAT_00c7b640) && (local_1c == DAT_00c7b644)) {
    pfVar1 = (float *)FUN_00813520(local_10,in_ECX,0x42a00000,1,0,0);
    iVar2 = FUN_006eef60();
    fVar4 = (float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) * 2.3283064e-10 *
            3.14;
    fVar4 = fVar4 + fVar4;
    iVar2 = FUN_006eef60();
    fVar5 = (float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) * 2.3283064e-10;
    fVar6 = fVar4;
    FUN_0041d540();
    local_24 = fVar6 * fVar5 * 20.0 + *pfVar1;
    FUN_0041d520();
    local_1c = fVar4 * fVar5 * 20.0 + pfVar1[1];
  }
  local_18 = (local_24 - *in_ECX) * 0.04;
  local_14 = (local_1c - in_ECX[1]) * 0.04;
  uVar3 = FUN_006eef60();
  iVar2 = FUN_006fe410(3,0x49,in_ECX,&local_18,in_EDX,0,uVar3,0);
  *(uint *)(iVar2 + 0x168) = *(uint *)(iVar2 + 0x168) & 0xfffffffb;
  *(float *)(iVar2 + 0x334) = local_24;
  *(undefined4 *)(iVar2 + 0x16c) = *(undefined4 *)(iVar2 + 0x16c);
  *(undefined4 *)(iVar2 + 0xd6c) = 0xc1000000;
  *(float *)(iVar2 + 0x338) = local_1c;
  *(float *)(iVar2 + 0xd64) = local_18;
  *(float *)(iVar2 + 0xd68) = local_14;
  *(undefined4 *)(iVar2 + 0x188) = 0;
  return;
}

