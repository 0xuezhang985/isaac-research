/* Static decompiler output; not original source. Address 0x00a9feb0 */

void FUN_00a9feb0(char param_1)

{
  int iVar1;
  int in_ECX;
  
  if (param_1 != *(char *)(in_ECX + 9)) {
    if (*(int *)(in_ECX + 0x34) != 0) {
      alSourcei(*(int *)(in_ECX + 0x34),0x1007,param_1);
      iVar1 = alGetError();
      if (iVar1 != 0) {
        FUN_00a112c0(8,"%s encountered OpenAL error: %d\n","SoundSourcePlatformBase::SetLooping( )",
                     iVar1);
      }
    }
    *(char *)(in_ECX + 9) = param_1;
  }
  return;
}

