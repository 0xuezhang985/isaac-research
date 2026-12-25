/* Static decompiler output; not original source. Address 0x00930820 */

void FUN_00930820(void)

{
  void *_Src;
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint *in_ECX;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  
  if (*(char *)((int)in_ECX + 0x11) == '\0') {
    *in_ECX = 0;
    uVar7 = in_ECX[1];
    uVar3 = (int)(in_ECX[2] - uVar7) >> 4;
    uVar6 = uVar3 - 1;
    if (uVar6 < uVar3) {
      iVar8 = uVar6 * 0x10;
      do {
        iVar4 = *(int *)(iVar8 + 8 + uVar7);
        if ((0 < iVar4) && (iVar4 = iVar4 + -1, *(int *)(iVar8 + 8 + uVar7) = iVar4, iVar4 == 0)) {
          piVar5 = *(int **)(iVar8 + uVar7);
          if (((piVar5 != (int *)0x0) &&
              (((iVar4 = *piVar5, iVar4 == 1 || (iVar4 == 3)) || (iVar4 == 4)))) &&
             ((piVar5[1] == 0x3a && (*(int *)(iVar8 + 0xc + uVar7) == 0)))) {
            FUN_00956780();
            FUN_0092dc30(0x403,0x3f800000,2,0,0x3f800000,0);
            piVar5 = *(int **)(iVar8 + uVar7);
          }
          *in_ECX = *in_ECX | piVar5[0x15];
          uVar1 = *(undefined4 *)(iVar8 + uVar7);
          uVar2 = *(undefined4 *)(iVar8 + 4 + uVar7);
          _Src = (void *)((int)(in_ECX[1] + iVar8) + 0x10);
          memmove((void *)(in_ECX[1] + iVar8),_Src,in_ECX[2] - (int)_Src);
          in_ECX[2] = in_ECX[2] - 0x10;
          if (in_ECX[5] == 0) {
            FUN_007ea1a0(uVar1,0);
          }
          else {
            FUN_00793970(uVar1,uVar2);
          }
          *(undefined1 *)(in_ECX + 4) = 1;
        }
        uVar6 = uVar6 - 1;
        uVar7 = in_ECX[1];
        iVar8 = iVar8 + -0x10;
      } while (uVar6 < (uint)((int)(in_ECX[2] - uVar7) >> 4));
    }
  }
  return;
}

