/* Static decompiler output; not original source. Address 0x009fa220 */

void FUN_009fa220(char param_1)

{
  char cVar1;
  int iVar2;
  float *pfVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float local_14;
  float local_10 [3];
  
  iVar2 = *(int *)(in_ECX + 4);
  iVar5 = iVar2;
  if (iVar2 == 0) {
LAB_009fa24f:
    iVar4 = 0;
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x28) == 1)) goto LAB_009fa25f;
  }
  else {
    iVar4 = iVar2;
    if (*(int *)(iVar2 + 0x28) == 1) goto LAB_009fa25f;
    if (*(int *)(iVar2 + 0x28) != 3) goto LAB_009fa24f;
    iVar4 = *(int *)(iVar2 + 0x410);
  }
  iVar5 = 0;
LAB_009fa25f:
  if (*(int *)(in_ECX + 0x30) == 0xb) {
    *(undefined4 *)(in_ECX + 0x10) = 0x41700000;
    if ((iVar4 != 0) && (cVar1 = FUN_007706e0(0x3b,0), cVar1 != '\0')) {
      *(undefined4 *)(in_ECX + 0x10) = 0x40c00000;
    }
    iVar2 = *(int *)(in_ECX + 4);
    *(undefined4 *)(in_ECX + 0x34) = 0x80000000;
  }
  fVar6 = -10.0;
  fVar7 = 0.0;
  if (iVar2 != 0) {
    if (iVar5 == 0) {
      fVar7 = *(float *)(iVar2 + 0xe4) * 0.0;
      if (*(int *)(iVar2 + 0x28) == 3) {
        fVar6 = *(float *)(iVar2 + 0xe8) * -20.0;
      }
      else {
        fVar6 = *(float *)(iVar2 + 0xe8) * -10.0;
      }
    }
    else {
      fVar6 = *(float *)(iVar5 + 0x14f0);
      if (fVar6 <= 1.0) {
        fVar6 = 1.0;
      }
      iVar2 = *(int *)(iVar5 + 0x184);
      if ((((iVar2 == 0) || (iVar2 == 3)) || (iVar2 == 1)) || (iVar2 == 2)) {
        pfVar3 = (float *)FUN_00782630(local_10);
        local_14 = *pfVar3 / 0.65 + 0.0;
        local_10[0] = pfVar3[1] / 0.65 - 10.0;
      }
      else {
        local_14 = 0.0;
        local_10[0] = -10.0;
      }
      cVar1 = FUN_009305f0(0x271);
      if (cVar1 != '\0') {
        fVar6 = fVar6 * 4.0;
      }
      fVar7 = local_14 * fVar6 + *(float *)(iVar5 + 0x34c);
      fVar6 = local_10[0] * fVar6 + *(float *)(iVar5 + 0x350);
    }
  }
  fVar8 = 1.0;
  iVar2 = *(int *)(in_ECX + 0x44);
  if (iVar2 != 0) {
    *(float *)(iVar2 + 0x34c) = fVar7;
    *(float *)(iVar2 + 0x350) = fVar6;
  }
  iVar2 = *(int *)(in_ECX + 0x48);
  if (iVar2 != 0) {
    *(float *)(iVar2 + 0x34c) = fVar7;
    *(float *)(iVar2 + 0x350) = fVar6;
  }
  iVar2 = *(int *)(in_ECX + 0x4c);
  if (iVar2 != 0) {
    *(float *)(iVar2 + 0x34c) = fVar7;
    *(float *)(iVar2 + 0x350) = fVar6;
  }
  iVar2 = *(int *)(in_ECX + 0x50);
  if (iVar2 != 0) {
    *(float *)(iVar2 + 0x34c) = fVar7;
    *(float *)(iVar2 + 0x350) = fVar6;
  }
  if ((param_1 == '\0') && (-1.0 < *(float *)(in_ECX + 0xc))) {
    if (*(int *)(in_ECX + 4) != 0) {
      fVar8 = *(float *)(*(int *)(in_ECX + 4) + 0x39c);
    }
    *(float *)(in_ECX + 0xc) = *(float *)(in_ECX + 0xc) - fVar8;
  }
  return;
}

