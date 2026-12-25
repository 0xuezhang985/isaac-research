/* Static decompiler output; not original source. Address 0x00a9fe40 */

void FUN_00a9fe40(void)

{
  int iVar1;
  int in_ECX;
  int local_8;
  
  if (*(int *)(in_ECX + 0x34) != 0) {
    local_8 = 0;
    alGetSourcei(*(int *)(in_ECX + 0x34),0x1010,&local_8);
    if (local_8 != 0x1014) {
      alSourceStop(*(undefined4 *)(in_ECX + 0x34));
      iVar1 = alGetError();
      if (iVar1 != 0) {
        FUN_00a112c0(8,"%s encountered OpenAL error: %d\n","SoundSourcePlatformBase::Stop( )",iVar1)
        ;
      }
    }
  }
  return;
}

