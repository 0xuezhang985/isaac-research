/* Static decompiler output; not original source. Address 0x00408d00 */

void FUN_00408d00(int param_1)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  float fVar3;
  float fVar4;
  double dVar5;
  
  fVar4 = *(float *)(in_ECX + 0x10);
  dVar5 = floor((double)fVar4);
  if (param_1 < (int)dVar5) {
    FUN_00a112c0(0x10,"Animation::AdvancePosition cannot go backward (new: %d, cur: %d)\n",param_1,
                 (int)dVar5);
    fVar4 = *(float *)(in_ECX + 0x10);
  }
  fVar3 = (float)param_1;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  if (fVar4 < fVar3) {
    do {
      dVar5 = floor((double)*(float *)(in_ECX + 0x10));
      *(float *)(in_ECX + 0x10) = (float)dVar5 + 1.0;
      FUN_00408c90();
    } while (*(float *)(in_ECX + 0x10) <= fVar3 && fVar3 != *(float *)(in_ECX + 0x10));
  }
  iVar1 = *(int *)(in_ECX + 4);
  uVar2 = 0;
  if (*(int *)(iVar1 + 0x1c) != 0) {
    do {
      FUN_00408b90();
      iVar1 = *(int *)(in_ECX + 4);
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(iVar1 + 0x1c));
  }
  uVar2 = 0;
  if (*(int *)(iVar1 + 0x24) != 0) {
    do {
      FUN_00408c10();
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(*(int *)(in_ECX + 4) + 0x24));
  }
  return;
}

