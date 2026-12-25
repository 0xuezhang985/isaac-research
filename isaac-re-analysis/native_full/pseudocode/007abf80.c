/* Static decompiler output; not original source. Address 0x007abf80 */

/* WARNING: Removing unreachable block (ram,0x007ac78b) */
/* WARNING: Removing unreachable block (ram,0x007ac758) */
/* WARNING: Removing unreachable block (ram,0x007ac1fb) */
/* WARNING: Removing unreachable block (ram,0x007ac214) */
/* WARNING: Removing unreachable block (ram,0x007ac228) */
/* WARNING: Removing unreachable block (ram,0x007ac76a) */
/* WARNING: Removing unreachable block (ram,0x007ac77a) */
/* WARNING: Removing unreachable block (ram,0x007ac79d) */
/* WARNING: Removing unreachable block (ram,0x007ac7ad) */
/* WARNING: Removing unreachable block (ram,0x007ac7b3) */

void FUN_007abf80(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  code *pcVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  int in_ECX;
  undefined4 extraout_ECX;
  uint *puVar10;
  bool bVar11;
  int *local_3c;
  int *local_30;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00affb8d;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (*(int *)((param_1 + 0xac) * 0x20 + in_ECX) == 0x1da) {
    FUN_0078f840(0x1da,0,param_1,1);
    FUN_0075f0e0(0x160,0xffffffff,0,param_1,0,0);
    FUN_007ab380(0x160,"UseItem","PlayerPickupSparkle");
  }
  if (param_1 == 0) {
    FUN_005ca470();
    FUN_005c9930();
  }
  cVar3 = FUN_00771550();
  if (((cVar3 != '\0') && (param_1 == 0)) &&
     (cVar3 = FUN_0072fe30(*(undefined4 *)(in_ECX + 0x1580),uVar4), cVar3 != '\0')) {
    cVar3 = FUN_007706e0();
    iVar5 = DAT_00c7169c;
    if (cVar3 == '\0') {
      local_30 = (int *)0x0;
      local_8 = 0;
      iVar8 = *(int *)(DAT_00c7169c + 0x2a404);
      param_3 = 0;
      if (*(int *)(DAT_00c7169c + 0x2a408) - iVar8 >> 2 != 0) {
        do {
          if ((((param_3 != *(uint *)(in_ECX + 0x1580)) &&
               (piVar6 = *(int **)(iVar8 + param_3 * 4), piVar6 != (int *)0x0)) &&
              ((*piVar6 == 3 && (((piVar6[0x2f] & 1U) == 0 && (piVar6[0x12] != 0)))))) &&
             (cVar3 = FUN_007300d0(0xffffffff), cVar3 != '\0')) {
            iVar8 = *(int *)(&DAT_00b6bc60 + piVar6[0x30] * 4);
            uVar4 = 0;
            if ((int)local_30 >> 3 != 0) {
              do {
                if (*(int *)(uVar4 * 8) == piVar6[1]) {
                  piVar6 = (int *)(uVar4 * 8 + 4);
                  *piVar6 = *piVar6 + iVar8;
                  if (*piVar6 < 0) {
                    *(undefined4 *)(uVar4 * 8 + 4) = 0;
                  }
                  goto LAB_007ac194;
                }
                uVar4 = uVar4 + 1;
              } while (uVar4 < (uint)((int)local_30 >> 3));
            }
            if (0 < iVar8) {
              if (local_30 == (int *)0x0) {
                FUN_004a11c0();
              }
              else {
                *local_30 = piVar6[1];
                local_30[1] = iVar8;
                local_30 = local_30 + 2;
              }
            }
          }
LAB_007ac194:
          param_3 = param_3 + 1;
          iVar8 = *(int *)(iVar5 + 0x2a404);
        } while (param_3 < (uint)(*(int *)(iVar5 + 0x2a408) - iVar8 >> 2));
      }
      uVar9 = FUN_007e90f0();
      iVar5 = FUN_0049cbf0(uVar9,0x900000005,7);
      local_8 = 0xffffffff;
    }
    else {
      FUN_007e90f0();
      iVar5 = FUN_009dcc70();
      piVar6 = (int *)FUN_0072fd10(iVar5);
      if (*piVar6 != 3) goto LAB_007ac2d2;
    }
    if (iVar5 != 0) {
      iVar8 = FUN_007cb6e0(0x8a);
      FUN_0078f840(*(undefined4 *)(in_ECX + 0x1580),0,0,1);
      FUN_0075f0e0(iVar5,0,0,0,0,0);
      if (1 < iVar8) {
        uVar4 = 0x14;
        if (iVar8 == 2) {
          uVar4 = 10;
        }
        uVar7 = FUN_007e9020(100);
        if (uVar7 < uVar4) {
          uVar9 = FUN_007911f0(*(undefined4 *)(in_ECX + 0x1580),*(undefined4 *)(in_ECX + 0x159c),
                               extraout_ECX);
          FUN_007915a0(uVar9,0,0,0,0);
        }
      }
    }
  }
LAB_007ac2d2:
  cVar3 = FUN_00771550();
  if ((cVar3 != '\0') && (param_1 == 0)) {
    uVar9 = *(undefined4 *)(in_ECX + 0x1580);
    cVar3 = FUN_0072fe30(uVar9);
    if ((cVar3 != '\0') &&
       ((((char)param_2 == '\0' && (piVar6 = (int *)FUN_0072fd10(uVar9), piVar6 != (int *)0x0)) &&
        (*piVar6 == 3)))) {
      FUN_007cf8f0();
      FUN_009568e0(0x385,2,0,0x3f800000);
      FUN_00790530(*(undefined4 *)(in_ECX + 0x1580),0,0);
    }
  }
  cVar3 = FUN_00771550();
  if ((cVar3 != '\0') && (param_1 == 0)) {
    uVar9 = *(undefined4 *)(in_ECX + 0x1580);
    cVar3 = FUN_0072fe30(uVar9);
    if (cVar3 != '\0') {
      iVar5 = FUN_0072fd10(uVar9);
      iVar8 = FUN_00791530(0);
      if ((iVar5 != 0) &&
         (((iVar8 == 0 && (0 < *(int *)(iVar5 + 0x74))) ||
          ((cVar3 = FUN_00930640(0xb5), cVar3 == '\0' || (1 < *(int *)(DAT_00c71678 + 0x26614)))))))
      {
        FUN_00930330(0xb5,1,1);
        iVar8 = DAT_00c7169c;
        local_3c = (int *)0x0;
        local_30 = (int *)0x0;
        local_8 = 2;
        iVar5 = *(int *)(DAT_00c7169c + 0x2a404);
        param_2 = 0;
        if (*(int *)(DAT_00c7169c + 0x2a408) - iVar5 >> 2 != 0) {
          do {
            if (((((param_2 != *(uint *)(in_ECX + 0x1580)) &&
                  (piVar6 = *(int **)(iVar5 + param_2 * 4), piVar6 != (int *)0x0)) && (*piVar6 == 3)
                 ) && (((piVar6[0x2f] & 1U) == 0 && (piVar6[0x12] != 0)))) &&
               ((cVar3 = FUN_007300d0(0xffffffff), cVar3 != '\0' &&
                ((*(int *)(DAT_00c71678 + 0x26614) < 2 ||
                 (cVar3 = (**(code **)(**(int **)(DAT_00c71678 + 0x26620) + 0x30))(piVar6[1]),
                 cVar3 == '\0')))))) {
              iVar5 = piVar6[1];
              if (iVar5 < 0x1ea) {
                if ((iVar5 == 0x1e9) || (iVar5 == 0x1a6)) goto LAB_007ac5c0;
                bVar11 = iVar5 == 0x1e8;
              }
              else {
                bVar11 = iVar5 == 0x2bf;
              }
              if (!bVar11) {
                iVar1 = piVar6[0x1d];
                if ((iVar1 == 1) || (iVar1 == 2)) {
                  uVar4 = 0;
                  if ((int)local_3c >> 3 != 0) {
                    do {
                      if (*(int *)(uVar4 * 8) == iVar5) {
                        piVar6 = (int *)(uVar4 * 8 + 4);
                        *piVar6 = *piVar6 + 1;
                        if (*piVar6 < 0) {
                          *(undefined4 *)(uVar4 * 8 + 4) = 0;
                        }
                        goto LAB_007ac5c0;
                      }
                      uVar4 = uVar4 + 1;
                    } while (uVar4 < (uint)((int)local_3c >> 3));
                  }
                  if (local_3c == (int *)0x0) {
                    FUN_004a11c0();
                  }
                  else {
                    *local_3c = iVar5;
                    local_3c[1] = 1;
                    local_3c = local_3c + 2;
                  }
                }
                else if (iVar1 == 3) {
                  uVar4 = 0;
                  if ((int)local_30 >> 3 != 0) {
                    do {
                      if (*(int *)(uVar4 * 8) == iVar5) {
                        piVar6 = (int *)(uVar4 * 8 + 4);
                        *piVar6 = *piVar6 + 1;
                        if (*piVar6 < 0) {
                          *(undefined4 *)(uVar4 * 8 + 4) = 0;
                        }
                        goto LAB_007ac5c0;
                      }
                      uVar4 = uVar4 + 1;
                    } while (uVar4 < (uint)((int)local_30 >> 3));
                  }
                  if (local_30 == (int *)0x0) {
                    FUN_004a11c0();
                  }
                  else {
                    *local_30 = iVar5;
                    local_30[1] = 1;
                    local_30 = local_30 + 2;
                  }
                }
              }
            }
LAB_007ac5c0:
            param_2 = param_2 + 1;
            iVar5 = *(int *)(iVar8 + 0x2a404);
          } while (param_2 < (uint)(*(int *)(iVar8 + 0x2a408) - iVar5 >> 2));
        }
        param_1 = 1;
        iVar5 = FUN_007cb6e0(0xb5);
        if (iVar5 == 2) {
          param_1 = 2;
        }
        else if (iVar5 == 3) {
          param_1 = 2;
          uVar9 = FUN_007e90f0();
          iVar5 = FUN_0049cbf0(uVar9,0x900000005,7);
          if (iVar5 != 0) {
            uVar9 = *(undefined4 *)(in_ECX + 0x1600);
            *(undefined4 *)(in_ECX + 0x1600) = 0;
            FUN_005b39d0((int)&param_2 + 2,iVar5,5,0,0);
            if (*(int *)(in_ECX + 0x1600) == 0) {
              *(undefined4 *)(in_ECX + 0x1600) = uVar9;
            }
            else {
              *(undefined4 *)(in_ECX + 0x1604) = 0;
            }
          }
        }
        do {
          iVar5 = *(int *)(in_ECX + 0x177c);
          puVar10 = (uint *)(iVar5 + 0xb50);
          uVar4 = *puVar10;
          if (uVar4 == 0) {
            FUN_00a112c0();
            uVar4 = *puVar10;
            if (uVar4 == 0) {
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
          }
          uVar4 = uVar4 >> ((byte)*(undefined4 *)(iVar5 + 0xb54) & 0x1f) ^ uVar4;
          uVar4 = uVar4 << ((byte)*(undefined4 *)(iVar5 + 0xb58) & 0x1f) ^ uVar4;
          uVar4 = uVar4 >> ((byte)*(undefined4 *)(iVar5 + 0xb5c) & 0x1f) ^ uVar4;
          *puVar10 = uVar4;
          iVar5 = FUN_0049cbf0(uVar4,0x900000005,7);
          if (iVar5 != 0) {
            uVar9 = *(undefined4 *)(in_ECX + 0x1600);
            *(undefined4 *)(in_ECX + 0x1600) = 0;
            FUN_005b39d0((int)&param_2 + 2,iVar5,5,0,0);
            if (*(int *)(in_ECX + 0x1600) == 0) {
              *(undefined4 *)(in_ECX + 0x1600) = uVar9;
            }
            else {
              *(undefined4 *)(in_ECX + 0x1604) = 0;
            }
          }
          param_1 = param_1 + -1;
        } while (param_1 != 0);
      }
    }
  }
  ExceptionList = local_10;
  return;
}

