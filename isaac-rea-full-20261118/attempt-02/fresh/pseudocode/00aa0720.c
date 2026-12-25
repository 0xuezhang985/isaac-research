/* Static decompiler output; not original source. Address 0x00aa0720 */

uint FUN_00aa0720(void)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  
  alGenSources(1,in_ECX + 0x34);
  iVar1 = alGetError();
  if (iVar1 != 0) {
    uVar2 = FUN_00a112c0(8,"OpenAL error encountered when creating source object. Error = %d\n",
                         iVar1);
    return uVar2 & 0xffffff00;
  }
  alGenBuffers(4,in_ECX + 0x44);
  iVar1 = alGetError();
  if (iVar1 != 0) {
    FUN_00a112c0(8,"OpenAL error encountered when creating buffer object. Error = %d\n",iVar1);
    uVar2 = alDeleteSources(1,in_ECX + 0x34);
    return uVar2 & 0xffffff00;
  }
  *(undefined1 *)(in_ECX + 8) = 1;
  return 1;
}

