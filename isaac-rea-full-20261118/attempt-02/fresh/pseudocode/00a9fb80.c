/* Static decompiler output; not original source. Address 0x00a9fb80 */

void FUN_00a9fb80(void)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  undefined4 uVar4;
  int *in_ECX;
  uint uVar5;
  int iVar6;
  int local_c;
  int *local_8;
  
  local_8 = in_ECX;
  cVar3 = (**(code **)(*in_ECX + 0x38))();
  if (((cVar3 == '\0') && (in_ECX[10] != 0)) && (in_ECX[0xb] != 0)) {
    iVar6 = 0;
    uVar5 = 0;
    while ((alGetSourcei(*(undefined4 *)(uVar5 + DAT_00c5aadc),0x1010,&local_c), local_c == 0x1012
           || (local_c == 0x1013))) {
      uVar5 = uVar5 + 0xc;
      iVar6 = iVar6 + 1;
      if (0x2ff < uVar5) {
        return;
      }
    }
    iVar1 = *(int *)(DAT_00c5aadc + 8 + iVar6 * 0xc);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x34) == *(int *)(DAT_00c5aadc + iVar6 * 0xc))) {
      *(undefined4 *)(iVar1 + 0x34) = 0;
    }
    alSourceStop(*(undefined4 *)(DAT_00c5aadc + iVar6 * 0xc));
    alSourcei(*(undefined4 *)(DAT_00c5aadc + iVar6 * 0xc),0x1009,0);
    piVar2 = local_8;
    *(int **)(DAT_00c5aadc + 8 + iVar6 * 0xc) = local_8;
    local_8[0xd] = *(int *)(DAT_00c5aadc + iVar6 * 0xc);
    local_8 = *(int **)(DAT_00c5aadc + 4 + iVar6 * 0xc);
    iVar6 = alGetError();
    if (iVar6 == 0) {
      alSourcei(piVar2[0xd],0x1007,*(undefined1 *)((int)piVar2 + 9));
      uVar4 = (**(code **)(*piVar2 + 0x68))();
      alBufferData(local_8,piVar2[0xc],piVar2[10],piVar2[0xb],uVar4);
      alSourcei(piVar2[0xd],0x1009,local_8);
      (**(code **)(*piVar2 + 0x48))(piVar2[0xe]);
      (**(code **)(*piVar2 + 0x50))(piVar2[0xf]);
      (**(code **)(*piVar2 + 0x58))(piVar2[0x10]);
      alSourcePlay(piVar2[0xd]);
      iVar6 = alGetError();
      if (iVar6 != 0) {
        FUN_00a112c0(8,"%s encountered OpenAL error: %d\n","SoundSourcePlatformBase::Play( )",iVar6)
        ;
      }
    }
    else {
      FUN_00a112c0(8,"OpenAL error encountered when assigning source data. Error = %d\n",iVar6);
    }
  }
  return;
}

