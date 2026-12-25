/* Static decompiler output; not original source. Address 0x00a90bc0 */

void FUN_00a90bc0(void)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  int in_ECX;
  float10 fVar5;
  float fVar6;
  float in_XMM1_Da;
  
  cVar3 = (**(code **)(**(int **)(in_ECX + 0x28) + 0x10))();
  if (cVar3 != '\0') {
    (**(code **)(**(int **)(in_ECX + 0x28) + 0x14))(0);
    return;
  }
  fVar5 = (float10)(**(code **)(**(int **)(in_ECX + 0x28) + 4))();
  fVar2 = (float)fVar5;
  fVar5 = (float10)(**(code **)(**(int **)(in_ECX + 0x28) + 8))();
  fVar1 = *(float *)(in_ECX + 0x58);
  fVar6 = (float)fVar5 * in_XMM1_Da + fVar2;
  if (fVar6 < fVar1) {
    (**(code **)(**(int **)(in_ECX + 0x28) + 0x14))(in_XMM1_Da);
  }
  else {
    if ((*(char *)(in_ECX + 0x4c) != '\0') && (*(char *)(in_ECX + 0x91) != '\0')) {
      iVar4 = *(int *)(in_ECX + 0x98);
      do {
        fVar6 = fVar6 - fVar1;
        iVar4 = iVar4 + 1;
      } while (fVar1 <= fVar6);
      *(int *)(in_ECX + 0x98) = iVar4;
      (**(code **)(**(int **)(in_ECX + 0x28) + 0x24))(fVar6);
      return;
    }
    if (fVar2 != fVar1) {
      (**(code **)(**(int **)(in_ECX + 0x28) + 0x14))((fVar1 - fVar2) / (float)fVar5);
      return;
    }
  }
  return;
}

