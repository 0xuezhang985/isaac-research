/* Static decompiler output; not original source. Address 0x009306c0 */

void FUN_009306c0(char param_1)

{
  void *_Src;
  int *piVar1;
  bool bVar2;
  uint *in_ECX;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint local_14;
  
  if (*(char *)((int)in_ECX + 0x11) == '\0') {
    uVar4 = in_ECX[2];
    do {
      uVar3 = in_ECX[1];
      bVar2 = false;
      uVar4 = (int)(uVar4 - uVar3) >> 4;
      local_14 = uVar4 - 1;
      if (uVar4 <= local_14) {
        return;
      }
      iVar5 = local_14 * 0x10;
      do {
        piVar1 = *(int **)(iVar5 + uVar3);
        if ((param_1 != '\0') || ((char)piVar1[0x2d] == '\0')) {
          iVar6 = *piVar1;
          if ((((iVar6 == 1) || ((iVar6 == 3 || (iVar6 == 4)))) && (piVar1[1] == 0x75)) &&
             (uVar4 = in_ECX[5], *(char *)(uVar4 + 0x20a9) == '\0')) {
            iVar6 = 0;
            if (0 < *(int *)(uVar4 + 0x1340)) {
              iVar6 = *(int *)(uVar4 + 0x1344);
            }
            if (*(int *)(uVar4 + 0x1d88) + *(int *)(uVar4 + 0x134c) + iVar6 <=
                (int)((*(int *)(uVar4 + 0x13c0) == 5) + 1)) goto LAB_009307de;
          }
          *in_ECX = *in_ECX | piVar1[0x15];
          iVar6 = ((int *)(iVar5 + uVar3))[1];
          _Src = (void *)((int)(uVar3 + iVar5) + 0x10);
          memmove((void *)(uVar3 + iVar5),_Src,in_ECX[2] - (int)_Src);
          in_ECX[2] = in_ECX[2] - 0x10;
          if (in_ECX[5] == 0) {
            FUN_007ea1a0(piVar1,0);
          }
          else {
            FUN_00793970(piVar1,iVar6);
          }
          *(undefined1 *)(in_ECX + 4) = 1;
          bVar2 = true;
        }
LAB_009307de:
        uVar4 = in_ECX[2];
        iVar5 = iVar5 + -0x10;
        uVar3 = in_ECX[1];
        local_14 = local_14 - 1;
      } while (local_14 < (uint)((int)(uVar4 - uVar3) >> 4));
    } while (bVar2);
  }
  return;
}

