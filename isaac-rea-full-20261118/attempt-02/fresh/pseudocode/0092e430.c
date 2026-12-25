/* Static decompiler output; not original source. Address 0x0092e430 */

void FUN_0092e430(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int *in_ECX;
  int iVar4;
  int iVar5;
  float fVar6;
  uint local_10;
  uint local_c;
  
  local_10 = 0;
  iVar3 = *in_ECX;
  iVar4 = in_ECX[1] - iVar3 >> 0x1f;
  if ((in_ECX[1] - iVar3) / 0x1b8 + iVar4 != iVar4) {
    iVar4 = 0;
    do {
      local_c = 0;
      iVar5 = iVar4;
      if (*(int *)(iVar4 + 400 + iVar3) != 0) {
        do {
          if ((*(char *)(iVar4 + 0x198 + iVar3) != '\0') &&
             (piVar1 = *(int **)(iVar5 + 0x20 + iVar3), piVar1 != (int *)0x0)) {
            if ((*(char *)(iVar5 + 0x29 + iVar3) != '\0') &&
               (cVar2 = (**(code **)(*piVar1 + 0x38))(), cVar2 != '\0')) {
              *(undefined1 *)(iVar5 + 0x29 + iVar3) = 0;
            }
            cVar2 = (**(code **)(**(int **)(iVar5 + 0x20 + iVar3) + 0x38))();
            if ((cVar2 != '\0') || (*(char *)(iVar5 + 0x29 + iVar3) != '\0')) {
              fVar6 = (float)in_ECX[4];
              iVar3 = *in_ECX;
              if (fVar6 <= 0.0) {
                fVar6 = 0.0;
              }
              fVar6 = fVar6 * *(float *)(iVar4 + 0x194 + iVar3) * *(float *)(DAT_00c7169c + 0x2a358)
              ;
              *(float *)(iVar5 + 0x2c + iVar3) = fVar6;
              piVar1 = *(int **)(iVar5 + 0x20 + iVar3);
              if (piVar1 != (int *)0x0) {
                (**(code **)(*piVar1 + 0x48))(fVar6);
              }
            }
          }
          local_c = local_c + 1;
          iVar3 = *in_ECX;
          iVar5 = iVar5 + 0x38;
        } while (local_c < *(uint *)(iVar4 + 400 + iVar3));
      }
      local_10 = local_10 + 1;
      iVar4 = iVar4 + 0x1b8;
    } while (local_10 < (uint)((in_ECX[1] - iVar3) / 0x1b8));
  }
  return;
}

