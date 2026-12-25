/* Static decompiler output; not original source. Address 0x0059a200 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0059a200(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  float fVar3;
  float fVar4;
  char *local_24 [4];
  uint local_14;
  
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  local_24[0] = "ButtHori";
  local_24[1] = "ButtUp";
  local_24[2] = "ButtHori";
  local_24[3] = "ButtDown";
  fVar4 = *(float *)(*(int *)(in_ECX + 0x3bc) + 0x33c) - *(float *)(in_ECX + 0x33c);
  fVar3 = *(float *)(*(int *)(in_ECX + 0x3bc) + 0x340) - *(float *)(in_ECX + 0x340);
  if (ABS(fVar4) <= ABS(fVar3)) {
    iVar1 = (uint)(0.0 <= fVar3) * 2 + 1;
    iVar2 = in_ECX;
  }
  else {
    iVar2 = 0;
    iVar1 = 2;
    if (fVar4 < 0.0) {
      iVar1 = 0;
    }
  }
  FUN_005999b0(local_24[iVar1],iVar2);
  *(bool *)(in_ECX + 0x148) = iVar1 == 0;
  return;
}

