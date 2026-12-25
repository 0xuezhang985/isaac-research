/* Static decompiler output; not original source. Address 0x00408e00 */

void FUN_00408e00(void)

{
  float fVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  float10 fVar4;
  float in_XMM1_Da;
  
  fVar4 = (float10)nextafterf((float)*(int *)(*(int *)(in_ECX + 4) + 0x30),0);
  fVar1 = (float)fVar4;
  if (in_XMM1_Da <= (float)fVar4) {
    fVar1 = in_XMM1_Da;
  }
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(float *)(in_ECX + 0x10) = fVar1;
  FUN_00408c90();
  iVar2 = *(int *)(in_ECX + 4);
  uVar3 = 0;
  if (*(int *)(iVar2 + 0x1c) != 0) {
    do {
      if (((iVar2 == 0) || ((int)uVar3 < 0)) || (*(int *)(iVar2 + 0x1c) <= (int)uVar3)) {
        FUN_00a112c0(0x10,"id out of bounds\n");
      }
      *(undefined4 *)(*(int *)(in_ECX + 8) + uVar3 * 4) = 0;
      FUN_00408b90(uVar3);
      iVar2 = *(int *)(in_ECX + 4);
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(iVar2 + 0x1c));
  }
  uVar3 = 0;
  if (*(int *)(iVar2 + 0x24) != 0) {
    do {
      if (((iVar2 == 0) || ((int)uVar3 < 0)) || (*(int *)(iVar2 + 0x24) <= (int)uVar3)) {
        FUN_00a112c0(0x10,"id out of bounds\n");
      }
      *(undefined4 *)(*(int *)(in_ECX + 0xc) + uVar3 * 4) = 0;
      FUN_00408c10(uVar3);
      iVar2 = *(int *)(in_ECX + 4);
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(iVar2 + 0x24));
  }
  return;
}

