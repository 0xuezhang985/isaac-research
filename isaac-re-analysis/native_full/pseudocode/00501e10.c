/* Static decompiler output; not original source. Address 0x00501e10 */

void FUN_00501e10(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  float local_20;
  undefined4 local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  iVar1 = FUN_006eef60();
  local_20 = (float)((double)iVar1 + (double)(&DAT_00bacb00)[-(iVar1 >> 0x1f)]) * 2.3283064e-10 *
             3.14;
  local_20 = local_20 + local_20;
  iVar1 = FUN_006eef60();
  local_18 = (float)((double)iVar1 + (double)(&DAT_00bacb00)[-(iVar1 >> 0x1f)]) * 2.3283064e-10 *
             12.0;
  fVar3 = local_20;
  FUN_0041d540();
  local_14 = fVar3 * local_18;
  fVar3 = local_20;
  local_10 = local_14;
  FUN_0041d520();
  local_18 = fVar3 * local_18;
  local_c = local_18;
  uVar2 = FUN_006eef60();
  local_20 = *(float *)(param_1 + 0x33c);
  local_1c = *(undefined4 *)(param_1 + 0x340);
  iVar1 = FUN_006fe410(1000,2,&local_20,&local_10,0,3,uVar2,0);
  *(float *)(iVar1 + 0xdc) = local_14 + 0.0;
  *(float *)(iVar1 + 0xe0) = local_18 - 26.0;
  return;
}

