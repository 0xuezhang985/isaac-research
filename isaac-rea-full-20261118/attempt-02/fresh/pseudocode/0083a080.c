/* Static decompiler output; not original source. Address 0x0083a080 */

void FUN_0083a080(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  uint uVar4;
  float fVar5;
  
  if ((char)in_ECX[0x46] != '\0') {
    if (*(char *)((int)in_ECX + 0x10d) != '\0') {
      FUN_00409030();
      FUN_00409030();
    }
    uVar4 = 0;
    iVar1 = *in_ECX;
    in_ECX[0x47] = (int)((float)in_ECX[0x48] + (float)in_ECX[0x49]);
    in_ECX[0x49] = (int)((float)in_ECX[0x48] + (float)in_ECX[0x49]);
    if (*(int *)(iVar1 + 0x1264) != 0) {
      do {
        iVar2 = *(int *)(*(int *)(iVar1 + 0x125c) + uVar4 * 4);
        iVar3 = *(int *)(iVar2 + 0x28);
        if (iVar3 == 1) {
LAB_0083a185:
          FUN_006ab440(0);
        }
        else {
          if (iVar3 != 3) {
            fVar5 = (float)in_ECX[0x48];
            if (*(int *)(iVar2 + 0x35c) == 0) {
              fVar5 = fVar5 * 0.1;
            }
            *(float *)(iVar2 + 0x33c) = fVar5 + *(float *)(iVar2 + 0x33c);
            *(float *)(iVar2 + 0x340) = *(float *)(iVar2 + 0x340) + 0.0;
            if ((iVar3 == 0x3b7) && (*(int *)(iVar2 + 0x2c) == 1)) {
              *(float *)(iVar2 + 0x334) = (float)in_ECX[0x48] + *(float *)(iVar2 + 0x334);
              *(float *)(iVar2 + 0x338) = *(float *)(iVar2 + 0x338) + 0.0;
            }
          }
          if (iVar3 == 1) goto LAB_0083a185;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)(iVar1 + 0x1264));
    }
  }
  return;
}

