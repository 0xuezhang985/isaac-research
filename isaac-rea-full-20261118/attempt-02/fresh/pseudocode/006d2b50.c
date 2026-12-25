/* Static decompiler output; not original source. Address 0x006d2b50 */

void FUN_006d2b50(void)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  int iVar3;
  int *piVar4;
  float fVar5;
  float fVar6;
  uint local_c;
  
  if (*(int *)(in_ECX + 0x31c) != 0) {
    return;
  }
  if (*(int *)(in_ECX + 0x28) == 0x3c5) {
    if ((*(uint *)(in_ECX + 0x168) & 2) == 0) {
      *(undefined4 *)(in_ECX + 0x344) = *(undefined4 *)(in_ECX + 0x33c);
      *(undefined4 *)(in_ECX + 0x348) = *(undefined4 *)(in_ECX + 0x340);
      if (*(int *)(in_ECX + 0x3f0) < 1) {
        FUN_004ce120(1);
        FUN_004ce6d0();
      }
      *(undefined1 *)(in_ECX + 0x175) = 1;
      FUN_006a9c90(1);
      iVar3 = *(int *)(in_ECX + 0x3c0);
      if ((iVar3 != 0) && (*(uint *)(iVar3 + 0x20) < *(uint *)(in_ECX + 0x20))) {
        *(undefined4 *)(iVar3 + 0x33c) = *(undefined4 *)(in_ECX + 0x33c);
        *(undefined4 *)(iVar3 + 0x340) = *(undefined4 *)(in_ECX + 0x340);
      }
      if (*(int *)(in_ECX + 0x2c) == 10) {
        piVar4 = (int *)(DAT_00c71678 + 0x1baa8);
        local_c = 0;
        if (*(int *)(DAT_00c71678 + 0x1baac) - *piVar4 >> 2 != 0) {
          do {
            iVar3 = piVar4[1];
            if (iVar3 - *piVar4 >> 2 == 0) {
              FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
              iVar3 = piVar4[1];
            }
            piVar4 = (int *)*piVar4;
            if (local_c < (uint)(iVar3 - (int)piVar4 >> 2)) {
              piVar4 = piVar4 + local_c;
            }
            iVar3 = *piVar4;
            if (*(int *)(iVar3 + 0x3d4) == in_ECX) {
              fVar5 = *(float *)(in_ECX + 0x340);
              *(float *)(iVar3 + 0x33c) = *(float *)(iVar3 + 0x2088) + *(float *)(in_ECX + 0x33c);
              *(float *)(iVar3 + 0x340) = *(float *)(iVar3 + 0x208c) + fVar5;
              *(undefined4 *)(iVar3 + 0x360) = *(undefined4 *)(in_ECX + 0x360);
              *(undefined4 *)(iVar3 + 0x364) = *(undefined4 *)(in_ECX + 0x364);
              *(undefined4 *)(iVar3 + 0x36c) = *(undefined4 *)(in_ECX + 0x36c);
            }
            local_c = local_c + 1;
            piVar4 = (int *)(DAT_00c71678 + 0x1baa8);
          } while (local_c < (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *piVar4 >> 2));
        }
      }
    }
    else {
      *(undefined4 *)(in_ECX + 0x16c) = *(undefined4 *)(in_ECX + 0x16c);
      *(uint *)(in_ECX + 0x168) = *(uint *)(in_ECX + 0x168) & 0xfffffffd;
    }
  }
  else {
    FUN_006b0eb0();
  }
  if ((*(byte *)(in_ECX + 0xf18) & 2) != 0) {
    *(undefined4 *)(in_ECX + 0xb74) = 2;
    FUN_006c2990();
    *(undefined4 *)(in_ECX + 0xb74) = 0;
  }
  FUN_006d90e0(1);
  if (((((*(uint *)(in_ECX + 0x168) & 0x20) != 0 || (*(uint *)(in_ECX + 0x16c) & 0x2000000) != 0) ||
       (0 < *(int *)(in_ECX + 0x3f0))) || (iVar3 = *(int *)(in_ECX + 0xb64), iVar3 == 1)) ||
     ((iVar3 == 0x12 || (iVar3 == 0x11)))) goto LAB_006d2dd8;
  iVar1 = *(int *)(in_ECX + 0x28);
  if (iVar1 == 0x3e) {
    if (*(int *)(in_ECX + 0x2c) != 3) {
LAB_006d2d6c:
      if (iVar1 == 0x33e) {
        if (*(int *)(in_ECX + 0x2c) != 10) goto LAB_006d2dd8;
        goto LAB_006d2d79;
      }
LAB_006d2d90:
      if ((((iVar1 != 0x371) && (iVar1 != 0x32f)) &&
          ((iVar1 != 0x33f || (*(int *)(in_ECX + 0x2c) != 0x14)))) || (iVar3 != 6))
      goto LAB_006d2dd8;
    }
    fVar5 = *(float *)(in_ECX + 0xbb0);
  }
  else {
    if (iVar1 != 0x393) goto LAB_006d2d6c;
    if (*(int *)(in_ECX + 0x2c) != 1) goto LAB_006d2d90;
LAB_006d2d79:
    fVar5 = *(float *)(in_ECX + 0xbb4);
  }
  *(float *)(in_ECX + 0x350) = fVar5 * *(float *)(in_ECX + 0x39c) * 0.5 + *(float *)(in_ECX + 0x350)
  ;
LAB_006d2dd8:
  if ((((*(int *)(in_ECX + 0x28) == 0x5c) && (*(int *)(in_ECX + 0x2c) == 1)) &&
      (iVar3 = *(int *)(in_ECX + 0xbec), iVar3 != 0)) && (cVar2 = FUN_006ac530(), cVar2 != '\0')) {
    fVar5 = *(float *)(iVar3 + 0x33c) - *(float *)(in_ECX + 0x33c);
    fVar6 = *(float *)(iVar3 + 0x340) - *(float *)(in_ECX + 0x340);
    *(float *)(in_ECX + 0x334) = fVar5;
    *(float *)(in_ECX + 0x338) = fVar6;
    *(float *)(iVar3 + 0x334) = -fVar5;
    *(float *)(iVar3 + 0x338) = -fVar6;
  }
  return;
}

