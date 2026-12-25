/* Static decompiler output; not original source. Address 0x004aaef0 */

void FUN_004aaef0(void)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  uint uVar5;
  float local_8;
  
  local_8 = 0.0;
  fVar1 = *(float *)(in_ECX + 0x3a0);
  fVar2 = *(float *)(in_ECX + 0x3a4);
  iVar3 = FUN_0040ace0("Distortion");
  if (iVar3 != 0) {
    local_8 = *(float *)(iVar3 + 0x18);
  }
  if (0 < *(int *)(in_ECX + 0xbc4)) {
    local_8 = local_8 + 3.0;
  }
  iVar4 = *(int *)(in_ECX + 0xbc4) - ((int)fVar2 - (int)fVar1);
  iVar3 = 0;
  if (0 < iVar4) {
    iVar3 = iVar4;
  }
  uVar5 = 0;
  *(int *)(in_ECX + 0xbc4) = iVar3;
  if (*(int *)(in_ECX + 200) != 0) {
    do {
      iVar3 = FUN_0040b220(uVar5);
      uVar5 = uVar5 + 1;
      *(float *)(iVar3 + 0x58) = local_8;
    } while (uVar5 < *(uint *)(in_ECX + 200));
  }
  return;
}

