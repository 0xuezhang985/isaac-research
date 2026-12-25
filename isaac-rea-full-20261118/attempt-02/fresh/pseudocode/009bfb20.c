/* Static decompiler output; not original source. Address 0x009bfb20 */

void FUN_009bfb20(uint param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *in_ECX;
  int iVar4;
  
  uVar2 = in_ECX[1] - *in_ECX >> 2;
  if (uVar2 <= param_1) {
    FUN_00a112c0(8,
                 "PlayerManager::ReviveCoopPlayer() recieved invalid player index (%d), Player List Size = %d, \n"
                 ,param_1,uVar2);
    return;
  }
  if (*(char *)(*(int *)(*in_ECX + param_1 * 4) + 0x20a9) == '\0') {
    return;
  }
  FUN_007d93b0();
  iVar4 = *in_ECX;
  iVar1 = *(int *)(iVar4 + param_1 * 4);
  iVar3 = *(int *)(iVar1 + 0x1e68);
  if (((iVar3 == 0) || (*(int *)(iVar3 + 0x161c) == -1)) ||
     (*(int *)(iVar1 + 0x161c) <= *(int *)(iVar3 + 0x161c))) {
    if (iVar1 == 0) goto LAB_009bfbbd;
    if (((iVar3 == 0) || (*(int *)(iVar3 + 0x161c) == -1)) ||
       (*(int *)(iVar1 + 0x161c) <= *(int *)(iVar3 + 0x161c))) {
      iVar3 = iVar1;
    }
  }
  if (*(char *)(iVar3 + 0x20a9) != '\0') {
    FUN_00417800();
    FUN_007d93b0();
    iVar4 = *in_ECX;
  }
LAB_009bfbbd:
  iVar4 = *(int *)(*(int *)(param_1 * 4 + iVar4) + 0x1e68);
  if ((iVar4 != 0) && (*(char *)(iVar4 + 0x20a9) != '\0')) {
    FUN_007d93b0();
    return;
  }
  return;
}

