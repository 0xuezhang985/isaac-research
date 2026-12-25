/* Static decompiler output; not original source. Address 0x00943490 */

void FUN_00943490(float *param_1,float param_2,float param_3)

{
  int *piVar1;
  float *pfVar2;
  int extraout_EDX;
  float fVar3;
  float fVar4;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c [2];
  
  local_14 = 0.0;
  local_18 = 0.0;
  local_1c = 0.0;
  local_20 = 0.0;
  FUN_009432f0(&local_18,&local_20);
  local_10 = DAT_00c78dc4 * *(float *)(extraout_EDX + 0x74) -
             ((DAT_00c78dc4 - 338.0) * 0.5 + (param_2 - 60.0) * 0.65);
  local_c[0] = DAT_00c78edc * *(float *)(extraout_EDX + 0x78) -
               ((DAT_00c78edc - 182.0) * 0.5 + (param_3 - 140.0) * 0.65);
  if ((*(uint *)(*(int *)(*(int *)(extraout_EDX + 0x68) + 4) + 0x44) >> 0xf & 1) == 0) {
    pfVar2 = &local_10;
    if (local_20 <= local_10) {
      pfVar2 = &local_20;
    }
    fVar4 = *pfVar2;
    if (fVar4 <= local_18) {
      fVar4 = local_18;
    }
    pfVar2 = local_c;
    if (local_1c <= local_c[0]) {
      pfVar2 = &local_1c;
    }
    fVar3 = *pfVar2;
    if (fVar3 <= local_14) {
      fVar3 = local_14;
    }
    piVar1 = *(int **)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4) + 0x10);
    if ((((piVar1 != (int *)0x0) && (piVar1[2] == 0x10)) && (*piVar1 == 0x23)) &&
       ((*(char *)(extraout_EDX + 0x8c) != '\0' && (0 < *(int *)(extraout_EDX + 0x58))))) {
      fVar4 = local_10;
    }
    *param_1 = fVar4;
    param_1[1] = fVar3;
    return;
  }
  *param_1 = local_10;
  param_1[1] = local_c[0];
  return;
}

