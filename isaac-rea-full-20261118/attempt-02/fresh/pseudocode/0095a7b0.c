/* Static decompiler output; not original source. Address 0x0095a7b0 */

void FUN_0095a7b0(int param_1)

{
  undefined8 *puVar1;
  bool bVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 extraout_ECX;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 extraout_EDX;
  int *piVar10;
  int iVar11;
  uint local_8;
  
  if (DAT_00c71678 != 0) {
    piVar10 = (int *)(DAT_00c71678 + 0x1baa8);
    local_8 = 0;
    if (*(int *)(DAT_00c71678 + 0x1baac) - *piVar10 >> 2 != 0) {
      do {
        iVar6 = piVar10[1];
        if (iVar6 - *piVar10 >> 2 == 0) {
          FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
          iVar6 = piVar10[1];
        }
        piVar10 = (int *)*piVar10;
        if (local_8 < (uint)(iVar6 - (int)piVar10 >> 2)) {
          piVar10 = piVar10 + local_8;
        }
        iVar6 = *piVar10;
        if (((*(int *)(iVar6 + 0x2c) == 0) &&
            ((((iVar11 = *(int *)(iVar6 + 0x1e68), iVar11 == 0 || (*(int *)(iVar11 + 0x161c) == -1))
              || (*(int *)(iVar6 + 0x161c) <= *(int *)(iVar11 + 0x161c))) || (iVar11 == iVar6)))) &&
           (*(int *)(iVar6 + 0x3bc) == 0)) {
          iVar11 = *(int *)(iVar6 + 0x13c0);
          if ((iVar11 == 8) && (*(char *)(iVar6 + 0x1519) == '\0')) {
            for (piVar10 = *(int **)(iVar6 + 0x150c); piVar10 != *(int **)(iVar6 + 0x1510);
                piVar10 = piVar10 + 4) {
              if ((*(int *)*piVar10 == 0) && (((int *)*piVar10)[1] == 0x31)) {
                iVar11 = 0xb;
                break;
              }
            }
          }
          if (*(int *)(DAT_00c7169c + 0x4b3d8) == *(int *)(DAT_00c7169c + 0x4b3dc)) {
            FUN_0095aa30(param_1,iVar11,*(undefined4 *)(DAT_00c71678 + 0x269c8));
          }
          else {
            cVar4 = FUN_0090b100(*(undefined4 *)(iVar6 + 0x1618));
            if (cVar4 != '\0') {
              iVar6 = *(int *)(DAT_00c71678 + 0x269c8);
              cVar4 = FUN_009595e0(extraout_ECX);
              iVar3 = DAT_00c7169c;
              if ((cVar4 == '\0') && (*(char *)(DAT_00c7169c + 0x15) == '\0')) {
                iVar7 = *(int *)(DAT_00c7169c + 0x4c460);
                uVar9 = *(uint *)(DAT_00c7169c + 0x4c458);
                if (uVar9 <= iVar7 + 1U) {
                  FUN_007530f0(iVar7);
                  uVar9 = *(uint *)(iVar3 + 0x4c458);
                  iVar7 = *(int *)(iVar3 + 0x4c460);
                }
                *(uint *)(iVar3 + 0x4c45c) = *(uint *)(iVar3 + 0x4c45c) & uVar9 - 1;
                iVar7 = (iVar7 + *(int *)(iVar3 + 0x4c45c) & uVar9 - 1) * 4;
                iVar8 = *(int *)(iVar3 + 0x4c454);
                if (*(int *)(iVar8 + iVar7) == 0) {
                  uVar5 = FUN_00a0f4c0(0xc);
                  *(undefined4 *)(iVar7 + *(int *)(iVar3 + 0x4c454)) = uVar5;
                  iVar8 = *(int *)(iVar3 + 0x4c454);
                }
                puVar1 = *(undefined8 **)(iVar7 + iVar8);
                *puVar1 = CONCAT44(iVar11,param_1);
                *(int *)(puVar1 + 1) = iVar6;
                *(int *)(iVar3 + 0x4c460) = *(int *)(iVar3 + 0x4c460) + 1;
                if ((iVar6 == 1) || (iVar6 == 3)) {
                  bVar2 = true;
                }
                else {
                  bVar2 = false;
                }
                if ((param_1 != 0) || (bVar2)) {
                  bVar2 = false;
                }
                else {
                  bVar2 = true;
                }
                if ((((iVar11 < 0x29) && (iVar11 * 0x90 != -0xc35ed0)) && (!bVar2)) &&
                   ((iVar6 = *(int *)(iVar11 * 0x90 + 0xc35ed4 + param_1 * 8), iVar6 != 0 &&
                    (cVar4 = FUN_00929aa0(iVar6), cVar4 == '\0')))) {
                  FUN_009589d0(extraout_EDX);
                }
              }
            }
          }
        }
        piVar10 = (int *)(DAT_00c71678 + 0x1baa8);
        local_8 = local_8 + 1;
      } while (local_8 < (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *piVar10 >> 2));
    }
    if (param_1 == 6) {
      uVar5 = 0x154;
    }
    else {
      if (param_1 != 0xd) {
        return;
      }
      FUN_00929a20(0x195);
      uVar5 = 0x27b;
    }
    FUN_00929a20(uVar5);
  }
  return;
}

