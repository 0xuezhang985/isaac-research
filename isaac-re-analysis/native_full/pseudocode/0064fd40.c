/* Static decompiler output; not original source. Address 0x0064fd40 */

void FUN_0064fd40(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float local_14;
  int *local_10;
  int *local_c;
  int *local_8;
  
  iVar6 = 0;
  if (*(int *)(in_ECX + 0xd7c) < 0x28) {
    if (0xe < *(int *)(in_ECX + 0xd7c)) {
      iVar6 = 1;
    }
  }
  else {
    iVar6 = 2;
  }
  if (((iVar6 == *(int *)(in_ECX + 0xd88)) && (iVar6 != 0)) && (*(int *)(in_ECX + 0xdc0) == 0)) {
    iVar6 = 0;
    *(undefined4 *)(in_ECX + 0xd88) = 0;
    *(undefined4 *)(in_ECX + 0xd7c) = 0;
  }
  if ((1 < *(int *)(DAT_00c71678 + 0x26614)) && (*(int *)(in_ECX + 0x3c4) != 0)) {
    local_c = *(int **)(*(int *)(in_ECX + 0x3c4) + 0x20);
    piVar1 = (int *)FUN_00651990(&local_c);
    if (599 < *piVar1) {
      local_c = *(int **)(*(int *)(in_ECX + 0x3c4) + 0x20);
      puVar2 = (undefined4 *)FUN_00651990(&local_c);
      *puVar2 = 0xfffffc7c;
    }
  }
  if (iVar6 == *(int *)(in_ECX + 0xd88)) goto LAB_0064ff34;
  iVar5 = 0;
  local_c = (int *)0x0;
  local_8 = (int *)0x0;
  if (iVar6 == 1) {
    local_8 = (int *)0x0;
LAB_0064fe0c:
    iVar5 = 0x322;
    local_c = (int *)0x322;
  }
  else if (iVar6 == 2) {
    local_8 = (int *)0x1;
    goto LAB_0064fe0c;
  }
  piVar1 = *(int **)(in_ECX + 0xdc0);
  if (piVar1 == (int *)0x0) {
LAB_0064fe64:
    if (local_c != (int *)0x0) {
      uVar3 = FUN_006eef60();
      local_c = (int *)FUN_00428b20(local_c,local_8,in_ECX + 0x33c,&DAT_00c7b640,
                                    *(undefined4 *)(in_ECX + 0x410),0,uVar3);
      local_8 = local_c + 0xef;
      if (local_c[0xef] != 0) {
        local_10 = local_8;
        FUN_004cf210(&local_10);
      }
      *local_8 = in_ECX;
      FUN_004cdcf0(local_8);
      (**(code **)(*local_c + 0xc))();
      *(undefined1 *)(local_c + 0x52) = *(undefined1 *)(in_ECX + 0x148);
      FUN_0041b4f0(local_c);
      if (*(int *)(in_ECX + 0xdc0) != 0) {
        local_10 = (int *)(in_ECX + 0xdc0);
        FUN_004cf210(&local_10);
      }
      *(undefined4 *)(in_ECX + 0xdc0) = local_c;
      FUN_004cdcf0((undefined4 *)(in_ECX + 0xdc0));
    }
  }
  else if ((piVar1[10] != iVar5) || ((int *)piVar1[0xb] != local_8)) {
    (**(code **)(*piVar1 + 0x28))();
    if (*(int *)(in_ECX + 0xdc0) != 0) {
      local_10 = (int *)(in_ECX + 0xdc0);
      FUN_004cf210(&local_10);
    }
    *(undefined4 *)(in_ECX + 0xdc0) = 0;
    goto LAB_0064fe64;
  }
  *(int *)(in_ECX + 0xd88) = iVar6;
LAB_0064ff34:
  iVar6 = *(int *)(in_ECX + 0xdc0);
  if (iVar6 != 0) {
    *(undefined1 *)(in_ECX + 0x171) = 0;
    *(undefined4 *)(in_ECX + 0x188) = 0;
    *(undefined4 *)(in_ECX + 0x184) = 0;
    uVar3 = *(undefined4 *)(iVar6 + 0x340);
    *(undefined4 *)(in_ECX + 0x33c) = *(undefined4 *)(iVar6 + 0x33c);
    *(undefined4 *)(in_ECX + 0x340) = uVar3;
    *(undefined4 *)(in_ECX + 0x360) = DAT_00c7b640;
    *(undefined4 *)(in_ECX + 0x364) = DAT_00c7b644;
    return;
  }
  *(undefined1 *)(in_ECX + 0x171) = 1;
  *(undefined4 *)(in_ECX + 0x188) = 4;
  *(undefined4 *)(in_ECX + 0x184) = 5;
  local_14 = *(float *)(*(int *)(in_ECX + 0x410) + 0x33c);
  local_10 = *(int **)(*(int *)(in_ECX + 0x410) + 0x340);
  FUN_00615030(0x42f00000,6,0,&DAT_00c7b640,0x41700000);
  iVar6 = *(int *)(in_ECX + 0x3c4);
  if (iVar6 == 0) {
    fVar9 = 6400.0;
  }
  else {
    local_14 = *(float *)(iVar6 + 0x33c);
    fVar9 = 0.0;
    local_10 = *(int **)(iVar6 + 0x340);
  }
  fVar7 = (float)local_10 - *(float *)(in_ECX + 0x340);
  fVar8 = local_14 - *(float *)(in_ECX + 0x33c);
  if (fVar9 < fVar7 * fVar7 + fVar8 * fVar8) {
    FUN_007e33c0(&local_14,0x3fa9fbe7,0,1);
  }
  uVar4 = FUN_006eef60();
  if ((uVar4 & 3) == 0) {
    iVar6 = FUN_006eef60();
    FUN_006b64d0((float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10
                 * 0.3 + 0.1);
  }
  *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.9;
  fVar9 = *(float *)(in_ECX + 0x360) * *(float *)(in_ECX + 0x360) +
          *(float *)(in_ECX + 0x364) * *(float *)(in_ECX + 0x364);
  FUN_00435a50();
  if (2.0 <= fVar9) {
    if (ABS(*(float *)(in_ECX + 0x364)) < ABS(*(float *)(in_ECX + 0x360))) {
      if (0.0 <= *(float *)(in_ECX + 0x360)) {
        *(undefined4 *)(in_ECX + 0xd54) = 2;
      }
      else {
        *(undefined4 *)(in_ECX + 0xd54) = 0;
      }
      FUN_0040a380("Move Hori",0);
      *(bool *)(in_ECX + 0x148) = *(int *)(in_ECX + 0xd54) == 0;
      return;
    }
    if (*(float *)(in_ECX + 0x364) < 0.0) {
      *(undefined4 *)(in_ECX + 0xd54) = 1;
      FUN_0040a380("Move Up",0);
      *(undefined1 *)(in_ECX + 0x148) = 0;
      return;
    }
    *(undefined4 *)(in_ECX + 0xd54) = 3;
    FUN_0040a380("Move Down",0);
    *(undefined1 *)(in_ECX + 0x148) = 0;
    return;
  }
  if (*(int *)(in_ECX + 0xd54) == 1) {
    FUN_0040a380("Idle Up",0);
    *(undefined1 *)(in_ECX + 0x148) = 0;
    return;
  }
  if (*(int *)(in_ECX + 0xd54) != 3) {
    FUN_0040a380("Idle Hori",0);
    *(bool *)(in_ECX + 0x148) = *(int *)(in_ECX + 0xd54) == 0;
    return;
  }
  FUN_0040a380("Idle Down",0);
  *(undefined1 *)(in_ECX + 0x148) = 0;
  return;
}

