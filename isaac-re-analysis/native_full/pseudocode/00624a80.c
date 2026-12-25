/* Static decompiler output; not original source. Address 0x00624a80 */

void FUN_00624a80(void)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  float fVar3;
  float fVar4;
  
  switch(*(undefined4 *)(in_ECX + 0x2c)) {
  case 0x3d:
    FUN_0062d300();
    break;
  case 0x50:
    FUN_0062e620(1);
    break;
  case 0xca:
    FUN_00644e80(1);
    break;
  case 0xee:
    fVar3 = *(float *)(in_ECX + 0x39c);
    fVar4 = *(float *)(in_ECX + 0x36c);
    if (fVar3 != 1.0) {
      fVar4 = fVar4 / ((fVar4 + fVar3) - fVar4 * fVar3);
    }
    fVar3 = fVar4 * *(float *)(in_ECX + 0x360);
    fVar4 = fVar4 * *(float *)(in_ECX + 0x364);
    *(float *)(in_ECX + 0x360) = fVar3;
    *(float *)(in_ECX + 0x364) = fVar4;
    *(undefined4 *)(in_ECX + 0x36c) = *(undefined4 *)(in_ECX + 0x368);
    *(float *)(in_ECX + 0x33c) = *(float *)(in_ECX + 0x39c) * fVar3 + *(float *)(in_ECX + 0x33c);
    *(float *)(in_ECX + 0x340) = *(float *)(in_ECX + 0x39c) * fVar4 + *(float *)(in_ECX + 0x340);
    FUN_0064e0c0(1);
    FUN_006a9c90(1);
    return;
  case 0xf0:
    FUN_00431be0(1);
  }
  fVar3 = *(float *)(in_ECX + 0xd60);
  iVar1 = *(int *)(in_ECX + 0xd70);
  if (-1 < iVar1) {
    fVar4 = fVar3;
    if ((*(uint *)(in_ECX + 0x16c) & 0x200) != 0) {
      fVar4 = fVar3 - *(float *)(in_ECX + 0xd6c) * 5.0;
      if (360.0 < ABS(fVar4)) {
        FUN_00499d20();
      }
      if (fVar4 <= 180.0) {
        if (fVar4 < -180.0) {
          fVar4 = fVar4 + 360.0;
        }
      }
      else {
        fVar4 = fVar4 - 360.0;
      }
      *(float *)(in_ECX + 0xd60) = fVar4;
    }
    if ((iVar1 == 8) &&
       ((cVar2 = FUN_009305f0(0x4d), cVar2 != '\0' || (cVar2 = FUN_009305f0(0x12a), cVar2 != '\0')))
       ) {
      fVar4 = fVar4 - *(float *)(in_ECX + 0xd6c) * 0.25;
      if (360.0 < ABS(fVar4)) {
        FUN_00499d20();
      }
      if (fVar4 <= 180.0) {
        if (fVar4 < -180.0) {
          fVar4 = fVar4 + 360.0;
        }
      }
      else {
        fVar4 = fVar4 - 360.0;
      }
      *(float *)(in_ECX + 0xd60) = fVar4;
    }
  }
  FUN_006b0eb0();
  if (*(int *)(in_ECX + 0x2c) == 0xf3) {
    *(float *)(in_ECX + 0x350) =
         *(float *)(in_ECX + 0x338) * 0.5 * *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x350);
  }
  *(float *)(in_ECX + 0xd60) = fVar3;
  return;
}

