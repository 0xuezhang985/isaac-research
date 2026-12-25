/* Static decompiler output; not original source. Address 0x00a8d580 */

float10 FUN_00a8d580(void)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  double dVar5;
  double dVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  longlong lVar11;
  bool bVar12;
  char cVar13;
  undefined4 *puVar14;
  int iVar15;
  float *_Dst;
  uint uVar16;
  int *in_ECX;
  float *pfVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  undefined1 auVar21 [16];
  undefined1 *local_48;
  uint local_18;
  uint local_14;
  
  if (*(char *)((int)in_ECX + 0x91) != '\0') {
    return (float10)-1.0;
  }
  iVar7 = in_ECX[0x29];
  local_48 = &DAT_bf800000;
  bVar12 = false;
  dVar5 = (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)];
  iVar8 = in_ECX[0x149];
  dVar6 = (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)];
  fVar2 = (float)in_ECX[0x1c];
  iVar9 = *(int *)(in_ECX[7] + 4);
  fVar3 = (float)in_ECX[0x1c];
  puVar14 = (undefined4 *)
            FUN_00a648b0(-(uint)((int)((ulonglong)(uint)in_ECX[0x2a] * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)(uint)in_ECX[0x2a] * 4),0);
  *puVar14 = 0;
LAB_00a8d666:
  iVar20 = in_ECX[0x110];
  if ((-1 < iVar20) && (iVar15 = in_ECX[0x10f], iVar20 < iVar15)) {
    iVar10 = in_ECX[0x10b];
    iVar18 = 0;
    if (0 < *(int *)(iVar10 + 4)) {
      do {
        *(int *)(in_ECX[0x10d] + iVar18 * 4) =
             *(int *)(in_ECX[0x10c] + iVar18 * 4) + in_ECX[0x110] * 4;
        iVar18 = iVar18 + 1;
      } while (iVar18 < *(int *)(iVar10 + 4));
      iVar20 = in_ECX[0x110];
      iVar15 = in_ECX[0x10f];
    }
    iVar10 = in_ECX[0x10d];
    iVar15 = iVar15 - iVar20;
    if (iVar15 != 0) {
      if (0 < iVar15) {
        iVar20 = in_ECX[0x2a];
        fVar4 = (float)in_ECX[0x12];
        lVar11 = (ulonglong)(uint)(iVar20 * iVar15) * 4;
        _Dst = (float *)FUN_00a648b0(-(uint)((int)((ulonglong)lVar11 >> 0x20) != 0) | (uint)lVar11,0
                                    );
        memset(_Dst,0,iVar20 * iVar15 * 4);
        if (1.0 <= fVar4) {
          if (0.0 < fVar4) {
            uVar16 = in_ECX[0x2a];
            iVar20 = 0;
            pfVar17 = _Dst;
            do {
              uVar19 = 0;
              if (uVar16 != 0) {
                do {
                  iVar18 = uVar19 * 4;
                  uVar19 = uVar19 + 1;
                  *pfVar17 = *(float *)(*(int *)(iVar10 + iVar18) + iVar20 * 4);
                  pfVar17 = pfVar17 + 1;
                  uVar16 = in_ECX[0x2a];
                } while (uVar19 < uVar16);
              }
              iVar20 = iVar20 + 1;
            } while (iVar20 < iVar15);
          }
        }
        else {
          uVar16 = in_ECX[0x2a];
          iVar20 = 0;
          pfVar17 = _Dst;
          do {
            uVar19 = 0;
            if (uVar16 != 0) {
              do {
                iVar18 = uVar19 * 4;
                uVar19 = uVar19 + 1;
                *pfVar17 = fVar4 * *(float *)(*(int *)(iVar10 + iVar18) + iVar20 * 4);
                pfVar17 = pfVar17 + 1;
                uVar16 = in_ECX[0x2a];
              } while (uVar19 < uVar16);
            }
            iVar20 = iVar20 + 1;
          } while (iVar20 < iVar15);
        }
        FUN_00aadbf0(_Dst,in_ECX[0x2a] * iVar15);
        in_ECX[0x148] = in_ECX[0x148] + iVar15;
        if (bVar12) {
          local_48 = (undefined1 *)((float)iVar15 / (float)in_ECX[0x104] + (float)local_48);
        }
        if (in_ECX[0x110] + iVar15 <= in_ECX[0x10f]) {
          in_ECX[0x110] = in_ECX[0x110] + iVar15;
        }
      }
      goto LAB_00a8d666;
    }
  }
  piVar1 = in_ECX + 0x38;
  if (((piVar1 == (int *)0x0) || (*piVar1 == 0)) || (iVar20 = FUN_00aac980(piVar1), iVar20 < 1)) {
    if (((float)iVar9 / fVar3 + 1.0 <=
         (float)((double)in_ECX[0x148] + (double)(&DAT_00bacb00)[-(in_ECX[0x148] >> 0x1f)]) *
         (1.0 / (float)((double)iVar7 + dVar5)) - (float)((double)iVar8 + dVar6) / fVar2) ||
       (cVar13 = (**(code **)(*in_ECX + 0xc))(), cVar13 == '\0')) {
      return (float10)(float)local_48;
    }
  }
  else {
    iVar20 = FUN_00aada30();
    if (iVar20 == 0) {
      auVar21 = ZEXT816(0);
      if ((0.0 <= (float)local_48) || ((int)local_14 < 0)) {
        if (0.0 <= (float)local_48) {
          bVar12 = true;
        }
      }
      else if ((local_18 & local_14) == 0xffffffff) {
        local_48 = &DAT_bf800000;
      }
      else {
        FUN_00aefe80();
        local_48 = (undefined1 *)(float)(auVar21._0_8_ / (double)*(int *)(in_ECX[0x10b] + 8));
      }
      FUN_00aad3b0();
    }
  }
  goto LAB_00a8d666;
}

