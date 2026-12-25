/* Static decompiler output; not original source. Address 0x009f5ad0 */

int * FUN_009f5ad0(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                  float param_5,float param_6)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iStack_18;
  int local_14;
  int *local_10;
  float local_c;
  
  iVar1 = *(int *)(in_ECX + 4);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x28) == 1) {
      piVar2 = (int *)FUN_00790af0(param_1,*param_2,param_2[1],param_3,iVar1,param_5);
    }
    else {
      if (*(int *)(iVar1 + 0x28) != 3) goto LAB_009f5b91;
      piVar2 = (int *)FUN_00790af0(param_1,*param_2,param_2[1],param_3,iVar1,param_5);
      local_c = *(float *)(in_ECX + 4);
      if (piVar2[0xf2] != 0) {
        local_10 = piVar2 + 0xf2;
        FUN_004cf210(&local_10);
      }
      piVar2[0xf2] = (int)local_c;
      if (local_c != 0.0) {
        FUN_004cdcf0(piVar2 + 0xf2);
      }
    }
    local_14 = in_ECX;
    if (piVar2 != (int *)0x0) goto LAB_009f5c1f;
  }
LAB_009f5b91:
  uVar3 = FUN_006eef60();
  piVar2 = (int *)FUN_006fe410(2,0,param_1,param_2,*(undefined4 *)(in_ECX + 4),0,uVar3,0);
  (**(code **)(*piVar2 + 0x40))(param_5 * (float)piVar2[0xe2]);
  local_14 = *(int *)(iStack_18 + 4);
  if (piVar2[0xef] != 0) {
    local_10 = piVar2 + 0xef;
    FUN_004cf210(&local_10);
  }
  piVar2[0xef] = local_14;
  if (local_14 != 0) {
    FUN_004cdcf0(piVar2 + 0xef);
  }
  (**(code **)(*piVar2 + 0xc))();
LAB_009f5c1f:
  if ((*(int *)(local_14 + 4) != 0) && (*(int *)(*(int *)(local_14 + 4) + 0x28) == 1)) {
    iVar4 = FUN_007db8d0();
    if (iVar4 == 2) {
      local_c = (float)piVar2[0xd8];
      local_10 = (int *)piVar2[0xd9];
      iVar4 = FUN_006eef60();
      fVar6 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) * 2.3283064e-10 *
              0.2 + 0.8;
      piVar2[0xd9] = (int)(fVar6 * (float)local_10);
      piVar2[0xd8] = (int)(fVar6 * local_c);
    }
  }
  fVar6 = (float)piVar2[0xd8] * param_6 + (float)piVar2[0xcf];
  fVar8 = (float)piVar2[0xd9] * param_6 + (float)piVar2[0xd0];
  piVar2[0xcf] = (int)fVar6;
  piVar2[0xd0] = (int)fVar8;
  iVar4 = *(int *)(local_14 + 4);
  if ((iVar4 != 0) && ((iVar1 == 0 || (iVar1 == iVar4)))) {
    if (*(int *)(iVar4 + 0x28) == 1) {
      fVar5 = *(float *)(iVar4 + 0x1660) + *(float *)(iVar4 + 0x1660);
      fVar7 = *(float *)(iVar4 + 0x1664) + *(float *)(iVar4 + 0x1664);
    }
    else {
      fVar5 = *(float *)(iVar4 + 0x360);
      fVar7 = *(float *)(iVar4 + 0x364);
    }
    piVar2[0xd0] = (int)(fVar8 - fVar7 * param_6);
    piVar2[0xcf] = (int)(fVar6 - fVar5 * param_6);
  }
  return piVar2;
}

