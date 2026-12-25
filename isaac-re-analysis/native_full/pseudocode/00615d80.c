/* Static decompiler output; not original source. Address 0x00615d80 */

void FUN_00615d80(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  float *pfVar5;
  int in_ECX;
  float fVar6;
  float fVar7;
  int *local_18 [2];
  float local_10;
  undefined4 local_c;
  
  if (0 < *(int *)(in_ECX + 0xd88)) {
    iVar2 = *(int *)(in_ECX + 0xd88) + -1;
    *(int *)(in_ECX + 0xd88) = iVar2;
    *(undefined4 *)(in_ECX + 0x188) = 0;
    *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.96;
    if (iVar2 != 0) {
      return;
    }
    *(undefined4 *)(in_ECX + 0x188) = 4;
    return;
  }
  local_18[0] = (int *)0x43480000;
  if (*(int *)(in_ECX + 0x30) == 1) {
    local_18[0] = (int *)0x43c80000;
    if ((**(char **)(DAT_00c71678 + 0x18300) == '\0') ||
       (*(int *)(DAT_00c71678 + 0x264f8) - *(int *)(*(char **)(DAT_00c71678 + 0x18300) + 0x11f0) <
        0x3c)) {
      *(undefined4 *)(in_ECX + 0x3c4) = 0;
      uVar3 = 0;
      goto LAB_00615e6a;
    }
  }
  uVar4 = FUN_006eef60();
  if ((uVar4 % 3 == 0) || (*(int *)(in_ECX + 0x30) == 1)) {
    FUN_00615030(local_18[0],0xd,0,&DAT_00c7b640,0x41700000);
  }
  uVar3 = 4;
LAB_00615e6a:
  piVar1 = (int *)(in_ECX + 0x3bc);
  *(undefined4 *)(in_ECX + 0x188) = uVar3;
  iVar2 = *piVar1;
  if ((iVar2 != 0) && ((*(char *)(iVar2 + 0x173) != '\0' || (*(int *)(iVar2 + 0x188) == 0)))) {
    local_18[0] = piVar1;
    FUN_004cf210(local_18);
    *piVar1 = 0;
    if (-1 < *(int *)(in_ECX + 0xd70)) {
      FUN_00612440(*(int *)(in_ECX + 0xd70),0);
      *(undefined4 *)(in_ECX + 0xd70) = 0xffffffff;
    }
  }
  iVar2 = *(int *)(in_ECX + 0x3c4);
  if (iVar2 == 0) {
    if (*(int *)(in_ECX + 0xd70) == -1) {
      *(undefined4 *)(in_ECX + 0xd70) = 1;
      uVar3 = DAT_00c34148;
      *(undefined4 *)(in_ECX + 0xd64) = DAT_00c34144;
      *(undefined4 *)(in_ECX + 0xd68) = uVar3;
      FUN_00612440(1,1);
    }
    iVar2 = FUN_00612330();
    local_10 = *(float *)(iVar2 + 0x33c);
    local_c = *(undefined4 *)(iVar2 + 0x340);
    pfVar5 = (float *)FUN_006139b0(local_18,&local_10);
    fVar6 = *pfVar5;
    *(float *)(in_ECX + 0x334) = fVar6;
    *(float *)(in_ECX + 0x338) = pfVar5[1];
  }
  else {
    fVar6 = *(float *)(iVar2 + 0x33c);
    uVar3 = *(undefined4 *)(iVar2 + 0x340);
    *(float *)(in_ECX + 0x334) = fVar6;
    *(undefined4 *)(in_ECX + 0x338) = uVar3;
    if (-1 < *(int *)(in_ECX + 0xd70)) {
      FUN_00612440(*(int *)(in_ECX + 0xd70),0);
      *(undefined4 *)(in_ECX + 0xd70) = 0xffffffff;
      fVar6 = *(float *)(in_ECX + 0x334);
    }
  }
  local_10 = *(float *)(in_ECX + 0x338) - *(float *)(in_ECX + 0x340);
  local_18[0] = (int *)(fVar6 - *(float *)(in_ECX + 0x33c));
  fVar6 = local_10 * local_10 + (float)local_18[0] * (float)local_18[0];
  FUN_00435a50();
  if (fVar6 < 0.1) {
    fVar7 = 0.0;
  }
  else {
    fVar7 = fVar6 * 0.15;
    if (2.0 <= fVar7) {
      fVar7 = 2.0;
    }
    fVar7 = fVar7 / fVar6;
  }
  *(float *)(in_ECX + 0x360) = (float)local_18[0] * fVar7 + *(float *)(in_ECX + 0x360);
  *(float *)(in_ECX + 0x364) = local_10 * fVar7 + *(float *)(in_ECX + 0x364);
  *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.8;
  return;
}

