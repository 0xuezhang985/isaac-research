/* Static decompiler output; not original source. Address 0x00a7d690 */

void FUN_00a7d690(void)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  
  if ((*(byte *)(in_ECX + 1) & 1) != 0) {
    cVar1 = (**(code **)(*in_ECX + 0x20))();
    if (cVar1 == '\0') {
      in_ECX[1] = in_ECX[1] | 2;
      iVar2 = alGetError();
      if (iVar2 != 0) {
        FUN_00a112c0(8,"OpenAL error encountered before suspend. Error = %d\n",iVar2);
      }
      (**(code **)(DAT_00c5aab0 + 0xc))(0xffffffff);
      alcMakeContextCurrent(0);
      (**(code **)(DAT_00c5aab0 + 0x10))();
      iVar2 = alGetError();
      if (iVar2 != 0) {
        FUN_00a112c0(8,"OpenAL error encountered after suspend. Error = %d\n",iVar2);
      }
    }
  }
  return;
}

