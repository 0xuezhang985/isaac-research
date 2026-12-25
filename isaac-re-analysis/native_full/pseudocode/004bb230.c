/* Static decompiler output; not original source. Address 0x004bb230 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_004bb230(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  int in_EDX;
  float fVar3;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18 [4];
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  iVar2 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
  local_28 = (float)(in_ECX % iVar2) * 40.0 + 40.0;
  local_24 = (float)(in_ECX / iVar2) * 40.0 + 120.0;
  uVar1 = FUN_006eef60();
  iVar2 = FUN_00428b20(0x3c7,0,&local_28,&DAT_00c7b640,0,0,uVar1);
  local_18[0] = -90.0;
  local_18[1] = 0.0;
  local_18[2] = 90.0;
  local_18[3] = 180.0;
  fVar3 = local_18[in_EDX];
  *(float *)(iVar2 + 0xec) = fVar3;
  fVar3 = fVar3 * 0.017453292;
  local_1c = fVar3;
  FUN_0041d540();
  local_20 = fVar3;
  FUN_0041d520();
  *(float *)(iVar2 + 0xdc) = local_20 * 0.0 - local_1c * 15.0;
  *(float *)(iVar2 + 0xe0) = local_1c * 0.0 + local_20 * 15.0;
  return iVar2;
}

