/* Static decompiler output; not original source. Address 0x00a9ff10 */

void FUN_00a9ff10(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x38) = param_1;
  if (*(int *)(in_ECX + 0x34) != 0) {
    alSourcef(*(int *)(in_ECX + 0x34),0x100a,param_1);
    iVar1 = alGetError();
    if (iVar1 != 0) {
      FUN_00a112c0(8,"%s encountered OpenAL error: %d\n","SoundSourcePlatformBase::SetVolume( )",
                   iVar1);
    }
  }
  return;
}

