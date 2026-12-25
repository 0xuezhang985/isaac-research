/* Static decompiler output; not original source. Address 0x009f5d60 */

int * FUN_009f5d60(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  int in_ECX;
  float fVar5;
  float fVar6;
  undefined4 local_10;
  int *local_c [2];
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 != 0) &&
     (((*(int *)(iVar1 + 0x28) == 1 || (*(int *)(iVar1 + 0x28) == 3)) &&
      (piVar2 = (int *)FUN_007a0970(param_1,param_2,iVar1), piVar2 != (int *)0x0)))) {
    if ((piVar2[0xb] == 0x13) || (piVar2[0xb] == 0x14)) {
      local_10 = 0x24a;
      if (0.7 < (float)piVar2[0x10d] || (float)piVar2[0x10d] == 0.7) {
        local_10 = 0x249;
      }
      FUN_00956780();
      FUN_0092dc30(local_10,0x3f800000,2,0,0x3f800000,0);
    }
    fVar5 = (float)piVar2[0xd8];
    local_c[0] = (int *)piVar2[0xd9];
    fVar6 = fVar5 * fVar5 + (float)local_c[0] * (float)local_c[0];
    if (fVar6 < 36.0) {
      FUN_00435a50();
      if (0.0 < fVar6) {
        fVar5 = fVar5 * (1.0 / fVar6);
        local_c[0] = (int *)((float)local_c[0] * (1.0 / fVar6));
      }
      piVar2[0xd8] = (int)(fVar5 * 6.0);
      piVar2[0xd9] = (int)((float)local_c[0] * 6.0);
    }
    return piVar2;
  }
  uVar3 = FUN_006eef60();
  piVar4 = (int *)FUN_006fe410(4,0,param_1,param_2,*(undefined4 *)(in_ECX + 4),0,uVar3,0);
  piVar2 = piVar4 + 0xef;
  piVar4[0x5a] = piVar4[0x5a] | 0x4000000;
  piVar4[0x5b] = piVar4[0x5b];
  iVar1 = *(int *)(in_ECX + 4);
  if (*piVar2 != 0) {
    local_c[0] = piVar2;
    FUN_004cf210(local_c);
  }
  *piVar2 = iVar1;
  if (iVar1 != 0) {
    FUN_004cdcf0(piVar2);
  }
  (**(code **)(*piVar4 + 0xc))();
  return piVar4;
}

