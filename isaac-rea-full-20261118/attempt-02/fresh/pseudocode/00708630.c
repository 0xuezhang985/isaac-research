/* Static decompiler output; not original source. Address 0x00708630 */

void FUN_00708630(void)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  int *in_ECX;
  int *piVar7;
  int iVar8;
  float fVar9;
  float local_24;
  float local_20 [2];
  float local_18;
  float local_14;
  undefined1 local_10 [12];
  
  local_20[0] = 0.0;
  iVar6 = in_ECX[0x60c0];
  local_24 = 0.0;
  bVar1 = false;
  local_14 = 0.0;
  local_18 = 1.0;
  if ((((iVar6 != 0) && (in_ECX[0x9a72] != 2)) && (in_ECX[0x9a72] != 3)) &&
     ((*in_ECX != 9 && (*in_ECX != 0xd)))) {
    if ((*(int *)(iVar6 + 8) == 5) &&
       ((piVar7 = *(int **)(*(int *)(iVar6 + 4) + 0x10), *piVar7 == 0 && (piVar7[4] == 0x58)))) {
      iVar8 = *(int *)(iVar6 + 0x10) * *(int *)(iVar6 + 0xc);
      uVar3 = 0;
      bVar1 = true;
      if (0 < iVar8) {
        piVar7 = (int *)(iVar6 + 0x24);
        do {
          if (((uVar3 < 0x1c0) && (*piVar7 != 0)) && (*(int *)(*piVar7 + 4) == 0x11)) {
            pfVar5 = (float *)FUN_00709df0(local_10);
            local_24 = *pfVar5;
            local_20[0] = pfVar5[1];
            break;
          }
          uVar3 = uVar3 + 1;
          piVar7 = piVar7 + 1;
        } while ((int)uVar3 < iVar8);
      }
    }
    iVar8 = 0;
    do {
      if (bVar1) {
LAB_00708805:
        iVar6 = FUN_009b9380();
        if (iVar6 != 0) {
          local_24 = local_24 - *(float *)(iVar6 + 0x33c);
          fVar9 = local_20[0] - *(float *)(iVar6 + 0x340);
          fVar9 = local_24 * local_24 + fVar9 * fVar9;
          FUN_00435a50();
          if (0.0 < fVar9) {
            local_14 = 0.6;
            local_18 = 200.0 / fVar9;
            pfVar5 = &local_14;
            if (0.6 <= 200.0 / fVar9) {
              pfVar5 = &local_18;
            }
            local_18 = *pfVar5;
            if (1.0 <= local_18) {
              local_18 = 1.0;
            }
          }
          local_14 = 0.75;
          local_20[0] = local_24 / 300.0;
          pfVar5 = &local_14;
          if (local_24 / 300.0 <= 0.75) {
            pfVar5 = local_20;
          }
          local_14 = *pfVar5;
          if (local_14 <= -0.75) {
            local_14 = -0.75;
          }
        }
        cVar2 = FUN_0092e560(0x3f0);
        fVar9 = (float)in_ECX[0x1a35d];
        if (cVar2 != '\0') {
          fVar9 = fVar9 + 0.05;
          if (1.0 <= fVar9) {
            fVar9 = 1.0;
          }
          in_ECX[0x1a35d] = (int)fVar9;
          FUN_0092df40(0x3f0,fVar9 * local_18);
          FUN_0092e120(0x3f0);
          return;
        }
        local_20[0] = 1.41251e-42;
        FUN_00956780();
        FUN_0092dc30(local_20[0],fVar9,0,1,0x3f800000,0);
        return;
      }
      iVar4 = *(int *)(iVar6 + 0x724 + iVar8 * 4);
      if ((iVar4 != 0) && (*(int *)(iVar4 + 0x160) == 5)) {
        iVar4 = FUN_00740bc0(*(undefined4 *)(iVar4 + 0x394),0xffffffff);
        piVar7 = *(int **)(iVar4 + 0x10);
        if ((((piVar7 == (int *)0x0) || (*piVar7 != 0)) ||
            ((piVar7[4] != 0x58 && (piVar7[4] != 0x37)))) &&
           (((*(byte *)(iVar4 + 0x44) & 1) == 0 &&
            (((*(byte *)(*(int *)(iVar6 + 4) + 0x44) & 1) != 0 || (*(int *)(iVar6 + 0x1bb0) == 0))))
           )) {
          pfVar5 = (float *)FUN_00709df0(local_20);
          local_24 = *pfVar5;
          local_20[0] = pfVar5[1];
          goto LAB_00708805;
        }
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < 8);
  }
  cVar2 = FUN_0092e560(0x3f0);
  if (cVar2 != '\0') {
    if (0.05 <= (float)in_ECX[0x1a35d]) {
      fVar9 = (float)in_ECX[0x1a35d] - 0.05;
      in_ECX[0x1a35d] = (int)fVar9;
      FUN_0092df40(0x3f0,fVar9);
      return;
    }
    FUN_0092e230(0x3f0);
  }
  return;
}

