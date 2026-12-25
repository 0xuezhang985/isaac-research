/* Static decompiler output; not original source. Address 0x005ad250 */

void FUN_005ad250(void)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  int *in_ECX;
  uint uVar12;
  int *piVar13;
  float fVar14;
  float fVar15;
  int local_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  uint uStack_14;
  int *piStack_10;
  undefined4 uStack_c;
  
  if (in_ECX[0x2dd] == 2) {
    FUN_005acd30(1);
    return;
  }
  if (in_ECX[0x2f0] != 0) {
    return;
  }
  iVar5 = FUN_005accb0();
  iVar6 = FUN_005acc70();
  if ((*(char *)((int)in_ECX + 0x173) == '\0') &&
     (((iVar5 == 0 || (*(char *)(iVar5 + 0x173) != '\0')) ||
      ((cVar4 = FUN_005accf0(), cVar4 != '\0' && ((iVar6 == 0 && (*(uint *)(iVar5 + 0xb64) < 0x69)))
       ))))) {
    if (in_ECX[0x62] == 0) {
      (**(code **)(*in_ECX + 0x28))();
    }
    else {
      uVar7 = FUN_00435c70();
      (**(code **)(*in_ECX + 0x24))(uVar7);
    }
  }
  switch(in_ECX[0x2d9]) {
  case 0:
    local_34 = 0x3f800000;
    iStack_30 = 0x3f800000;
    iStack_2c = 0x3f800000;
    iStack_28 = 0x3f800000;
    in_ECX[0x2d9] = 3;
    iStack_24 = 0x3f800000;
    iStack_20 = 0x3f800000;
    iStack_1c = 0x3f800000;
    iStack_18 = 0x3f800000;
    uStack_14 = 0;
    piStack_10 = (int *)0x0;
    uStack_c = 0;
    FUN_004071f0(&local_34);
    puVar8 = &DAT_00b1d428;
    if ((*(byte *)(in_ECX + 0xc) & 1) == 0) {
      puVar8 = &DAT_00b601c4;
    }
    FUN_0040a6e0(puVar8,0);
    if ((iVar5 != 0) && (iVar6 = FUN_005a7570(), 0 < iVar6)) {
      in_ECX[0x5a] = in_ECX[0x5a] | 0x10;
      in_ECX[0x2d9] = 4;
      *(undefined1 *)(in_ECX + 0xec) = 1;
      in_ECX[0x5b] = in_ECX[0x5b];
      cVar4 = FUN_005acd10();
      if (cVar4 != '\0') {
        FUN_0040a6e0(&DAT_00b1d43c,0);
        in_ECX[0xcf] = *(int *)(iVar5 + 0x33c);
        in_ECX[0xd0] = *(int *)(iVar5 + 0x340);
      }
    }
    in_ECX[0x5a] = in_ECX[0x5a] | 0x10001;
    in_ECX[0x3c6] = in_ECX[0x3c6] | 2;
    in_ECX[0x5b] = in_ECX[0x5b];
    in_ECX[0x62] = 0;
    in_ECX[0x2f0] = 0;
    break;
  default:
    goto LAB_005ad5cb;
  case 3:
    goto LAB_005ad441;
  case 4:
    cVar4 = FUN_005acd10();
    if ((cVar4 != '\0') && (iVar5 != 0)) {
      in_ECX[0xcf] = *(int *)(iVar5 + 0x33c);
      in_ECX[0xd0] = *(int *)(iVar5 + 0x340);
      in_ECX[0xd8] = DAT_00c7b640;
      in_ECX[0xd9] = DAT_00c7b644;
    }
    goto LAB_005ad441;
  case 5:
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.85);
    in_ECX[0xd8] = (int)((float)in_ECX[0xcd] * 7.0 + (float)in_ECX[0xd8]);
    in_ECX[0xd9] = (int)((float)in_ECX[0xce] * 7.0 + (float)in_ECX[0xd9]);
    FUN_005acd30(0);
    if (((char)in_ECX[100] != '\0') || (cVar4 = FUN_00813360(in_ECX + 0xcf,0), cVar4 == '\0')) {
      FUN_006d6ba0(0x8a,0x3f800000,2,0,0x3f800000);
      in_ECX[0x2d9] = 6;
      in_ECX[0xd8] = DAT_00c7b640;
      in_ECX[0xd9] = DAT_00c7b644;
    }
    goto LAB_005ad5cb;
  case 6:
    in_ECX[0xd8] = DAT_00c7b640;
    in_ECX[0xd9] = DAT_00c7b644;
    FUN_005acd30(0);
    break;
  case 7:
    FUN_005acd30(0);
    iVar5 = in_ECX[0xf1];
    if (iVar5 == 0) {
      FUN_005ad1c0();
    }
    else {
      iVar3 = *(int *)(iVar5 + 0x340);
      in_ECX[0xcf] = *(int *)(iVar5 + 0x33c);
      in_ECX[0xd0] = iVar3;
      iVar5 = *(int *)(in_ECX[0xf1] + 0x364);
      in_ECX[0xd8] = *(int *)(in_ECX[0xf1] + 0x360);
      in_ECX[0xd9] = iVar5;
    }
    if (in_ECX[0xf1] != iVar6) goto LAB_005ad5cb;
  }
  *(undefined1 *)((int)in_ECX + 0x171) = 0;
LAB_005ad5cb:
  if (in_ECX[0x2d9] == 3) {
    iVar5 = in_ECX[0xef];
    if (((iVar5 == 0) || (*(int *)(iVar5 + 0x28) != 0x387)) || (*(int *)(iVar5 + 0x2c) != 10)) {
      piVar9 = in_ECX;
      fVar15 = 1e+10;
      do {
        piVar13 = in_ECX;
        fVar14 = fVar15;
        if (piVar9[0xb] != 10) break;
        pfVar2 = (float *)(piVar9 + 0xe0);
        pfVar1 = (float *)(piVar9 + 5);
        piVar9 = (int *)piVar9[0xf0];
        fVar14 = *pfVar2 - *pfVar1;
        if (fVar15 <= *pfVar2 - *pfVar1) {
          fVar14 = fVar15;
        }
        fVar15 = fVar14;
      } while (piVar9 != (int *)0x0);
      do {
        if (piVar13[0xb] != 10) break;
        if (fVar14 < (float)piVar13[0xe0] - (float)piVar13[5]) {
          iStack_24 = in_ECX[0xcf];
          iStack_20 = in_ECX[0xd0];
          local_34 = in_ECX[10];
          iStack_30 = in_ECX[0xb];
          iStack_2c = in_ECX[0xd];
          iStack_28 = in_ECX[0xe];
          iStack_1c = in_ECX[0xd8];
          iStack_18 = in_ECX[0xd9];
          if ((in_ECX[0x5a] & 0x20000000U) == 0) {
            uVar12 = 0;
          }
          else {
            uVar12 = 2;
          }
          if ((in_ECX[0x5b] & 0x400000U) == 0) {
            uVar10 = 0;
          }
          else {
            uVar10 = 4;
          }
          uStack_14 = uVar10 | uVar12 | (uint)((in_ECX[0x5a] & 0x100U) != 0);
          piStack_10 = in_ECX;
          (**(code **)(*piVar13 + 0x20))
                    (((float)piVar13[0xe0] - (float)piVar13[5]) - fVar14,0,0,&local_34,0x1e);
        }
        piVar9 = piVar13 + 0xf0;
        piVar13 = (int *)*piVar9;
      } while ((int *)*piVar9 != (int *)0x0);
    }
    if ((((float)in_ECX[0xe1] * 0.25 <= (float)in_ECX[0xe0]) &&
        ((float)in_ECX[0xe0] - (float)in_ECX[5] < (float)in_ECX[0xe1] * 0.25)) &&
       (((in_ECX[0x1f] != 0 && (*(int *)(in_ECX[0x1f] + 0x30) == 1)) ||
        (FUN_006eef60(), in_ECX[0x1f] != 0)))) {
      FUN_00408e00();
    }
  }
  if (*(char *)((int)in_ECX + 0x173) != '\0') {
    piVar9 = (int *)in_ECX[0xef];
    piVar13 = in_ECX;
    if ((int *)in_ECX[0xef] != (int *)0x0) {
      do {
        piVar11 = piVar9;
        if (piVar11[0xb] != 10) break;
        piVar9 = (int *)piVar11[0xef];
        piVar13 = piVar11;
      } while ((int *)piVar11[0xef] != (int *)0x0);
      if ((piVar13 != in_ECX) && (*(char *)((int)piVar13 + 0x173) != '\0')) {
        return;
      }
    }
    for (piVar9 = (int *)piVar13[0xf0]; (piVar9 != (int *)0x0 && (piVar9[0xb] == 10));
        piVar9 = (int *)piVar9[0xf0]) {
      piVar9[0x2f0] = 1;
      if (piVar9[0x62] == 0) {
        (**(code **)(*piVar9 + 0x28))();
      }
      else {
        local_34 = 0;
        iStack_30 = 0;
        iStack_2c = 0;
        iStack_28 = 0;
        iStack_24 = DAT_00c7b640;
        iStack_20 = DAT_00c7b644;
        iStack_1c = DAT_00c7b640;
        iStack_18 = DAT_00c7b644;
        uStack_14 = 0;
        piStack_10 = (int *)0x0;
        (**(code **)(*piVar9 + 0x24))(&local_34);
      }
    }
  }
  return;
LAB_005ad441:
  FUN_005acd30(0);
  goto LAB_005ad5cb;
}

