/* Static decompiler output; not original source. Address 0x006fd3f0 */

void FUN_006fd3f0(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  float fVar8;
  
  iVar6 = DAT_00c71678;
  cVar5 = FUN_0068bba0();
  if (cVar5 == '\0') {
    iVar1 = *(int *)(iVar6 + 0x1b83c);
    if (iVar1 == 0) {
      iVar1 = *(int *)(iVar6 + 0x1ba78);
      if ((iVar1 != 0) && ((iVar1 == 1 || (iVar1 == 4)))) {
        uVar7 = 0;
        iVar1 = *(int *)(DAT_00c71678 + 0x18300);
        if (*(int *)(iVar1 + 0x1264) != 0) {
          do {
            piVar2 = *(int **)(*(int *)(iVar1 + 0x125c) + uVar7 * 4);
            if (piVar2[10] == 1) {
              piVar2[0x5a] = piVar2[0x5a] | 0x4000;
              piVar2[0x5b] = piVar2[0x5b];
              (**(code **)(*piVar2 + 0xc))();
              piVar2[0x5a] = piVar2[0x5a] & 0xffffbfff;
              piVar2[0x5b] = piVar2[0x5b];
              FUN_0092f050(piVar2,1);
            }
            else if ((piVar2[0x5b] & 0x1000U) != 0) {
              (**(code **)(*piVar2 + 0x10))();
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < *(uint *)(iVar1 + 0x1264));
        }
      }
    }
    else {
      if (*(int *)(iVar6 + 0x1b840) != *(int *)(iVar6 + 0x1b844)) {
        *(float *)(iVar6 + 0x1b848) =
             0.5 / (float)*(int *)(iVar6 + 0x1b844) + *(float *)(iVar6 + 0x1b848);
      }
      if ((iVar1 == 1) || (iVar1 == 4)) {
        uVar7 = 0;
        iVar1 = *(int *)(DAT_00c71678 + 0x18300);
        if (*(int *)(iVar1 + 0x1264) != 0) {
          do {
            piVar2 = *(int **)(*(int *)(iVar1 + 0x125c) + uVar7 * 4);
            if (piVar2[10] == 1) {
              piVar2[0x5a] = piVar2[0x5a] | 0x4000;
              piVar2[0x5b] = piVar2[0x5b];
              (**(code **)(*piVar2 + 0xc))();
              piVar2[0x5a] = piVar2[0x5a] & 0xffffbfff;
              piVar2[0x5b] = piVar2[0x5b];
            }
            else if ((piVar2[0x5b] & 0x1000U) != 0) {
              (**(code **)(*piVar2 + 0x10))();
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < *(uint *)(iVar1 + 0x1264));
        }
      }
    }
    cVar5 = FUN_006fd350();
    if ((cVar5 == '\0') &&
       (((*(char *)(DAT_00c7169c + 0x4b3ca) != '\0' || (*(char *)(DAT_00c7169c + 0x2a3a5) == '\0'))
        || (*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc))))) {
      iVar6 = *(int *)(iVar6 + 0x18300);
      uVar7 = 0;
      if (*(int *)(iVar6 + 0x1264) != 0) {
        do {
          piVar2 = *(int **)(*(int *)(iVar6 + 0x125c) + uVar7 * 4);
          if (piVar2[10] == 1) {
            piVar2[0x5a] = piVar2[0x5a] | 0x4000;
            piVar2[0x5b] = piVar2[0x5b];
            (**(code **)(*piVar2 + 0xc))();
            FUN_006ab440(0);
            piVar2[0x5a] = piVar2[0x5a] & 0xffffbfff;
            piVar2[0x5b] = piVar2[0x5b];
          }
          else {
            (**(code **)(*piVar2 + 0x10))();
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < *(uint *)(iVar6 + 0x1264));
      }
      if (*(char *)(iVar6 + 0x7884) != '\0') {
        uVar7 = 0;
        iVar1 = *(int *)(iVar6 + 0x776c);
        *(float *)(iVar6 + 0x7888) = *(float *)(iVar6 + 0x788c) * 0.5 + *(float *)(iVar6 + 0x7888);
        if (*(int *)(iVar1 + 0x1264) != 0) {
          do {
            iVar3 = *(int *)(*(int *)(iVar1 + 0x125c) + uVar7 * 4);
            iVar4 = *(int *)(iVar3 + 0x28);
            if (iVar4 == 1) {
LAB_006fd6e6:
              *(uint *)(iVar3 + 0x168) = *(uint *)(iVar3 + 0x168) | 0x4000;
              *(undefined4 *)(iVar3 + 0x16c) = *(undefined4 *)(iVar3 + 0x16c);
              FUN_006ab440(0);
              *(uint *)(iVar3 + 0x168) = *(uint *)(iVar3 + 0x168) & 0xffffbfff;
              *(undefined4 *)(iVar3 + 0x16c) = *(undefined4 *)(iVar3 + 0x16c);
            }
            else {
              if (iVar4 != 3) {
                fVar8 = *(float *)(iVar6 + 0x788c);
                *(float *)(iVar3 + 0x340) = *(float *)(iVar3 + 0x340) + 0.0;
                if (*(int *)(iVar3 + 0x35c) == 0) {
                  fVar8 = fVar8 * 0.05;
                }
                else {
                  fVar8 = fVar8 * 0.5;
                }
                *(float *)(iVar3 + 0x33c) = fVar8 + *(float *)(iVar3 + 0x33c);
              }
              if (iVar4 == 1) goto LAB_006fd6e6;
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < *(uint *)(iVar1 + 0x1264));
        }
      }
      iVar1 = DAT_00c71678;
      uVar7 = 0;
      *(undefined1 *)(iVar6 + 0x7220) = 1;
      iVar6 = *(int *)(iVar1 + 0x1bb78);
      if (*(int *)(iVar1 + 0x1bb7c) - iVar6 >> 2 != 0) {
        do {
          piVar2 = *(int **)(iVar6 + uVar7 * 4);
          piVar2[0x5a] = piVar2[0x5a] | 0x4000;
          piVar2[0x5b] = piVar2[0x5b];
          (**(code **)(*piVar2 + 0xc))();
          uVar7 = uVar7 + 1;
          piVar2[0x5a] = piVar2[0x5a] & 0xffffbfff;
          piVar2[0x5b] = piVar2[0x5b];
          iVar6 = *(int *)(DAT_00c71678 + 0x1bb78);
        } while (uVar7 < (uint)(*(int *)(DAT_00c71678 + 0x1bb7c) - iVar6 >> 2));
      }
    }
  }
  return;
}

