/* Static decompiler output; not original source. Address 0x004fd280 */

void FUN_004fd280(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  fVar4 = ((float)(0xc - *(int *)(param_1 + 0x428)) / 12.0) * 150.0;
  local_24 = fVar4 * *(float *)(param_1 + 0x338) + *(float *)(param_1 + 0x340);
  local_28 = fVar4 * *(float *)(param_1 + 0x334) + *(float *)(param_1 + 0x33c);
  FUN_00812f50(&local_20,&local_28,0x41a00000,0x41a00000,0x41a00000);
  iVar1 = FUN_006eef60();
  fVar4 = (float)((double)iVar1 + (double)(&DAT_00bacb00)[-(iVar1 >> 0x1f)]) * 2.3283064e-10 * 3.14;
  fVar4 = fVar4 + fVar4;
  local_28 = fVar4;
  FUN_0041d540();
  FUN_0041d520();
  uVar2 = FUN_006eef60();
  iVar1 = FUN_006eef60();
  local_18 = (float)((double)iVar1 + (double)(&DAT_00bacb00)[-(iVar1 >> 0x1f)]) * 2.3283064e-10 *
             3.0;
  local_14 = local_18 * local_28;
  local_18 = local_18 * fVar4;
  iVar1 = FUN_006eef60();
  fVar5 = (float)((double)iVar1 + (double)(&DAT_00bacb00)[-(iVar1 >> 0x1f)]) * 2.3283064e-10 * 80.0;
  local_c = fVar5 * local_28 + local_1c;
  local_10 = fVar5 * fVar4 + local_20;
  piVar3 = (int *)FUN_006fe410(9,9,&local_10,&local_18,0,0,uVar2,0);
  iVar1 = FUN_006eef60();
  piVar3[0x108] =
       (int)((float)((double)iVar1 + (double)(&DAT_00bacb00)[-(iVar1 >> 0x1f)]) * 2.3283064e-10 *
             0.4 + 0.8);
  piVar3[0x104] = (int)((float)piVar3[0x104] - 400.0);
  piVar3[0x106] = (int)((float)piVar3[0x106] + 2.0);
  iVar1 = FUN_006eef60();
  piVar3[0xd] = 0x337;
  piVar3[0x10e] = 0x8000000;
  piVar3[0x10f] = 0;
  piVar3[0x10b] = 0x3f733333;
  piVar3[0x105] =
       (int)((float)((double)iVar1 + (double)(&DAT_00bacb00)[-(iVar1 >> 0x1f)]) * 2.3283064e-10 *
             10.0 + (float)piVar3[0x105]);
  FUN_006cb010(*(undefined4 *)(param_1 + 0x168),*(undefined4 *)(param_1 + 0x16c),0);
  (**(code **)(*piVar3 + 0xc))();
  return;
}

