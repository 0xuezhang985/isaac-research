/* Static decompiler output; not original source. Address 0x00aeb230 */

void FUN_00aeb230(int param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  piVar1 = (int *)FUN_00ae6b50();
  LOCK();
  iVar3 = *(int *)(param_1 + 100);
  if (iVar3 == 0) {
    *(int *)(param_1 + 100) = piVar1[0x164];
    iVar3 = 0;
  }
  UNLOCK();
  if (iVar3 == 0) {
    *param_3 = *(undefined4 *)(param_2 + 0x10);
    uVar2 = param_2 - 1U & 0xffc00000;
    *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + -1;
    *(byte *)(param_2 + 0xf) = *(byte *)(param_2 + 0xf) & 0xfe;
    *(undefined4 **)(param_2 + 0x10) = param_3;
    iVar3 = *piVar1 + 0x14;
    FUN_00aec2b0(param_2,iVar3);
    if (*(int *)(uVar2 + 0x50) == 0) {
      FUN_00aebc90(uVar2,1,iVar3);
      return;
    }
    if (*(int *)(uVar2 + 0x50) == *(int *)(uVar2 + 0x48)) {
      FUN_00aeb6c0(uVar2,iVar3);
    }
  }
  return;
}

