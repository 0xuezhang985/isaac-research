/* Static decompiler output; not original source. Address 0x00aac5c0 */

undefined4 FUN_00aac5c0(void)

{
  int *piVar1;
  uint *puVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  void *_Dst;
  int iVar7;
  byte bVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int *in_ECX;
  int *in_EDX;
  byte *pbVar13;
  int iVar14;
  size_t _Size;
  int iVar15;
  undefined8 uVar16;
  void *local_30;
  
  local_30 = (void *)in_EDX[2];
  _Size = in_EDX[3];
  iVar6 = *in_EDX;
  iVar15 = 0;
  cVar3 = *(char *)(iVar6 + 4);
  bVar4 = *(byte *)(iVar6 + 5);
  bVar8 = bVar4 & 2;
  uVar16 = FUN_00aabed0();
  iVar11 = *(int *)(iVar6 + 0xe);
  iVar7 = *(int *)(iVar6 + 0x12);
  uVar9 = (uint)*(byte *)(iVar6 + 0x1a);
  if ((in_ECX != (int *)0x0) && (_Dst = (void *)*in_ECX, _Dst != (void *)0x0)) {
    iVar10 = in_ECX[3];
    iVar14 = in_ECX[9];
    if (iVar10 != 0) {
      piVar1 = in_ECX + 2;
      *piVar1 = *piVar1 - iVar10;
      if (*piVar1 != 0) {
        memmove(_Dst,(void *)(iVar10 + (int)_Dst),in_ECX[2]);
      }
      in_ECX[3] = 0;
    }
    if (iVar14 != 0) {
      iVar10 = in_ECX[7];
      if (iVar10 - iVar14 != 0) {
        memmove((void *)in_ECX[4],(void *)(in_ECX[4] + iVar14 * 4),(iVar10 - iVar14) * 4);
        memmove((void *)in_ECX[5],(void *)(in_ECX[5] + iVar14 * 8),(in_ECX[7] - iVar14) * 8);
        iVar10 = in_ECX[7];
      }
      in_ECX[9] = 0;
      in_ECX[8] = in_ECX[8] - iVar14;
      in_ECX[7] = iVar10 - iVar14;
    }
    if (((iVar11 == in_ECX[0x54]) && (cVar3 == '\0')) && (iVar11 = FUN_00aac040(), iVar11 == 0)) {
      iVar11 = in_ECX[0x55];
      if (iVar7 != iVar11) {
        iVar10 = in_ECX[8];
        if (iVar10 < in_ECX[7]) {
          iVar11 = in_ECX[2];
          iVar14 = in_ECX[7] - iVar10;
          pbVar13 = (byte *)(in_ECX[4] + iVar10 * 4);
          do {
            bVar5 = *pbVar13;
            pbVar13 = pbVar13 + 4;
            iVar11 = iVar11 - (uint)bVar5;
            in_ECX[2] = iVar11;
            iVar14 = iVar14 + -1;
          } while (iVar14 != 0);
          iVar11 = in_ECX[0x55];
        }
        in_ECX[7] = iVar10;
        if (iVar11 != -1) {
          *(undefined4 *)(in_ECX[4] + iVar10 * 4) = 0x400;
          in_ECX[7] = in_ECX[7] + 1;
          in_ECX[8] = in_ECX[8] + 1;
        }
      }
      if ((((bVar4 & 1) != 0) &&
          ((in_ECX[7] < 1 || (*(int *)(in_ECX[4] + -4 + in_ECX[7] * 4) == 0x400)))) &&
         (bVar8 = 0, uVar9 != 0)) {
        do {
          uVar12 = (uint)*(byte *)(iVar15 + 0x1b + iVar6);
          iVar15 = iVar15 + 1;
          local_30 = (void *)((int)local_30 + uVar12);
          _Size = _Size - uVar12;
          if (uVar12 < 0xff) break;
        } while (iVar15 < (int)uVar9);
      }
      if (_Size != 0) {
        iVar11 = FUN_00aabfb0();
        if (iVar11 != 0) {
          return 0xffffffff;
        }
        memcpy((void *)(in_ECX[2] + *in_ECX),local_30,_Size);
        in_ECX[2] = in_ECX[2] + _Size;
      }
      local_30 = (void *)0xffffffff;
      if (iVar15 < (int)uVar9) {
        iVar11 = in_ECX[7];
        do {
          bVar5 = *(byte *)(iVar6 + 0x1b + iVar15);
          *(uint *)(in_ECX[4] + iVar11 * 4) = (uint)bVar5;
          iVar11 = in_ECX[5];
          iVar10 = in_ECX[7];
          *(undefined4 *)(iVar11 + iVar10 * 8) = 0xffffffff;
          *(undefined4 *)(iVar11 + 4 + iVar10 * 8) = 0xffffffff;
          if (bVar8 != 0) {
            puVar2 = (uint *)(in_ECX[4] + in_ECX[7] * 4);
            *puVar2 = *puVar2 | 0x100;
            bVar8 = 0;
          }
          iVar15 = iVar15 + 1;
          if (bVar5 == 0xff) {
            iVar11 = in_ECX[7] + 1;
            in_ECX[7] = iVar11;
          }
          else {
            local_30 = (void *)in_ECX[7];
            iVar11 = (int)local_30 + 1;
            in_ECX[7] = iVar11;
            in_ECX[8] = iVar11;
          }
        } while (iVar15 < (int)uVar9);
        if (local_30 != (void *)0xffffffff) {
          iVar6 = in_ECX[5];
          *(int *)(iVar6 + (int)local_30 * 8) = (int)uVar16;
          *(int *)(iVar6 + 4 + (int)local_30 * 8) = (int)((ulonglong)uVar16 >> 0x20);
        }
      }
      if ((bVar4 & 4) != 0) {
        in_ECX[0x52] = 1;
        if (0 < in_ECX[7]) {
          puVar2 = (uint *)(in_ECX[4] + -4 + in_ECX[7] * 4);
          *puVar2 = *puVar2 | 0x200;
        }
      }
      in_ECX[0x55] = iVar7 + 1;
      return 0;
    }
  }
  return 0xffffffff;
}

