/* Static decompiler output; not original source. Address 0x00a7d960 */

bool FUN_00a7d960(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  uint in_ECX;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint local_8;
  
  iVar4 = 0;
  uVar3 = 0;
  local_8 = in_ECX;
  while( true ) {
    alGetSourcei(*(undefined4 *)(*(int *)(in_ECX + 0x3c) + uVar3),0x1010,&local_8);
    if ((local_8 != 0x1012) && (local_8 != 0x1013)) break;
    uVar3 = uVar3 + 0xc;
    iVar4 = iVar4 + 1;
    if (0x2ff < uVar3) {
      return false;
    }
  }
  iVar2 = *(int *)(in_ECX + 0x3c);
  iVar1 = *(int *)(iVar2 + 8 + iVar4 * 0xc);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x34) == *(int *)(iVar2 + iVar4 * 0xc))) {
    *(undefined4 *)(iVar1 + 0x34) = 0;
    iVar2 = *(int *)(in_ECX + 0x3c);
  }
  alSourceStop(*(undefined4 *)(iVar2 + iVar4 * 0xc));
  alSourcei(*(undefined4 *)(*(int *)(in_ECX + 0x3c) + iVar4 * 0xc),0x1009,0);
  *(undefined4 *)(*(int *)(in_ECX + 0x3c) + 8 + iVar4 * 0xc) = param_3;
  *param_1 = *(undefined4 *)(*(int *)(in_ECX + 0x3c) + iVar4 * 0xc);
  *param_2 = *(undefined4 *)(*(int *)(in_ECX + 0x3c) + 4 + iVar4 * 0xc);
  iVar4 = alGetError();
  if (iVar4 != 0) {
    FUN_00a112c0(8,"OpenAL error encountered when assigning source data. Error = %d\n",iVar4);
  }
  return iVar4 == 0;
}

