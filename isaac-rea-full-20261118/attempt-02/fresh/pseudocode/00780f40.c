/* Static decompiler output; not original source. Address 0x00780f40 */

void FUN_00780f40(void)

{
  code *pcVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  float *pfVar9;
  undefined4 uVar10;
  int *piVar11;
  int *in_ECX;
  int iVar12;
  bool bVar13;
  bool bVar14;
  float fVar15;
  float fVar16;
  ulonglong uVar17;
  float fStack_d0;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  int iStack_b0;
  float fStack_ac;
  float fStack_a8;
  int iStack_9c;
  int local_98;
  float fStack_94;
  float fStack_90;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  undefined1 auStack_68 [8];
  float fStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  float fStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  
  if (((*(char *)((int)in_ECX + 0x20a9) == '\0') && (cVar5 = FUN_007db700(), cVar5 == '\0')) &&
     (in_ECX[0x4f0] != 0x28)) {
    if (in_ECX[0x4f0] == 0x19) {
      if ((((char)in_ECX[0x104] != '\0') && (in_ECX[0x105] < 1)) &&
         ((cVar5 = FUN_00417430(0x800,0), cVar5 == '\0' &&
          ((cVar5 = FUN_009561e0(8,in_ECX[0x586],in_ECX,0), cVar5 != '\0' &&
           (in_ECX[0x4de] = in_ECX[0x4de] | 1, 0 < in_ECX[0x7d5])))))) {
        FUN_007d7290((char)in_ECX[0x7d6]);
        *(undefined1 *)(in_ECX + 0x7d6) = *(undefined1 *)((int)in_ECX + 0x1f59);
        *(undefined1 *)((int)in_ECX + 0x1f59) = *(undefined1 *)((int)in_ECX + 0x1f5a);
        *(undefined1 *)((int)in_ECX + 0x1f5a) = *(undefined1 *)((int)in_ECX + 0x1f5b);
        *(char *)((int)in_ECX + 0x1f5b) = (char)in_ECX[0x7d7];
        *(undefined1 *)(in_ECX + 0x7d7) = *(undefined1 *)((int)in_ECX + 0x1f5d);
        *(undefined1 *)((int)in_ECX + 0x1f5d) = 0;
        FUN_007d6670();
        FUN_007d65e0(0xffffffff);
        return;
      }
    }
    else {
      iVar8 = in_ECX[0x584];
      if (iVar8 < 1) {
        cVar5 = FUN_00505cc0();
        if (((cVar5 != '\0') && (cVar5 = FUN_00417430(0x800,0), cVar5 == '\0')) &&
           (cVar5 = FUN_009561e0(8,in_ECX[0x586],in_ECX,0), cVar5 != '\0')) {
          in_ECX[0x4de] = in_ECX[0x4de] | 1;
          cVar5 = *(char *)((int)in_ECX + 0x1361);
          iVar8 = in_ECX[0x79a];
          bVar2 = 0 < in_ECX[0x775];
          bVar4 = false;
          if (iVar8 != 0) {
            cVar6 = FUN_007706e0(0x205,0);
            iVar12 = 0x1e;
            if (cVar6 != '\0') {
              iVar12 = 1;
            }
            if ((*(int *)(iVar8 + 0x1610) == iVar12) &&
               (cVar5 = '\x01', *(char *)(iVar8 + 0x1dd8) != '\0')) {
              bVar2 = true;
              bVar4 = true;
            }
          }
          iVar8 = in_ECX[0xef];
          if ((iVar8 != 0) && (*(int *)(iVar8 + 0x28) == 1)) {
            cVar6 = FUN_007706e0(0x205,0);
            iVar12 = 0x1e;
            if (cVar6 != '\0') {
              iVar12 = 1;
            }
            if ((*(int *)(iVar8 + 0x1610) == iVar12) &&
               (cVar5 = '\x01', *(char *)(iVar8 + 0x1dd8) != '\0')) {
              bVar2 = true;
              bVar4 = true;
            }
          }
          if ((((in_ECX[0x4d9] < 1) && (cVar5 == '\0')) && (in_ECX[0x584] < 1)) &&
             (cVar6 = FUN_007706e0(0x266,0), iVar8 = DAT_00c71678, cVar6 != '\0')) {
            if ((in_ECX[0x4f0] == 0x24) && (0 < in_ECX[0x76b])) {
              FUN_007d2d40(0xffffffff);
              cVar5 = '\x01';
            }
            else {
              in_ECX[0x4ef] = 0;
              pcVar1 = *(code **)(*in_ECX + 0x20);
              if (*(int *)(iVar8 + 0x26614) < 2) {
                uVar7 = FUN_00435c70();
                uVar10 = 0x3f800000;
                uVar17 = (ulonglong)uVar7;
              }
              else {
                uVar10 = 0x41000000;
                uVar17 = FUN_00435c70();
              }
              cVar5 = (*pcVar1)(uVar10,0x42820,(int)(uVar17 >> 0x20),(int)uVar17,0x1e);
              cVar5 = cVar5 != '\0';
            }
          }
          if (((0 < in_ECX[0x4d9]) || (cVar5 != '\0')) && (in_ECX[0x584] < 1)) {
            cVar6 = FUN_007706e0(0x205,0);
            iVar8 = DAT_00c71678;
            iVar12 = 0x1e;
            if (cVar6 != '\0') {
              iVar12 = 1;
            }
            in_ECX[0x584] = iVar12;
            if ((1 < *(int *)(iVar8 + 0x26614)) &&
               (iVar8 = (**(code **)(**(int **)(iVar8 + 0x26620) + 4))(), iVar8 == 3)) {
              in_ECX[0x584] = 0xf;
            }
            iVar8 = 1;
            local_98 = 1;
            cVar6 = FUN_00771550(0xa4,0);
            if (cVar6 != '\0') {
              iVar8 = FUN_007cb6e0(0xa4);
              iVar8 = iVar8 + 1;
              local_98 = iVar8;
            }
            iStack_b0 = 0;
            if (0 < iVar8) {
              do {
                FUN_00780560(&fStack_60,0);
                fStack_50 = fStack_60;
                uStack_4c = uStack_5c;
                uStack_48 = uStack_58;
                uStack_44 = uStack_54;
                fVar15 = fStack_60;
                FUN_00780ec0(fStack_60,uStack_5c,uStack_58,uStack_54);
                fStack_b8 = (float)in_ECX[0xd8] * 0.1;
                fStack_b4 = (float)in_ECX[0xd9] * 0.1;
                fStack_94 = fVar15;
                fStack_70 = fStack_b8;
                fStack_6c = fStack_b4;
                cVar6 = FUN_007706e0(0x247,0);
                if (cVar6 == '\0') {
LAB_00781520:
                  iVar8 = 0;
                  iStack_9c = 0;
                  bVar3 = false;
                  fStack_d0 = 0.0;
                  if (bVar2) {
LAB_00781539:
                    iStack_9c = 0x11;
                    fStack_94 = 1.0;
                    if (iVar8 == 0x13) {
                      iStack_9c = 0x14;
                    }
                  }
                }
                else {
                  fStack_c4 = 0.0;
                  fStack_c0 = 0.0;
                  if ((in_ECX[0x58b] != -1) &&
                     (((float)in_ECX[0x58c] != DAT_00c7b640 ||
                      ((float)in_ECX[0x58d] != DAT_00c7b644)))) {
                    fStack_c4 = (float)in_ECX[0x58d];
                    fStack_c0 = (float)in_ECX[0x58c];
                  }
                  if ((fStack_c0 == DAT_00c7b640) && (fStack_c4 == DAT_00c7b644)) goto LAB_00781520;
                  fVar15 = fStack_c0 * fStack_c0 + fStack_c4 * fStack_c4;
                  fStack_78 = fStack_c0;
                  fStack_74 = fStack_c4;
                  FUN_00435a50();
                  if (0.0 < fVar15) {
                    fStack_c0 = fStack_c0 * (1.0 / fVar15);
                    fStack_c4 = fStack_c4 * (1.0 / fVar15);
                    fStack_78 = fStack_c0;
                    fStack_74 = fStack_c4;
                  }
                  pfVar9 = (float *)FUN_007aaea0(auStack_68,&fStack_78,0);
                  fStack_b8 = fStack_c0 * 10.0 + *pfVar9;
                  fStack_b4 = fStack_c4 * 10.0 + pfVar9[1];
                  fStack_d0 = fStack_c4;
                  fStack_70 = fStack_b8;
                  fStack_6c = fStack_b4;
                  FUN_00499d60();
                  iVar8 = 0x13;
                  fStack_d0 = fStack_d0 * 57.295776;
                  iStack_9c = 0x13;
                  bVar3 = true;
                  if (bVar2) {
                    in_ECX[0xd8] = (int)((float)in_ECX[0xd8] - fStack_c0 * 5.0);
                    in_ECX[0xd9] = (int)((float)in_ECX[0xd9] - fStack_c4 * 5.0);
                    goto LAB_00781539;
                  }
                }
                uVar10 = FUN_006eef60();
                piVar11 = (int *)FUN_006fe410(4,iStack_9c,in_ECX + 0xcf,&fStack_70,in_ECX,0,uVar10,0
                                             );
                if (1 < local_98) {
                  if (bVar3) {
                    fVar15 = fStack_b8 * fStack_b8 + fStack_b4 * fStack_b4;
                    FUN_00435a50();
                    if (0.0 < fVar15) {
                      fStack_b8 = fStack_b8 * (1.0 / fVar15);
                      fStack_b4 = fStack_b4 * (1.0 / fVar15);
                    }
                    fStack_a8 = (float)in_ECX[0xcf] - fStack_b8 * 80.0;
                    fVar15 = (float)local_98;
                    fStack_bc = (float)in_ECX[0xd0] - fStack_b4 * 80.0;
                    fStack_ac = (float)(local_98 + -1);
                    fStack_90 = -(fVar15 * 3.0);
                    if (fStack_ac == 0.0) {
                      FUN_00a112c0(0x10,"Start and End parameters cannot be the same!");
                    }
                    fVar16 = ((float)iStack_b0 - 0.0) / (fStack_ac - 0.0);
                    if (fVar16 <= 0.0) {
                      fVar16 = 0.0;
                    }
                    if (1.0 <= fVar16) {
                      fVar16 = 1.0;
                    }
                    fVar16 = ((fVar15 * 3.0 - fStack_90) * fVar16 + fStack_90) * 0.017453292;
                    fVar15 = fVar16;
                    FUN_0041d540();
                    fStack_ac = fVar15;
                    FUN_0041d520();
                    piVar11[0xd0] =
                         (int)((fStack_b8 * fVar16 + fStack_b4 * fStack_ac) * 80.0 + fStack_bc);
                    piVar11[0xcf] =
                         (int)((fStack_b8 * fStack_ac - fStack_b4 * fVar16) * 80.0 + fStack_a8);
                  }
                  else {
                    iVar8 = FUN_006eef60();
                    fVar15 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                             2.3283064e-10 * 3.14;
                    fVar15 = fVar15 + fVar15;
                    fStack_bc = fVar15;
                    FUN_0041d540();
                    fStack_a8 = fVar15 * 8.0 + (float)in_ECX[0xcf];
                    FUN_0041d520();
                    fVar15 = (float)in_ECX[0xd0];
                    piVar11[0xcf] = (int)fStack_a8;
                    piVar11[0xd0] = (int)(fStack_bc * 8.0 + fVar15);
                  }
                }
                uVar7 = uStack_4c;
                piVar11[0x10d] = (int)fStack_94;
                piVar11[0x10a] = (int)fStack_d0;
                piVar11[0x10e] = (int)fStack_50;
                piVar11[0x10f] = uStack_4c;
                piVar11[0x110] = uStack_48;
                piVar11[0x111] = uStack_44;
                *(undefined1 *)((int)piVar11 + 0x463) = 1;
                fStack_ac = (float)uStack_44;
                fStack_bc = (float)(uStack_44 & DAT_00c3499c);
                fStack_90 = fStack_50;
                fStack_a8 = (float)uStack_48;
                if ((((uint)fStack_50 & DAT_00c34990) != 0 || (uStack_4c & DAT_00c34994) != 0) ||
                   ((uStack_48 & DAT_00c34998) != 0 || fStack_bc != 0.0)) {
                  FUN_00956780();
                  FUN_0092dc30(0x363,0x3f800000,2,0,0x3f800000,0);
                }
                if (1.5 <= fStack_94) {
                  piVar11[0x106] = (int)((float)piVar11[0x106] + 85.0);
                }
                if (bVar2) {
                  if (piVar11[0x1f] != 0) {
                    FUN_00408d00(*(int *)(piVar11[0x1f] + 0x30) + -1);
                  }
                  piVar11[0x104] = 0x2d;
                  piVar11[0x105] = 0x2d;
                }
                if (iStack_b0 == 0) {
                  if (!bVar4) {
                    fStack_bc = (float)(in_ECX[0x775] - 1U);
                    pfVar9 = &fStack_bc;
                    if (in_ECX[0x4d9] <= (int)(in_ECX[0x775] - 1U)) {
                      pfVar9 = (float *)(in_ECX + 0x4d9);
                    }
                    fVar15 = 0.0;
                    if (0 < (int)*pfVar9) {
                      fVar15 = *pfVar9;
                    }
                    in_ECX[0x775] = (int)fVar15;
                    FUN_007597e0(0x40);
                    iVar8 = DAT_00c71678;
                    if (*(int *)(DAT_00c71678 + 0x22ed4) != 2) {
                      *(undefined4 *)(DAT_00c71678 + 0x22ed4) = 1;
                      *(undefined4 *)(iVar8 + 0x22edc) = 2;
                    }
                  }
                  if (cVar5 == '\0') {
                    iVar8 = 99;
                    if (in_ECX[0x4d9] + -1 < 99) {
                      iVar8 = in_ECX[0x4d9] + -1;
                    }
                    iVar12 = 0;
                    if (0 < iVar8) {
                      iVar12 = iVar8;
                    }
                    in_ECX[0x4d9] = iVar12;
                    FUN_007597e0(4);
                    iVar8 = DAT_00c71678;
                    if (*(int *)(DAT_00c71678 + 0x22ed4) != 2) {
                      *(undefined4 *)(DAT_00c71678 + 0x22ed4) = 1;
                      *(undefined4 *)(iVar8 + 0x22edc) = 2;
                    }
                  }
                }
                if ((in_ECX[0xbbe] == 0) || (in_ECX[0xbbe] != 0x85)) {
                  iVar8 = FUN_007cb6e0(0x85);
                  bVar14 = false;
                  bVar13 = iVar8 == 0;
LAB_007819da:
                  if (!bVar13 && bVar14 == iVar8 < 0) goto LAB_007819e1;
                }
                else {
                  if ((char)in_ECX[0xbbc] == '\0') {
                    iVar12 = FUN_007cb6e0(0x85);
                    bVar14 = SBORROW4(iVar12,1);
                    iVar8 = iVar12 + -1;
                    bVar13 = iVar12 == 1;
                    goto LAB_007819da;
                  }
LAB_007819e1:
                  piVar11[0x104] = 0x16;
                  piVar11[0x105] = 0x16;
                  iVar8 = FUN_007cb6e0(0x85);
                  if (iVar8 == 1) {
                    fVar15 = (float)piVar11[0x106] + 15.000001;
                  }
                  else if (iVar8 == 2) {
                    fVar15 = (float)piVar11[0x106] + 30.000002;
                  }
                  else {
                    if (iVar8 != 3) goto LAB_00781a4c;
                    fVar15 = (float)piVar11[0x106] + 50.0;
                  }
                  piVar11[0x106] = (int)fVar15;
                }
LAB_00781a4c:
                if ((((uint)fStack_90 & DAT_00c34840) != 0 || (uVar7 & DAT_00c34844) != 0) ||
                   (((uint)fStack_a8 & DAT_00c34848) != 0 || ((uint)fStack_ac & DAT_00c3484c) != 0))
                {
                  piVar11[0x5a] = piVar11[0x5a] | 0x4000000;
                  piVar11[0x5b] = piVar11[0x5b];
                }
                if (iStack_b0 == 0) {
                  if (bVar3) {
                    if (iStack_9c != 0x14) {
                      fStack_d0 = 7.52497e-43;
                      goto LAB_00781b30;
                    }
                    FUN_00956780();
                    FUN_0092dc30(0x1e2,0x3f800000,4,0,0x3f800000,0);
                    fStack_d0 = 7.52497e-43;
                    FUN_00956780();
                    uVar10 = 0x3f4ccccd;
                  }
                  else {
                    fStack_d0 = 5.60519e-44;
LAB_00781b30:
                    FUN_00956780();
                    uVar10 = 0x3f800000;
                  }
                  FUN_0092dc30(fStack_d0,0x3f800000,4,0,uVar10,0);
                }
                (**(code **)(*piVar11 + 0xc))();
                iStack_b0 = iStack_b0 + 1;
              } while (iStack_b0 < local_98);
            }
          }
        }
      }
      else {
        cVar5 = FUN_00417430(0x4000,0);
        if (cVar5 == '\0') {
          in_ECX[0x584] = iVar8 + -1;
          return;
        }
      }
    }
  }
  return;
}

