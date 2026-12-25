/* Static decompiler output; not original source. Address 0x00a8be40 */

void FUN_00a8be40(float param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  float fVar3;
  int local_8;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    local_8 = in_ECX;
    alGetSourcei(*(int *)(in_ECX + 0x10),0x1016,&local_8);
    iVar2 = 0;
    if (0 < local_8) {
      do {
        iVar1 = (**(code **)(*(int *)(in_ECX + -0x10) + 0xc))();
        *(int *)(in_ECX + 0x28) = *(int *)(in_ECX + 0x28) + iVar1;
        iVar2 = iVar2 + 1;
      } while (iVar2 < local_8);
    }
    if (local_8 != 0) {
      alGetSourcef(*(undefined4 *)(in_ECX + 0x10),0x1024,in_ECX + 0x20);
    }
    param_1 = param_1 + *(float *)(in_ECX + 0x20);
    *(float *)(in_ECX + 0x20) = param_1;
    param_1 = (float)((double)*(int *)(in_ECX + 0x28) +
                     (double)(&DAT_00bacb00)[-(*(int *)(in_ECX + 0x28) >> 0x1f)]) /
              (float)*(int *)(in_ECX + -4) + param_1;
    *(float *)(in_ECX + 4) = param_1;
    fVar3 = *(float *)(*(int *)(in_ECX + -0xc) + 0x58);
    if (param_1 <= fVar3) {
      fVar3 = param_1;
    }
    *(float *)(in_ECX + 4) = fVar3;
  }
  return;
}

