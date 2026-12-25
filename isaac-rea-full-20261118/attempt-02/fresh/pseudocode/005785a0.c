/* Static decompiler output; not original source. Address 0x005785a0 */

void FUN_005785a0(int param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float local_18;
  
  iVar1 = *(int *)(param_1 + 0x3bc);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x28) == 9)) {
    fVar5 = *(float *)(param_1 + 0x474);
    iVar2 = *(int *)(param_1 + 0x3c4);
    fVar4 = *(float *)(param_1 + 0x478);
    *(uint *)(iVar1 + 0x43c) = *(uint *)(iVar1 + 0x43c) & 0xfffffeff;
    *(undefined4 *)(iVar1 + 0x438) = *(undefined4 *)(iVar1 + 0x438);
    if (iVar2 == 0) {
      iVar2 = FUN_006eef60();
      fVar7 = (float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) * 2.3283064e-10 *
              3.14;
      fVar7 = fVar7 + fVar7;
      local_18 = fVar7;
      FUN_0041d540();
      FUN_0041d520();
    }
    else {
      local_18 = *(float *)(iVar2 + 0x33c);
      fVar7 = *(float *)(iVar2 + 0x340);
      if (fVar4 <= 0.0) {
        fVar6 = *(float *)(iVar1 + 0x33c);
      }
      else {
        fVar6 = *(float *)(iVar1 + 0x33c);
        fVar3 = *(float *)(iVar1 + 0x340) - fVar7;
        fVar3 = fVar3 * fVar3 + (fVar6 - local_18) * (fVar6 - local_18);
        FUN_00435a50();
        fVar7 = fVar7 + fVar3 * *(float *)(iVar2 + 0x364) * fVar4;
        local_18 = local_18 + fVar3 * *(float *)(iVar2 + 0x360) * fVar4;
      }
      fVar7 = fVar7 - *(float *)(iVar1 + 0x340);
      local_18 = local_18 - fVar6;
      fVar4 = local_18 * local_18 + fVar7 * fVar7;
      FUN_00435a50();
      if (0.0 < fVar4) {
        fVar7 = fVar7 * (1.0 / fVar4);
        local_18 = (1.0 / fVar4) * local_18;
      }
    }
    if (0.0 < fVar5) {
      iVar2 = FUN_006eef60();
      fVar4 = (float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) * 2.3283064e-10;
      fVar4 = ((fVar4 + fVar4) - 1.0) * fVar5 * 0.017453292;
      fVar5 = fVar4;
      FUN_0041d540();
      FUN_0041d520();
      fVar6 = fVar4 * local_18;
      local_18 = fVar5 * local_18 - fVar4 * fVar7;
      fVar7 = fVar6 + fVar5 * fVar7;
    }
    *(float *)(iVar1 + 0x360) = local_18 * 10.0;
    *(float *)(iVar1 + 0x364) = fVar7 * 10.0;
  }
  return;
}

