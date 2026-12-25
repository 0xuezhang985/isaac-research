/* Static decompiler output; not original source. Address 0x004f8cc0 */

void FUN_004f8cc0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  local_18 = *(float *)(param_1 + 0x33c);
  local_14 = *(float *)(param_1 + 0x340);
  iVar1 = FUN_006eef60();
  fVar3 = (float)((double)iVar1 + (double)(&DAT_00bacb00)[-(iVar1 >> 0x1f)]) * 2.3283064e-10 * 3.14;
  fVar3 = fVar3 + fVar3;
  fVar4 = fVar3;
  FUN_0041d540();
  local_20 = fVar4;
  FUN_0041d520();
  uVar2 = FUN_006eef60();
  iVar1 = FUN_006eef60();
  fVar4 = (float)((double)iVar1 + (double)(&DAT_00bacb00)[-(iVar1 >> 0x1f)]) * 2.3283064e-10 * 1.5 +
          0.5;
  local_1c = fVar4 * fVar3;
  local_c = fVar3 * 4.0 + local_14;
  local_10 = local_20 * 4.0 + local_18;
  local_20 = fVar4 * local_20;
  FUN_006fe410(5,0x29,&local_10,&local_20,0,0,uVar2,0);
  return;
}

