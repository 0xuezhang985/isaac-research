/* Static decompiler output; not original source. Address 0x0058e260 */

void FUN_0058e260(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int in_ECX;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int *local_c [2];
  
  iVar2 = (int)param_1;
  if ((*(uint *)((int)param_1 + 0x168) & 0x100) == 0) {
    uVar3 = FUN_006eef60();
    local_14 = *(undefined4 *)(iVar2 + 0x360);
    local_10 = *(undefined4 *)(iVar2 + 0x364);
    local_1c = *(undefined4 *)(iVar2 + 0x33c);
    local_18 = *(undefined4 *)(iVar2 + 0x340);
    param_1 = (int *)FUN_00428b20(1000,0xa5,&local_1c,&local_14,in_ECX,0,uVar3);
    param_1[0x117] = 0x4b;
    piVar4 = param_1 + 0xef;
    param_1[0x118] = 0x4b;
    if (param_1[0xef] != 0) {
      local_c[0] = piVar4;
      FUN_004cf210(local_c);
    }
    *piVar4 = in_ECX;
    if (in_ECX != 0) {
      FUN_004cdcf0(piVar4);
    }
    piVar4 = param_1 + 0xf1;
    if (*piVar4 != 0) {
      local_c[0] = piVar4;
      FUN_004cf210(local_c);
    }
    *piVar4 = iVar2;
    FUN_004cdcf0(piVar4);
    local_10 = *(int *)(in_ECX + 0xf40);
    piVar4 = param_1 + 0xf0;
    if (*piVar4 != 0) {
      local_c[0] = piVar4;
      FUN_004cf210(local_c);
    }
    *piVar4 = local_10;
    if (local_10 != 0) {
      FUN_004cdcf0(piVar4);
    }
    (**(code **)(*param_1 + 0xc))();
    uVar3 = FUN_006eef60();
    local_1c = *(undefined4 *)(iVar2 + 0x360);
    local_18 = *(undefined4 *)(iVar2 + 0x364);
    local_14 = *(undefined4 *)(iVar2 + 0x33c);
    local_10 = *(undefined4 *)(iVar2 + 0x340);
    piVar4 = (int *)FUN_00428b20(1000,0xa5,&local_14,&local_1c,in_ECX,1,uVar3);
    piVar4[0x117] = 0x4b;
    piVar4[0x118] = 0x4b;
    if (piVar4[0xef] != 0) {
      param_1 = piVar4 + 0xef;
      FUN_004cf210(&param_1);
    }
    piVar4[0xef] = in_ECX;
    FUN_004cdcf0(piVar4 + 0xef);
    if (piVar4[0xf1] != 0) {
      param_1 = piVar4 + 0xf1;
      FUN_004cf210(&param_1);
    }
    piVar4[0xf1] = iVar2;
    FUN_004cdcf0(piVar4 + 0xf1);
    iVar2 = *(int *)(in_ECX + 0xf40);
    piVar1 = piVar4 + 0xf0;
    if (*piVar1 != 0) {
      param_1 = piVar1;
      FUN_004cf210(&param_1);
    }
    *piVar1 = iVar2;
    if (iVar2 != 0) {
      FUN_004cdcf0(piVar1);
    }
    (**(code **)(*piVar4 + 0xc))();
  }
  return;
}

