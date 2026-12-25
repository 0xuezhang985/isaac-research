/* Static decompiler output; not original source. Address 0x007d2000 */

int FUN_007d2000(undefined4 param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 *puVar4;
  int in_ECX;
  int local_10;
  undefined4 local_c;
  
  iVar3 = FUN_009b9cd0(param_1);
  if (*(int *)(iVar3 + 0x1e68) != in_ECX) {
    if (*(int *)(iVar3 + 0x1e68) != 0) {
      local_10 = iVar3 + 0x1e68;
      FUN_004cf210(&local_10);
    }
    *(int *)(iVar3 + 0x1e68) = in_ECX;
    if (in_ECX != 0) {
      FUN_004cdcf0((int *)(iVar3 + 0x1e68));
    }
  }
  if (*(int *)(in_ECX + 0x1e68) != iVar3) {
    if (*(int *)(in_ECX + 0x1e68) != 0) {
      local_10 = in_ECX + 0x1e68;
      FUN_004cf210(&local_10);
    }
    *(int *)(in_ECX + 0x1e68) = iVar3;
    if (iVar3 != 0) {
      FUN_004cdcf0((int *)(in_ECX + 0x1e68));
    }
  }
  FUN_007a6450(*(undefined4 *)(in_ECX + 0x1618),0);
  local_10 = *(int *)(in_ECX + 0x33c);
  local_c = *(undefined4 *)(in_ECX + 0x340);
  puVar4 = (undefined4 *)FUN_009bc280(&local_10,local_10,local_c);
  *(undefined4 *)(iVar3 + 0x33c) = *puVar4;
  *(undefined4 *)(iVar3 + 0x340) = puVar4[1];
  fVar1 = *(float *)(in_ECX + 0x340);
  fVar2 = *(float *)(in_ECX + 0x33c);
  *(undefined4 *)(iVar3 + 0x1e50) = *(undefined4 *)(in_ECX + 0x1e50);
  *(float *)(iVar3 + 0x340) = fVar1 + 0.0;
  *(float *)(iVar3 + 0x33c) = fVar2 + 20.0;
  *(float *)(in_ECX + 0x33c) = *(float *)(in_ECX + 0x33c) - 20.0;
  *(float *)(in_ECX + 0x340) = *(float *)(in_ECX + 0x340) + 0.0;
  FUN_009a8620();
  return iVar3;
}

