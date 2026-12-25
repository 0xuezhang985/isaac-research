/* Static decompiler output; not original source. Address 0x00896820 */

void FUN_00896820(float param_1)

{
  int iVar1;
  float *pfVar2;
  float fVar3;
  float local_8;
  
  iVar1 = DAT_00c7169c;
  local_8 = 0.0;
  pfVar2 = &local_8;
  if (0.0 <= param_1) {
    pfVar2 = &param_1;
  }
  fVar3 = *pfVar2;
  if (0.01 < fVar3) {
    fVar3 = 0.01;
  }
  *(float *)(DAT_00c7169c + 0x2a354) = fVar3;
  *(bool *)(iVar1 + 0x2a2e4) = 0.0 < fVar3;
  *(undefined4 *)(*(int *)(iVar1 + 0x29fbc) * 0x184 + 0x2a134 + iVar1) =
       *(undefined4 *)(iVar1 + 0x2a354);
  *(undefined4 *)(*(int *)(iVar1 + 0x29fbc) * 0x184 + 0x2a138 + iVar1) =
       *(undefined4 *)(iVar1 + 0x2a354);
  return;
}

