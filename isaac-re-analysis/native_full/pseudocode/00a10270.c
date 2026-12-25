/* Static decompiler output; not original source. Address 0x00a10270 */

void FUN_00a10270(void)

{
  float fVar1;
  float *in_ECX;
  float fVar2;
  float fVar3;
  float in_XMM1_Da;
  
  fVar2 = in_XMM1_Da * 0.017453292;
  fVar3 = fVar2;
  FUN_0041d540();
  FUN_0041d520();
  fVar1 = *in_ECX;
  *in_ECX = fVar1 * fVar3 - in_ECX[1] * fVar2;
  in_ECX[1] = in_ECX[1] * fVar3 + fVar1 * fVar2;
  return;
}

