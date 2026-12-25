/* Static decompiler output; not original source. Address 0x00aac240 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_00aac240(void)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  void *pvVar4;
  int *in_ECX;
  int iVar5;
  int iVar6;
  int *in_EDX;
  int iVar7;
  int iVar8;
  int *piVar9;
  bool bVar10;
  
  iVar5 = in_ECX[2] - in_ECX[3];
  piVar9 = (int *)(*in_ECX + in_ECX[3]);
  if (-1 < in_ECX[1]) {
    iVar8 = in_ECX[5];
    if (iVar8 == 0) {
      if (iVar5 < 0x1b) {
        return 0;
      }
      if ((*piVar9 == 0x5367674f) ||
         ((((bVar2 = (byte)*piVar9, bVar10 = bVar2 < 0x4f, bVar2 == 0x4f &&
            (bVar10 = *(byte *)((int)piVar9 + 1) < 0x67, *(byte *)((int)piVar9 + 1) == 0x67)) &&
           (bVar10 = *(byte *)((int)piVar9 + 2) < 0x67, *(byte *)((int)piVar9 + 2) == 0x67)) &&
          (bVar10 = *(byte *)((int)piVar9 + 3) < 0x53, *(byte *)((int)piVar9 + 3) == 0x53)))) {
        uVar3 = 0;
      }
      else {
        uVar3 = -(uint)bVar10 | 1;
      }
      if (uVar3 != 0) goto LAB_00aac32c;
      iVar8 = *(byte *)((int)piVar9 + 0x1a) + 0x1b;
      if (iVar5 < iVar8) {
        return 0;
      }
      iVar6 = 0;
      if (*(byte *)((int)piVar9 + 0x1a) != 0) {
        iVar7 = in_ECX[6];
        do {
          iVar1 = iVar6 + 0x1b;
          iVar6 = iVar6 + 1;
          iVar7 = iVar7 + (uint)*(byte *)((int)piVar9 + iVar1);
          in_ECX[6] = iVar7;
        } while (iVar6 < (int)(uint)*(byte *)((int)piVar9 + 0x1a));
      }
      in_ECX[5] = iVar8;
    }
    if (in_ECX[6] + iVar8 <= iVar5) {
      iVar8 = *(int *)((int)piVar9 + 0x16);
      *(undefined4 *)((int)piVar9 + 0x16) = 0;
      FUN_00aac110();
      if (iVar8 == *(int *)((int)piVar9 + 0x16)) {
        iVar5 = *in_ECX;
        iVar8 = in_ECX[3];
        if (in_EDX != (int *)0x0) {
          *in_EDX = iVar5 + iVar8;
          in_EDX[1] = in_ECX[5];
          in_EDX[2] = in_ECX[5] + iVar5 + iVar8;
          in_EDX[3] = in_ECX[6];
          iVar8 = in_ECX[3];
        }
        iVar5 = in_ECX[5];
        iVar6 = in_ECX[6];
        in_ECX[4] = 0;
        in_ECX[5] = 0;
        in_ECX[6] = 0;
        in_ECX[3] = iVar8 + iVar5 + iVar6;
        return iVar5 + iVar6;
      }
      *(int *)((int)piVar9 + 0x16) = iVar8;
LAB_00aac32c:
      iVar8 = *in_ECX;
      in_ECX[5] = 0;
      in_ECX[6] = 0;
      pvVar4 = memchr((void *)((int)piVar9 + 1),0x4f,iVar5 - 1);
      if (pvVar4 == (void *)0x0) {
        pvVar4 = (void *)(in_ECX[2] + iVar8);
      }
      in_ECX[3] = (int)pvVar4 - iVar8;
      return (int)piVar9 - (int)pvVar4;
    }
  }
  return 0;
}

