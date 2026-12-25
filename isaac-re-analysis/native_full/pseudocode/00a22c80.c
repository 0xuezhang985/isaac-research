/* Static decompiler output; not original source. Address 0x00a22c80 */

void FUN_00a22c80(undefined4 param_1,float param_2)

{
  uint uVar1;
  int in_ECX;
  int *piVar2;
  uint uVar3;
  float fVar4;
  
  uVar1 = 0;
  uVar3 = DAT_00c79bf0 - DAT_00c79bec >> 2;
  if (uVar3 != 0) {
    do {
      piVar2 = *(int **)(DAT_00c79bec + uVar1 * 4);
      if (*piVar2 == *(int *)(in_ECX + 0x370)) goto LAB_00a22cb0;
      uVar1 = uVar1 + 1;
    } while (uVar1 < uVar3);
  }
  piVar2 = (int *)0x0;
LAB_00a22cb0:
  if (*(char *)piVar2[8] != '\0') {
    fVar4 = param_2 - 0.5;
    if (param_2 <= 0.0) {
      param_2 = 0.0;
    }
    fVar4 = fVar4 + fVar4;
    if (1.0 <= param_2) {
      param_2 = 1.0;
    }
    if (fVar4 <= 0.0) {
      fVar4 = 0.0;
    }
    if (1.0 <= fVar4) {
      fVar4 = 1.0;
    }
    param_2 = (float)CONCAT22((short)(int)(fVar4 * 65535.0),(short)(int)(param_2 * 65535.0));
    (*DAT_00c7e2f0)(*(undefined4 *)((char *)piVar2[8] + 0x2c),&param_2);
  }
  return;
}

