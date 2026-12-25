/* Static decompiler output; not original source. Address 0x00a7d8e0 */

uint FUN_00a7d8e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  
  alGenSources(1,param_1);
  iVar1 = alGetError();
  if (iVar1 != 0) {
    uVar2 = FUN_00a112c0(8,"OpenAL error encountered when creating source object. Error = %d\n",
                         iVar1);
    return uVar2 & 0xffffff00;
  }
  alGenBuffers(param_3,param_2);
  iVar1 = alGetError();
  if (iVar1 != 0) {
    FUN_00a112c0(8,"OpenAL error encountered when creating buffer object. Error = %d\n",iVar1);
    uVar2 = alDeleteSources(1,param_1);
    return uVar2 & 0xffffff00;
  }
  return 1;
}

