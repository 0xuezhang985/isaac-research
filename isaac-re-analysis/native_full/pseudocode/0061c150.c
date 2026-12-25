/* Static decompiler output; not original source. Address 0x0061c150 */

void FUN_0061c150(void)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  int in_ECX;
  float fVar5;
  float fVar6;
  float local_18 [2];
  float local_10;
  undefined4 local_c;
  
  if (*(int *)(in_ECX + 0x30) == 1) {
    FUN_00615030(0x43480000,0xd,0,&DAT_00c7b640,0x41700000);
  }
  if ((1 < *(int *)(DAT_00c71678 + 0x26614)) && (*(int *)(in_ECX + 0x3c4) != 0)) {
    local_18[0] = *(float *)(*(int *)(in_ECX + 0x3c4) + 0x20);
    piVar3 = (int *)FUN_00652210(&local_10,local_18);
    if (599 < *(int *)(*piVar3 + 0x14)) {
      local_18[0] = *(float *)(*(int *)(in_ECX + 0x3c4) + 0x20);
      piVar3 = (int *)FUN_00652210(&local_10,local_18);
      *(undefined4 *)(*piVar3 + 0x14) = 0xfffffb50;
    }
  }
  iVar2 = *(int *)(in_ECX + 0x3c4);
  if (iVar2 == 0) {
    if (*(int *)(in_ECX + 0xd70) == -1) {
      *(undefined4 *)(in_ECX + 0xd70) = 1;
      uVar1 = DAT_00c34148;
      *(undefined4 *)(in_ECX + 0xd64) = DAT_00c34144;
      *(undefined4 *)(in_ECX + 0xd68) = uVar1;
      FUN_00612440(1,1);
    }
    local_10 = *(float *)(*(int *)(in_ECX + 0x410) + 0x33c);
    local_c = *(undefined4 *)(*(int *)(in_ECX + 0x410) + 0x340);
    pfVar4 = (float *)FUN_006139b0(local_18,&local_10);
    local_18[0] = *pfVar4;
    *(float *)(in_ECX + 0x334) = local_18[0];
    local_10 = pfVar4[1];
    *(float *)(in_ECX + 0x338) = local_10;
    local_10 = local_10 - *(float *)(in_ECX + 0x340);
    local_18[0] = local_18[0] - *(float *)(in_ECX + 0x33c);
    fVar5 = local_10 * local_10 + local_18[0] * local_18[0];
    FUN_00435a50();
    if (fVar5 < 20.0) {
      *(float *)(in_ECX + 0x360) = local_18[0] * 0.9;
      *(float *)(in_ECX + 0x364) = local_10 * 0.9;
    }
  }
  else {
    local_10 = *(float *)(iVar2 + 0x33c);
    uVar1 = *(undefined4 *)(iVar2 + 0x340);
    *(float *)(in_ECX + 0x334) = local_10;
    *(undefined4 *)(in_ECX + 0x338) = uVar1;
    if (*(int *)(in_ECX + 0xd70) < 0) goto LAB_0061c32f;
    FUN_00612440(*(int *)(in_ECX + 0xd70),0);
    *(undefined4 *)(in_ECX + 0xd70) = 0xffffffff;
  }
  local_10 = *(float *)(in_ECX + 0x334);
LAB_0061c32f:
  local_18[0] = *(float *)(in_ECX + 0x338) - *(float *)(in_ECX + 0x340);
  local_10 = local_10 - *(float *)(in_ECX + 0x33c);
  fVar5 = local_18[0] * local_18[0] + local_10 * local_10;
  FUN_00435a50();
  if (fVar5 < 0.1) {
    fVar6 = 0.0;
  }
  else {
    fVar6 = fVar5 * 0.15;
    if (2.0 <= fVar6) {
      fVar6 = 2.0;
    }
    fVar6 = fVar6 / fVar5;
  }
  *(float *)(in_ECX + 0x360) = local_10 * fVar6 + *(float *)(in_ECX + 0x360);
  *(float *)(in_ECX + 0x364) = local_18[0] * fVar6 + *(float *)(in_ECX + 0x364);
  *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.8;
  return;
}

