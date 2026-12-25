/* Static decompiler output; not original source. Address 0x00a9fde0 */

bool FUN_00a9fde0(void)

{
  int iVar1;
  int in_ECX;
  int local_8;
  
  if (*(int *)(in_ECX + 0x34) == 0) {
    return false;
  }
  local_8 = 0;
  alGetSourcei(*(int *)(in_ECX + 0x34),0x1010,&local_8);
  iVar1 = alGetError();
  if (iVar1 != 0) {
    FUN_00a112c0(8,"%s encountered OpenAL error: %d\n","SoundSourcePlatformBase::IsPlaying( )",iVar1
                );
  }
  return local_8 == 0x1012;
}

