/* Static decompiler output; not original source. Address 0x00ab82e0 */

void * FUN_00ab82e0(int param_1)

{
  uint uVar1;
  float fVar2;
  void *pvVar3;
  int iVar4;
  int *in_ECX;
  int iVar5;
  int in_EDX;
  int iVar6;
  double dVar7;
  float fVar8;
  double dVar9;
  int local_20;
  int local_1c;
  int local_14;
  
  local_14 = 0;
  if ((in_ECX[3] != 1) && (in_ECX[3] != 2)) {
    return (void *)0x0;
  }
  uVar1 = in_ECX[4];
  dVar7 = (double)(uVar1 & 0x1fffff);
  if ((int)uVar1 < 0) {
    dVar7 = -dVar7;
  }
  dVar9 = ldexp(dVar7,((int)uVar1 >> 0x15 & 0x3ffU) - 0x314);
  uVar1 = in_ECX[5];
  dVar7 = (double)(uVar1 & 0x1fffff);
  if ((int)uVar1 < 0) {
    dVar7 = -dVar7;
  }
  dVar7 = ldexp(dVar7,((int)uVar1 >> 0x15 & 0x3ffU) - 0x314);
  pvVar3 = calloc(*in_ECX * in_EDX,4);
  if (in_ECX[3] == 1) {
    iVar4 = FUN_00ab8230();
    local_1c = 0;
    if (0 < in_ECX[1]) {
      do {
        if ((param_1 == 0) || (*(char *)(local_1c + in_ECX[2]) != '\0')) {
          iVar5 = *in_ECX;
          iVar6 = 0;
          local_20 = 1;
          fVar8 = 0.0;
          if (0 < iVar5) {
            do {
              fVar2 = ABS((float)*(int *)(in_ECX[8] + ((local_1c / local_20) % iVar4) * 4)) *
                      (float)dVar7 + (float)dVar9 + fVar8;
              if (in_ECX[7] != 0) {
                fVar8 = fVar2;
              }
              if (param_1 == 0) {
                *(float *)((int)pvVar3 + (iVar5 * local_14 + iVar6) * 4) = fVar2;
              }
              else {
                *(float *)((int)pvVar3 + (*(int *)(param_1 + local_14 * 4) * iVar5 + iVar6) * 4) =
                     fVar2;
              }
              iVar6 = iVar6 + 1;
              local_20 = local_20 * iVar4;
              iVar5 = *in_ECX;
            } while (iVar6 < iVar5);
          }
          local_14 = local_14 + 1;
        }
        local_1c = local_1c + 1;
      } while (local_1c < in_ECX[1]);
    }
  }
  else if ((in_ECX[3] == 2) && (0 < in_ECX[1])) {
    iVar4 = 0;
    do {
      if ((param_1 == 0) || (*(char *)(iVar4 + in_ECX[2]) != '\0')) {
        iVar5 = *in_ECX;
        iVar6 = 0;
        fVar8 = 0.0;
        if (0 < iVar5) {
          do {
            fVar2 = ABS((float)*(int *)(in_ECX[8] + (iVar5 * iVar4 + iVar6) * 4)) * (float)dVar7 +
                    (float)dVar9 + fVar8;
            if (in_ECX[7] != 0) {
              fVar8 = fVar2;
            }
            if (param_1 == 0) {
              *(float *)((int)pvVar3 + (iVar5 * local_14 + iVar6) * 4) = fVar2;
            }
            else {
              *(float *)((int)pvVar3 + (*(int *)(param_1 + local_14 * 4) * iVar5 + iVar6) * 4) =
                   fVar2;
            }
            iVar5 = *in_ECX;
            iVar6 = iVar6 + 1;
          } while (iVar6 < iVar5);
        }
        local_14 = local_14 + 1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < in_ECX[1]);
    return pvVar3;
  }
  return pvVar3;
}

