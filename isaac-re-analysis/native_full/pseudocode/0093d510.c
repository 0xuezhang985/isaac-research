/* Static decompiler output; not original source. Address 0x0093d510 */

void FUN_0093d510(uint *param_1,undefined4 param_2,char param_3,char param_4,char param_5,
                 char param_6,float param_7)

{
  code *pcVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  undefined4 uVar7;
  int in_ECX;
  char *pcVar8;
  uint uVar9;
  float *pfVar10;
  uint uVar11;
  float fVar12;
  float fVar13;
  int *local_20;
  float local_14;
  float local_10;
  uint local_c;
  
  local_c = *(uint *)(in_ECX + 0x4fbc);
  local_14 = *(float *)(in_ECX + 0x4f70);
  if (*(int *)(in_ECX + 0x150) == 0x2a) {
    if (param_4 == '\0') {
      param_7 = 1.0;
    }
    else {
      param_7 = 0.0;
    }
  }
  uVar11 = 0;
  if (local_c != 0) {
    local_20 = (int *)((int)local_14 + 0x38);
    do {
      piVar2 = (int *)FUN_0040b220(uVar11);
      iVar4 = *piVar2;
      if (iVar4 == 0) {
        pcVar8 = "";
      }
      else {
        pcVar8 = (char *)(iVar4 + 8);
        if (0xf < *(uint *)(iVar4 + 0x1c)) {
          pcVar8 = *(char **)pcVar8;
        }
      }
      if (*pcVar8 == 'h') {
        if (param_5 == '\0') goto LAB_0093d5a4;
LAB_0093d61e:
        uVar9 = *param_1;
        if (uVar9 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          uVar9 = *param_1;
          if (uVar9 == 0) {
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
        }
        uVar9 = uVar9 >> ((byte)param_1[1] & 0x1f) ^ uVar9;
        uVar9 = uVar9 << ((byte)param_1[2] & 0x1f) ^ uVar9;
        uVar9 = uVar9 >> ((byte)param_1[3] & 0x1f) ^ uVar9;
        *param_1 = uVar9;
        if (param_7 <=
            (float)((double)(int)uVar9 + (double)(&DAT_00bacb00)[-((int)uVar9 >> 0x1f)]) *
            2.3283062e-10) goto LAB_0093d5a4;
        *(undefined1 *)(piVar2 + 0x1d) = 1;
        uVar7 = FUN_007e9020(*(undefined4 *)(*(int *)((int)local_14 + 0x18) + 8 + *local_20 * 0x10))
        ;
        FUN_0040a7e0(uVar11,uVar7);
      }
      else {
        if ((*pcVar8 == 'v') && (param_6 != '\0')) goto LAB_0093d61e;
LAB_0093d5a4:
        *(undefined1 *)(piVar2 + 0x1d) = 0;
      }
      local_20 = local_20 + 1;
      uVar11 = uVar11 + 1;
    } while (uVar11 < local_c);
  }
  *(char *)(in_ECX + 0x503c) = param_3;
  *(char *)(in_ECX + 0x503d) = param_4;
  if (*(char *)(in_ECX + 0x5045) != '\0') {
    if (*(char *)(in_ECX + 0x4fac) == '\0') {
      FUN_0040a030(param_2,&DAT_00c7b640,&DAT_00c7b640);
    }
    else {
      FUN_0040a030(param_2,&DAT_00c7b640,&DAT_00c7b640);
    }
    FUN_0040a030(param_2,&DAT_00c7b640,&DAT_00c7b640);
  }
  if (((*(int *)(in_ECX + 0x150) != 0x3a) && (*(int *)(in_ECX + 0x150) != 0x3b)) &&
     ((*(uint *)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4) + 0x44) >> 9 & 1) == 0)) {
    local_c = *(uint *)(in_ECX + 0x4fc4);
    uVar11 = 0;
    if (local_c != 0) {
      local_20 = (int *)0x0;
      do {
        if (((int)uVar11 < 0) || (*(int *)(in_ECX + 0x4fc4) <= (int)uVar11)) {
          piVar2 = (int *)(in_ECX + 0x4f3c);
          if (0xf < *(uint *)(in_ECX + 0x4f50)) {
            piVar2 = *(int **)(in_ECX + 0x4f3c);
          }
          FUN_00a112c0(0x10,"%s: No null with Id %d\n",piVar2,uVar11);
        }
        pcVar3 = (char *)(*(int *)(in_ECX + 0x4fc0) + (int)local_20);
        pcVar8 = pcVar3;
        if (0xf < *(uint *)(pcVar3 + 0x14)) {
          pcVar8 = *(char **)pcVar3;
        }
        if (*pcVar8 == '*') {
          if (0xf < *(uint *)(pcVar3 + 0x14)) {
            pcVar3 = *(char **)pcVar3;
          }
          iVar4 = atoi(pcVar3 + 1);
          iVar5 = FUN_0040b220(iVar4);
          if ((*(char *)(iVar5 + 0x74) != '\0') && (*(int *)(in_ECX + 0x4f70) != 0)) {
            if ((((iVar4 < 0) || (*(int *)(*(int *)(in_ECX + 0x4f6c) + 0x80) <= iVar4)) &&
                (FUN_00a112c0(0x10,"LayerId out of bounds\n"), iVar4 < 0)) ||
               (*(int *)(*(int *)(in_ECX + 0x4f6c) + 0x80) <= iVar4)) {
              iVar4 = 0;
            }
            else {
              iVar4 = *(int *)(*(int *)(in_ECX + 0x4f74) +
                              *(int *)(*(int *)(in_ECX + 0x4f70) + 0x38 + iVar4 * 4) * 4);
            }
            iVar5 = *(int *)(in_ECX + 0x4f70);
            if (((iVar5 != 0) && (-1 < (int)uVar11)) && ((int)uVar11 < *(int *)(in_ECX + 0x4fc4))) {
              uVar9 = 0;
              if (*(uint *)(iVar5 + 0x24) != 0) {
                puVar6 = *(uint **)(iVar5 + 0x20);
                do {
                  if (((*puVar6 == uVar11) && (-1 < iVar4)) && (iVar4 < (int)puVar6[3])) {
                    pfVar10 = (float *)(iVar4 * 0x54 + puVar6[2]);
                    if ((pfVar10 != (float *)0x0) && (*(char *)(pfVar10 + 3) != '\0')) {
                      fVar12 = *pfVar10 / 0.65;
                      fVar13 = pfVar10[1] / 0.65;
                      FUN_0093b480();
                      if (param_3 != '\0') {
                        fVar12 = -fVar12;
                      }
                      local_14 = fVar12 + local_14;
                      if (param_4 != '\0') {
                        fVar13 = -fVar13;
                      }
                      local_10 = fVar13 + local_10;
                      uVar7 = FUN_006eef60();
                      piVar2 = (int *)FUN_006fe410(1000,0x79,&local_14,&DAT_00c7b640,0,0,uVar7,0);
                      piVar2[0x5b] = piVar2[0x5b] | 0x40;
                      piVar2[0x5a] = piVar2[0x5a];
                      piVar2[0x11e] = 0x40400000;
                      (**(code **)(*piVar2 + 0x3c))(pfVar10 + 6,0xffffffff,0xff,0,1);
                      piVar2[0x39] = (int)pfVar10[4];
                      piVar2[0x3a] = (int)pfVar10[5];
                    }
                    break;
                  }
                  uVar9 = uVar9 + 1;
                  puVar6 = puVar6 + 4;
                } while (uVar9 < *(uint *)(iVar5 + 0x24));
              }
            }
          }
        }
        local_20 = (int *)((int)local_20 + 0x18);
        uVar11 = uVar11 + 1;
      } while (uVar11 < local_c);
    }
  }
  return;
}

