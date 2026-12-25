/* Static decompiler output; not original source. Address 0x00a9fd90 */

void FUN_00a9fd90(void)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  
  if (in_ECX[0xd] != 0) {
    cVar1 = (**(code **)(*in_ECX + 0x38))();
    if (cVar1 == '\0') {
      alSourcePlay(in_ECX[0xd]);
      iVar2 = alGetError();
      if (iVar2 != 0) {
        FUN_00a112c0(8,"%s encountered OpenAL error: %d\n","SoundSourcePlatformBase::Resume( )",
                     iVar2);
      }
    }
  }
  return;
}

