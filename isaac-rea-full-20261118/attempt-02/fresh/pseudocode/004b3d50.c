/* Static decompiler output; not original source. Address 0x004b3d50 */

void FUN_004b3d50(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int in_ECX;
  int *piVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  
  iVar3 = FUN_006be840();
  *(char *)(in_ECX + 0xba1) = *(char *)(in_ECX + 0xba1) + '\x01';
  cVar1 = *(char *)(in_ECX + 0xba2);
  piVar5 = (int *)(DAT_00c71678 + 0x18300);
  *(undefined4 *)(in_ECX + 0xb64) = 10;
  iVar2 = *piVar5;
  if (cVar1 == '\0') {
    fVar7 = *(float *)(iVar2 + 0x1c) + 80.0;
  }
  else {
    fVar7 = *(float *)(iVar2 + 0x14) - 80.0;
  }
  *(float *)(in_ECX + 0x33c) = fVar7;
  fVar6 = *(float *)(iVar3 + 0x340);
  *(float *)(in_ECX + 0x340) = fVar6;
  fVar6 = fVar6 - *(float *)(iVar3 + 0x340);
  fVar7 = fVar7 - *(float *)(iVar3 + 0x33c);
  iVar2 = *piVar5;
  fVar7 = fVar6 * fVar6 + fVar7 * fVar7;
  FUN_00435a50();
  uVar8 = 0x41200000;
  fVar6 = *(float *)(iVar2 + 0x18) + 10.0;
  fVar7 = fVar7 * 0.08 * *(float *)(iVar3 + 0x364) + *(float *)(iVar3 + 0x340);
  if (fVar7 <= fVar6) {
    fVar7 = fVar6;
  }
  fVar6 = *(float *)(iVar2 + 0x20) - 10.0;
  if (fVar6 <= fVar7) {
    fVar7 = fVar6;
  }
  *(float *)(in_ECX + 0x340) = fVar7;
  if (cVar1 == '\0') {
    uVar8 = 0xc1200000;
  }
  *(undefined4 *)(in_ECX + 0x360) = uVar8;
  *(undefined4 *)(in_ECX + 0x364) = 0;
  *(undefined4 *)(in_ECX + 0x188) = 4;
  if ((*(char *)(in_ECX + 0xba1) != '\x04') ||
     (fVar7 = *(float *)(in_ECX + 900) * 0.5,
     fVar7 < *(float *)(in_ECX + 0x380) || fVar7 == *(float *)(in_ECX + 0x380))) {
    *(undefined2 *)(in_ECX + 0x410) = 0;
  }
  else {
    uVar4 = FUN_006eef60();
    *(undefined2 *)(in_ECX + 0x410) = 0;
    if (uVar4 % 3 == 0) {
      *(undefined4 *)(in_ECX + 0xb64) = 0xb;
      *(undefined4 *)(in_ECX + 0x188) = 0;
      return;
    }
  }
  return;
}

