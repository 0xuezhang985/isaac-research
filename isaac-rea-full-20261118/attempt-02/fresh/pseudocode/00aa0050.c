/* Static decompiler output; not original source. Address 0x00aa0050 */

void FUN_00aa0050(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x40) = param_1;
  if (*(int *)(in_ECX + 0x34) != 0) {
    alSourcef(*(int *)(in_ECX + 0x34),0x1003,param_1);
    iVar1 = alGetError();
    if (iVar1 != 0) {
      FUN_00a112c0(8,"%s encountered OpenAL error: %d\n","SoundSourcePlatformBase::SetPitch( )",
                   iVar1);
    }
  }
  return;
}

