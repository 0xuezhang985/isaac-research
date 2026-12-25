/* Static decompiler output; not original source. Address 0x00813460 */

undefined4 FUN_00813460(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  int iVar2;
  int in_ECX;
  float fVar3;
  float local_10;
  float local_c;
  
  local_10 = *(float *)(in_ECX + 0x1c) - *(float *)(in_ECX + 0x14);
  fVar3 = *(float *)(in_ECX + 0x20) - *(float *)(in_ECX + 0x18);
  iVar2 = FUN_006eef60();
  fVar1 = fVar3;
  if (fVar3 <= local_10) {
    fVar1 = local_10;
  }
  local_c = fVar3 * 0.5 + *(float *)(in_ECX + 0x18);
  local_10 = local_10 * 0.5 + *(float *)(in_ECX + 0x14);
  FUN_00813520(param_1,&local_10,
               (float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) * 2.3283064e-10 *
               fVar1,param_2,param_3,0);
  return param_1;
}

