/* Static decompiler output; not original source. Address 0x00a9ff90 */

void FUN_00a9ff90(float param_1)

{
  int iVar1;
  int in_ECX;
  float fVar2;
  float fVar3;
  
  iVar1 = *(int *)(in_ECX + 0x34);
  *(float *)(in_ECX + 0x3c) = param_1;
  if (iVar1 != 0) {
    fVar2 = (param_1 + 1.0) * 3.1415927 * 0.5;
    FUN_0041d520();
    fVar3 = (param_1 - 1.0) * 3.1415927 * 0.5;
    FUN_0041d540(0,fVar2);
    alSource3f(iVar1,0x1004,fVar3);
    iVar1 = alGetError();
    if (iVar1 != 0) {
      FUN_00a112c0(8,"%s encountered OpenAL error: %d\n","SoundSourcePlatformBase::SetPan( )",iVar1)
      ;
    }
  }
  return;
}

