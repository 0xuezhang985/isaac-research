/* Static decompiler output; not original source. Address 0x0084cc40 */

void FUN_0084cc40(int param_1,int param_2)

{
  undefined4 uVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  float fVar5;
  int in_ECX;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
  float local_24;
  uint local_20;
  float *local_1c;
  float local_18;
  
  local_24 = 1.89175e-43;
  local_20 = 0;
  do {
    iVar8 = local_20 * 0xcc;
    iVar4 = *(int *)(iVar8 + 0x114 + in_ECX);
    if (iVar4 == param_1) {
      *(int *)(iVar8 + 0x114 + in_ECX) = param_2;
      if ((-1 < (int)local_20) && (param_2 != 0)) {
        if (*(int *)(DAT_00c71678 + 0x264f8) - *(int *)(param_2 + 0x328) < 2) {
          uVar1 = *(undefined4 *)(iVar8 + 0x118 + in_ECX);
          pfVar6 = (float *)(in_ECX + 0x17c + iVar8);
          *(undefined4 *)(iVar8 + 0x118 + in_ECX) = *(undefined4 *)(param_2 + 0x1568);
          *(undefined4 *)(iVar8 + 0x120 + in_ECX) = uVar1;
          *(undefined4 *)(iVar8 + 0x11c + in_ECX) = 0;
          *(undefined4 *)(iVar8 + 0x128 + in_ECX) = 0;
          fVar10 = *(float *)(param_2 + 0x1460);
          *(undefined4 *)(iVar8 + 0x134 + in_ECX) = *(undefined4 *)(iVar8 + 300 + in_ECX);
          *(undefined4 *)(iVar8 + 0x130 + in_ECX) = 0;
          *(undefined4 *)(iVar8 + 0x13c + in_ECX) = 0;
          bVar2 = false;
          *(float *)(iVar8 + 300 + in_ECX) = 30.0 / (fVar10 + 1.0);
          uVar1 = *(undefined4 *)(iVar8 + 0x140 + in_ECX);
          *(undefined4 *)(iVar8 + 0x140 + in_ECX) = *(undefined4 *)(param_2 + 0x1470);
          *(undefined4 *)(iVar8 + 0x148 + in_ECX) = uVar1;
          *(undefined4 *)(iVar8 + 0x144 + in_ECX) = 0;
          *(undefined4 *)(iVar8 + 0x150 + in_ECX) = 0;
          fVar10 = *(float *)(param_2 + 0x1480);
          *(undefined4 *)(iVar8 + 0x15c + in_ECX) = *(undefined4 *)(iVar8 + 0x154 + in_ECX);
          *(undefined4 *)(iVar8 + 0x158 + in_ECX) = 0;
          *(undefined4 *)(iVar8 + 0x164 + in_ECX) = 0;
          *(float *)(iVar8 + 0x154 + in_ECX) = fVar10 / 40.0;
          uVar1 = *(undefined4 *)(param_2 + 0x1464);
          *(undefined4 *)(iVar8 + 0x170 + in_ECX) = *(undefined4 *)(iVar8 + 0x168 + in_ECX);
          *(undefined4 *)(iVar8 + 0x16c + in_ECX) = 0;
          *(undefined4 *)(iVar8 + 0x178 + in_ECX) = 0;
          *(undefined4 *)(iVar8 + 0x168 + in_ECX) = uVar1;
          fVar11 = *(float *)(param_2 + 0x156c);
          pfVar6[2] = *pfVar6;
          pfVar6[1] = 0.0;
          pfVar6[4] = 0.0;
        }
        else {
          fVar10 = *(float *)(param_2 + 0x1568);
          fVar11 = *(float *)(iVar8 + 0x118 + in_ECX);
          if (fVar10 == fVar11) {
LAB_0084cec8:
            *(float *)(iVar8 + 0x118 + in_ECX) = fVar10;
            pfVar6 = (float *)(in_ECX + 300 + iVar8);
            fVar11 = *(float *)(*(int *)(iVar8 + 0x114 + in_ECX) + 0x1460);
            fVar10 = *pfVar6;
          }
          else {
            iVar4 = *(int *)(iVar8 + 0x128 + in_ECX);
            if (0x1e < iVar4) {
              if (iVar4 < 0x87) {
                iVar4 = 0x87;
              }
              *(int *)(iVar8 + 0x128 + in_ECX) = iVar4;
              *(float *)(iVar8 + 0x11c + in_ECX) = fVar10 - *(float *)(iVar8 + 0x120 + in_ECX);
              goto LAB_0084cec8;
            }
            *(float *)(iVar8 + 0x120 + in_ECX) = fVar11;
            *(float *)(iVar8 + 0x11c + in_ECX) = fVar10 - fVar11;
            if (*(float *)(iVar8 + 0x124 + in_ECX) <= ABS(fVar10 - fVar11)) {
              *(undefined4 *)(iVar8 + 0x128 + in_ECX) = 0x96;
            }
            *(float *)(iVar8 + 0x118 + in_ECX) = fVar10;
            fVar11 = *(float *)(param_2 + 0x1460);
            pfVar6 = (float *)(in_ECX + 300 + iVar8);
            fVar10 = *pfVar6;
          }
          fVar11 = 30.0 / (fVar11 + 1.0);
          if (fVar11 == fVar10) {
            *pfVar6 = fVar11;
LAB_0084cf67:
            pfVar7 = (float *)(in_ECX + 0x140 + iVar8);
            fVar10 = *pfVar7;
          }
          else {
            fVar5 = pfVar6[4];
            if (0x1e < (int)fVar5) {
              pfVar6[1] = fVar11 - pfVar6[2];
              if ((int)fVar5 < 0x87) {
                fVar5 = 1.89175e-43;
              }
              pfVar6[4] = fVar5;
              *pfVar6 = fVar11;
              goto LAB_0084cf67;
            }
            pfVar6[2] = fVar10;
            pfVar6[1] = fVar11 - fVar10;
            if (pfVar6[3] <= ABS(fVar11 - fVar10)) {
              pfVar6[4] = 2.10195e-43;
            }
            pfVar7 = (float *)(in_ECX + 0x140 + iVar8);
            *pfVar6 = fVar11;
            fVar10 = *pfVar7;
          }
          fVar11 = *(float *)(*(int *)(iVar8 + 0x114 + in_ECX) + 0x1470);
          if (fVar11 == fVar10) {
            *pfVar7 = fVar11;
LAB_0084cff2:
            pfVar6 = (float *)(in_ECX + 0x154 + iVar8);
            fVar10 = *pfVar6;
          }
          else {
            fVar5 = pfVar7[4];
            if (0x1e < (int)fVar5) {
              pfVar7[1] = fVar11 - pfVar7[2];
              if ((int)fVar5 < 0x87) {
                fVar5 = 1.89175e-43;
              }
              pfVar7[4] = fVar5;
              *pfVar7 = fVar11;
              goto LAB_0084cff2;
            }
            pfVar7[2] = fVar10;
            pfVar7[1] = fVar11 - fVar10;
            if (pfVar7[3] <= ABS(fVar11 - fVar10)) {
              pfVar7[4] = 2.10195e-43;
            }
            pfVar6 = (float *)(in_ECX + 0x154 + iVar8);
            *pfVar7 = fVar11;
            fVar10 = *pfVar6;
          }
          fVar11 = *(float *)(*(int *)(iVar8 + 0x114 + in_ECX) + 0x1480) / 40.0;
          if (fVar11 == fVar10) {
            *pfVar6 = fVar11;
LAB_0084d081:
            pfVar7 = (float *)(in_ECX + 0x168 + iVar8);
            fVar10 = *pfVar7;
          }
          else {
            fVar5 = pfVar6[4];
            if (0x1e < (int)fVar5) {
              pfVar6[1] = fVar11 - pfVar6[2];
              if ((int)fVar5 < 0x87) {
                fVar5 = 1.89175e-43;
              }
              pfVar6[4] = fVar5;
              *pfVar6 = fVar11;
              goto LAB_0084d081;
            }
            pfVar6[2] = fVar10;
            pfVar6[1] = fVar11 - fVar10;
            if (pfVar6[3] <= ABS(fVar11 - fVar10)) {
              pfVar6[4] = 2.10195e-43;
            }
            pfVar7 = (float *)(in_ECX + 0x168 + iVar8);
            *pfVar6 = fVar11;
            fVar10 = *pfVar7;
          }
          fVar11 = *(float *)(*(int *)(iVar8 + 0x114 + in_ECX) + 0x1464);
          if (fVar11 == fVar10) {
            *pfVar7 = fVar11;
LAB_0084d10c:
            pfVar6 = (float *)(in_ECX + 0x17c + iVar8);
            fVar10 = *pfVar6;
          }
          else {
            fVar5 = pfVar7[4];
            if (0x1e < (int)fVar5) {
              pfVar7[1] = fVar11 - pfVar7[2];
              if ((int)fVar5 < 0x87) {
                fVar5 = 1.89175e-43;
              }
              pfVar7[4] = fVar5;
              *pfVar7 = fVar11;
              goto LAB_0084d10c;
            }
            pfVar7[2] = fVar10;
            pfVar7[1] = fVar11 - fVar10;
            if (pfVar7[3] <= ABS(fVar11 - fVar10)) {
              pfVar7[4] = 2.10195e-43;
            }
            pfVar6 = (float *)(in_ECX + 0x17c + iVar8);
            *pfVar7 = fVar11;
            fVar10 = *pfVar6;
          }
          bVar2 = true;
          fVar11 = *(float *)(*(int *)(iVar8 + 0x114 + in_ECX) + 0x156c);
          if (fVar11 != fVar10) {
            fVar5 = pfVar6[4];
            if ((int)fVar5 < 0x1f) {
              pfVar6[2] = fVar10;
              pfVar6[1] = fVar11 - fVar10;
              if (pfVar6[3] <= ABS(fVar11 - fVar10)) {
                pfVar6[4] = 2.10195e-43;
              }
            }
            else {
              pfVar6[1] = fVar11 - pfVar6[2];
              if ((int)fVar5 < 0x87) {
                fVar5 = 1.89175e-43;
              }
              pfVar6[4] = fVar5;
            }
            bVar2 = true;
          }
        }
        *pfVar6 = fVar11;
        fVar9 = (float10)FUN_007f92b0();
        local_18 = (float)fVar9;
        if (local_18 <= 0.0) {
          local_18 = 0.0;
        }
        if (1.0 <= local_18) {
          local_18 = 1.0;
        }
        fVar10 = local_18;
        cVar3 = FUN_00749830();
        if (cVar3 == '\0') {
          fVar10 = 0.0;
          local_18 = 0.0;
        }
        FUN_007f96f0();
        if (*(char *)(in_ECX + 0x2ac) == '\0') {
          fVar11 = *(float *)(iVar8 + 400 + in_ECX);
          fVar5 = (1.0 - fVar10) * local_18 * 100.0;
          if (!bVar2) {
            *(float *)(iVar8 + 0x198 + in_ECX) = fVar11;
            *(float *)(iVar8 + 400 + in_ECX) = fVar5;
            local_18 = local_18 * fVar10 * 100.0;
            goto LAB_0084d33e;
          }
          if (fVar5 == fVar11) {
LAB_0084d460:
            local_1c = (float *)(in_ECX + 0x1a4 + iVar8);
            *(float *)(iVar8 + 400 + in_ECX) = fVar5;
            fVar11 = *local_1c;
          }
          else {
            iVar4 = *(int *)(iVar8 + 0x1a0 + in_ECX);
            if (0x1e < iVar4) {
              if (iVar4 < 0x87) {
                iVar4 = 0x87;
              }
              *(int *)(iVar8 + 0x1a0 + in_ECX) = iVar4;
              *(float *)(iVar8 + 0x194 + in_ECX) = fVar5 - *(float *)(iVar8 + 0x198 + in_ECX);
              goto LAB_0084d460;
            }
            *(float *)(iVar8 + 0x198 + in_ECX) = fVar11;
            *(float *)(iVar8 + 0x194 + in_ECX) = fVar5 - fVar11;
            if (*(float *)(iVar8 + 0x19c + in_ECX) <= ABS(fVar5 - fVar11)) {
              *(undefined4 *)(iVar8 + 0x1a0 + in_ECX) = 0x96;
            }
            local_1c = (float *)(in_ECX + 0x1a4 + iVar8);
            *(float *)(iVar8 + 400 + in_ECX) = fVar5;
            fVar11 = *local_1c;
          }
          local_18 = local_18 * fVar10 * 100.0;
          if (local_18 == fVar11) goto LAB_0084d4c3;
LAB_0084d484:
          if ((int)local_1c[4] < 0x1f) {
            local_1c[2] = fVar11;
            local_1c[1] = local_18 - fVar11;
            if (local_1c[3] <= ABS(local_18 - fVar11)) {
              local_1c[4] = 2.10195e-43;
            }
          }
          else {
            local_1c[1] = local_18 - local_1c[2];
            fVar10 = local_1c[4];
            if ((int)local_1c[4] < 0x87) {
              fVar10 = local_24;
            }
            local_1c[4] = fVar10;
          }
        }
        else {
          fVar10 = *(float *)(iVar8 + 400 + in_ECX);
          local_18 = local_18 * 100.0;
          if (bVar2) {
            if (local_18 == fVar10) {
LAB_0084d2d1:
              local_1c = (float *)(in_ECX + 0x1a4 + iVar8);
              *(float *)(iVar8 + 400 + in_ECX) = local_18;
              fVar11 = *local_1c;
            }
            else {
              iVar4 = *(int *)(iVar8 + 0x1a0 + in_ECX);
              if (0x1e < iVar4) {
                if (iVar4 < 0x87) {
                  iVar4 = 0x87;
                }
                *(int *)(iVar8 + 0x1a0 + in_ECX) = iVar4;
                *(float *)(iVar8 + 0x194 + in_ECX) = local_18 - *(float *)(iVar8 + 0x198 + in_ECX);
                goto LAB_0084d2d1;
              }
              *(float *)(iVar8 + 0x198 + in_ECX) = fVar10;
              *(float *)(iVar8 + 0x194 + in_ECX) = local_18 - fVar10;
              if (*(float *)(iVar8 + 0x19c + in_ECX) <= ABS(local_18 - fVar10)) {
                *(undefined4 *)(iVar8 + 0x1a0 + in_ECX) = 0x96;
              }
              *(float *)(iVar8 + 400 + in_ECX) = local_18;
              local_1c = (float *)(in_ECX + 0x1a4 + iVar8);
              fVar11 = *local_1c;
            }
            if (local_18 != fVar11) goto LAB_0084d484;
          }
          else {
            *(float *)(iVar8 + 0x198 + in_ECX) = fVar10;
            *(float *)(iVar8 + 400 + in_ECX) = local_18;
LAB_0084d33e:
            local_1c = (float *)(in_ECX + 0x1a4 + iVar8);
            *(undefined4 *)(iVar8 + 0x1a0 + in_ECX) = 0;
            *(undefined4 *)(iVar8 + 0x194 + in_ECX) = 0;
            local_1c[2] = *local_1c;
            local_1c[1] = 0.0;
            local_1c[4] = 0.0;
          }
        }
LAB_0084d4c3:
        *local_1c = local_18;
        iVar4 = DAT_00c71678;
        fVar10 = *(float *)(iVar8 + 0x1b8 + in_ECX);
        if (bVar2) {
          if (fVar10 == 0.0) {
LAB_0084d5c7:
            *(undefined4 *)(iVar8 + 0x1b8 + in_ECX) = 0;
            pfVar6 = (float *)(in_ECX + 0x1cc + iVar8);
            fVar10 = *pfVar6;
          }
          else {
            iVar4 = *(int *)(iVar8 + 0x1c8 + in_ECX);
            if (0x1e < iVar4) {
              if (iVar4 < 0x87) {
                iVar4 = 0x87;
              }
              *(int *)(iVar8 + 0x1c8 + in_ECX) = iVar4;
              *(float *)(iVar8 + 0x1bc + in_ECX) = 0.0 - *(float *)(iVar8 + 0x1c0 + in_ECX);
              goto LAB_0084d5c7;
            }
            *(float *)(iVar8 + 0x1c0 + in_ECX) = fVar10;
            *(float *)(iVar8 + 0x1bc + in_ECX) = 0.0 - fVar10;
            if (*(float *)(iVar8 + 0x1c4 + in_ECX) <= ABS(0.0 - fVar10)) {
              *(undefined4 *)(iVar8 + 0x1c8 + in_ECX) = 0x96;
            }
            *(undefined4 *)(iVar8 + 0x1b8 + in_ECX) = 0;
            pfVar6 = (float *)(in_ECX + 0x1cc + iVar8);
            fVar10 = *pfVar6;
          }
          fVar11 = *(float *)(DAT_00c71678 + 0x1adb4) * 100.0;
          if (fVar11 != fVar10) {
            fVar5 = pfVar6[4];
            if ((int)fVar5 < 0x1f) {
              pfVar6[2] = fVar10;
              pfVar6[1] = fVar11 - fVar10;
              if (pfVar6[3] <= ABS(fVar11 - fVar10)) {
                pfVar6[4] = 2.10195e-43;
                *pfVar6 = fVar11;
                goto LAB_0084d698;
              }
            }
            else {
              pfVar6[1] = fVar11 - pfVar6[2];
              if ((int)fVar5 < 0x87) {
                fVar5 = 1.89175e-43;
              }
              pfVar6[4] = fVar5;
            }
          }
          *pfVar6 = fVar11;
        }
        else {
          pfVar6 = (float *)(in_ECX + 0x1cc + iVar8);
          *(float *)(iVar8 + 0x1c0 + in_ECX) = fVar10;
          *(undefined4 *)(iVar8 + 0x1bc + in_ECX) = 0;
          *(undefined4 *)(iVar8 + 0x1c8 + in_ECX) = 0;
          *(undefined4 *)(iVar8 + 0x1b8 + in_ECX) = 0;
          fVar10 = *(float *)(iVar4 + 0x1adb4);
          pfVar6[2] = *pfVar6;
          pfVar6[1] = 0.0;
          pfVar6[4] = 0.0;
          *pfVar6 = fVar10 * 100.0;
        }
      }
    }
    else if (iVar4 == param_2) {
      *(int *)(iVar8 + 0x114 + in_ECX) = param_1;
      FUN_0084ca00(local_20,0xffffffff,local_20);
    }
LAB_0084d698:
    local_20 = local_20 + 1;
    if (1 < local_20) {
      return;
    }
  } while( true );
}

