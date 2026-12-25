/* Static decompiler output; not original source. Address 0x00aa02b0 */

uint FUN_00aa02b0(void)

{
  int iVar1;
  uint uVar2;
  int *in_ECX;
  int iVar3;
  int *piVar4;
  undefined4 local_10;
  undefined4 local_c;
  
  iVar3 = 4;
  piVar4 = in_ECX + 0x19;
  do {
    local_10 = 0x10000;
    local_c = 0;
    iVar1 = FUN_00a230b0(0,&local_10);
    piVar4[-1] = iVar1;
    if (((char)in_ECX[0x24] == '\0') && (iVar1 != 0)) {
      iVar1 = (**(code **)(*in_ECX + 0x6c))(iVar1);
      if (iVar1 < 1) {
        piVar4[-2] = 0;
        if ((iVar1 == 0) && (*(char *)((int)in_ECX + 9) == '\0')) {
          *(undefined1 *)(in_ECX + 0x24) = 1;
        }
      }
      else {
        *piVar4 = iVar1;
        piVar4[-2] = 2;
      }
    }
    piVar4 = piVar4 + 3;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  alGenSources(1,in_ECX + 0xd);
  iVar3 = alGetError();
  if (iVar3 != 0) {
    uVar2 = FUN_00a112c0(8,"OpenAL error encountered when creating source object. Error = %d\n",
                         iVar3);
    return uVar2 & 0xffffff00;
  }
  alGenBuffers(4,in_ECX + 0x11);
  iVar3 = alGetError();
  if (iVar3 != 0) {
    FUN_00a112c0(8,"OpenAL error encountered when creating buffer object. Error = %d\n",iVar3);
    uVar2 = alDeleteSources(1,in_ECX + 0xd);
    return uVar2 & 0xffffff00;
  }
  *(undefined1 *)(in_ECX + 2) = 1;
  return 1;
}

