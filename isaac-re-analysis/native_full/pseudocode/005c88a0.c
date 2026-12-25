/* Static decompiler output; not original source. Address 0x005c88a0 */

/* WARNING: Removing unreachable block (ram,0x005c929d) */
/* WARNING: Removing unreachable block (ram,0x005c926d) */
/* WARNING: Removing unreachable block (ram,0x005c8dcf) */
/* WARNING: Removing unreachable block (ram,0x005c8dd5) */
/* WARNING: Removing unreachable block (ram,0x005c8dd7) */
/* WARNING: Removing unreachable block (ram,0x005c919d) */
/* WARNING: Removing unreachable block (ram,0x005c91a3) */
/* WARNING: Removing unreachable block (ram,0x005c91b7) */
/* WARNING: Removing unreachable block (ram,0x005c927f) */
/* WARNING: Removing unreachable block (ram,0x005c928f) */
/* WARNING: Removing unreachable block (ram,0x005c92af) */
/* WARNING: Removing unreachable block (ram,0x005c92c5) */

int FUN_005c88a0(undefined4 param_1,char param_2)

{
  code *pcVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int in_ECX;
  void *pvVar10;
  uint *puVar11;
  uint uVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  double dVar16;
  int *local_58;
  void *local_50;
  void *local_48;
  int local_38;
  int *local_30;
  float local_2c;
  int *local_20;
  int *local_1c;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af5dcd;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 0;
  iVar4 = FUN_00930980();
  if (iVar4 != 0) {
    FUN_004b39b0(0,iVar4);
  }
  FUN_009306c0();
  FUN_0075dfe0(uVar3);
  FUN_007bebb0();
  *(undefined4 *)(in_ECX + 0x1528) = 0;
  *(undefined4 *)(in_ECX + 0x1524) = 0;
  *(undefined4 *)(in_ECX + 0x1520) = 0;
  *(undefined4 *)(in_ECX + 0x152c) = 0;
  *(undefined4 *)(in_ECX + 0x1530) = 0;
  *(undefined4 *)(in_ECX + 0x1534) = 0;
  FUN_007c36b0();
  iVar4 = *(int *)(in_ECX + 6000);
  local_14 = 0;
  puVar11 = (uint *)(iVar4 + 0x11c0);
  local_38 = 0;
  local_58 = (int *)0x0;
  local_8 = CONCAT31(local_8._1_3_,1);
  local_20 = *(int **)(in_ECX + 0x1df0);
  piVar14 = *(int **)(in_ECX + 0x1dec);
  local_2c = 0.0;
  if (piVar14 != local_20) {
    do {
      if (((char)piVar14[1] == '\0') &&
         (uVar3 = piVar14[2], 0 < *(int *)(*(int *)(in_ECX + 0x16c8) + uVar3 * 4))) {
        if (DAT_00c71678 == 0) {
          if (-1 < (int)uVar3) goto LAB_005c8a2a;
LAB_005c8a44:
          local_1c = (int *)0x0;
        }
        else if ((int)uVar3 < 0) {
          if (((int)uVar3 < 0) &&
             ((int)~uVar3 < *(int *)(DAT_00c71678 + 0x6775c) - *(int *)(DAT_00c71678 + 0x67758) >> 2
             )) {
            local_1c = (int *)**(undefined4 **)(*(int *)(DAT_00c71678 + 0x67758) + ~uVar3 * 4);
          }
          else {
            local_1c = (int *)0x0;
          }
        }
        else {
LAB_005c8a2a:
          if (*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2 <= (int)uVar3
             ) goto LAB_005c8a44;
          local_1c = *(int **)(*(int *)(DAT_00c7169c + 0x2a404) + uVar3 * 4);
        }
        uVar12 = 0xffffffff;
        if (*local_1c == 3) {
          uVar12 = 0;
          piVar5 = (int *)(in_ECX + 0x1580);
          do {
            if (*piVar5 == local_1c[1]) {
              if (((int)uVar12 < 0) || ((param_2 != '\0' && ((int)uVar12 < 2)))) goto LAB_005c8a89;
              goto LAB_005c8c08;
            }
            uVar12 = uVar12 + 1;
            piVar5 = piVar5 + 8;
          } while (uVar12 < 4);
          uVar12 = 0xffffffff;
        }
LAB_005c8a89:
        cVar2 = FUN_007ce2a0(uVar3,0);
        if ((((cVar2 == '\0') || (*piVar14 < 0)) || ((uVar3 == 0x248 && (param_2 == '\0')))) ||
           ((*(int *)(in_ECX + 0x13c0) == 0x1e && (*piVar14 <= *(int *)(in_ECX + 0x1f14))))) {
LAB_005c8c08:
          if (*(char *)((int)local_1c + 0xb2) != '\0') {
            FUN_0075d1d0(local_1c,0);
          }
        }
        else {
          if (-1 < (int)uVar12) {
            if (local_1c[0x1d] < 1) {
              local_2c = 1.0;
            }
            else {
              if ((int)uVar12 < 4) {
                iVar7 = *(int *)(uVar12 * 0x20 + 0x1588 + in_ECX);
              }
              else {
                iVar7 = 0;
              }
              local_2c = (float)iVar7 / (float)local_1c[0x1d];
            }
            *(undefined4 *)((uVar12 + 0xac) * 0x20 + in_ECX) = 0;
            uVar3 = piVar14[2];
          }
          piVar5 = (int *)(*(int *)(in_ECX + 0x16c8) + uVar3 * 4);
          *piVar5 = *piVar5 + -1;
          local_14 = local_14 - local_1c[0x16];
          FUN_0078ff90();
          if (*(int *)(*(int *)(in_ECX + 0x16c8) + piVar14[2] * 4) < 1) {
            uVar3 = 0;
            *(undefined4 *)(*(int *)(in_ECX + 0x16c8) + piVar14[2] * 4) = 0;
            do {
              if ((((-1 < (int)uVar3) &&
                   ((int)uVar3 <
                    *(int *)(DAT_00c7169c + 0x2a44c) - *(int *)(DAT_00c7169c + 0x2a448) >> 2)) &&
                  (iVar7 = *(int *)(*(int *)(DAT_00c7169c + 0x2a448) + uVar3 * 4), iVar7 != 0)) &&
                 ((*(int *)(iVar7 + 8) != 0 || *(int *)(iVar7 + 0xc) != 0 &&
                  (cVar2 = FUN_0072fe80(), cVar2 != '\0')))) {
                FUN_0075e320(uVar3,0xffffffff);
              }
              uVar3 = uVar3 + 1;
            } while (uVar3 < 0x10);
            if (local_58 == (int *)0x0) {
              FUN_0042c920(0,piVar14 + 2);
            }
            else {
              *local_58 = piVar14[2];
              local_58 = local_58 + 1;
            }
          }
          local_38 = local_38 + 1;
          piVar14[2] = 0;
          if (*local_1c == 3) {
            local_20 = piVar14;
          }
        }
      }
      piVar14 = piVar14 + 7;
    } while (piVar14 != *(int **)(in_ECX + 0x1df0));
  }
  local_30 = (int *)0x0;
  cVar2 = FUN_007706e0(0x102,0);
  if (cVar2 != '\0') {
    uVar3 = FUN_006eef60();
    *(int *)(in_ECX + 0x1520) = *(int *)(in_ECX + 0x1520) + (uVar3 % 3 - 1);
    uVar3 = FUN_006eef60();
    *(int *)(in_ECX + 0x1524) = *(int *)(in_ECX + 0x1524) + (uVar3 % 3 - 1);
    uVar3 = FUN_006eef60();
    *(int *)(in_ECX + 0x1528) = *(int *)(in_ECX + 0x1528) + (uVar3 % 3 - 1);
    uVar3 = FUN_006eef60();
    *(int *)(in_ECX + 0x152c) = *(int *)(in_ECX + 0x152c) + (uVar3 % 3 - 1);
    uVar3 = FUN_006eef60();
    *(int *)(in_ECX + 0x1530) = *(int *)(in_ECX + 0x1530) + (uVar3 % 3 - 1);
    uVar3 = FUN_006eef60();
    *(int *)(in_ECX + 0x1534) = *(int *)(in_ECX + 0x1534) + (uVar3 % 3 - 1);
  }
  uVar3 = 0;
  do {
    if (((*(char *)(in_ECX + 0x202c) == '\0') && (*(char *)(in_ECX + 0x20a9) == '\0')) &&
       ((2 < *(int *)(in_ECX + 0x17dc + uVar3 * 4) &&
        ((((int)uVar3 < *(int *)(DAT_00c7169c + 0x2a44c) - *(int *)(DAT_00c7169c + 0x2a448) >> 2 &&
          (iVar7 = *(int *)(*(int *)(DAT_00c7169c + 0x2a448) + uVar3 * 4), iVar7 != 0)) &&
         (iVar7 = *(int *)(iVar7 + 0x28), iVar7 != -1)))))) {
      if ((iVar7 < 0) ||
         (*(int *)(DAT_00c7169c + 0x2a420) - *(int *)(DAT_00c7169c + 0x2a41c) >> 2 <= iVar7)) {
        uVar6 = 0;
      }
      else {
        uVar6 = *(undefined4 *)(*(int *)(DAT_00c7169c + 0x2a41c) + iVar7 * 4);
      }
      FUN_0075d1d0(uVar6,0);
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x10);
  if (local_58 != (int *)0x0) {
    do {
      FUN_007340b0();
      local_30 = local_30 + 1;
    } while (local_30 != local_58);
  }
  uVar3 = *(int *)(DAT_00c7169c + 0x2a44c) - *(int *)(DAT_00c7169c + 0x2a448) >> 2;
  local_50 = (void *)0x0;
  local_48 = (void *)0x0;
  if (uVar3 != 0) {
    if (0x3fffffff < uVar3) {
      FUN_00415bc0();
      pcVar1 = (code *)swi(3);
      iVar4 = (*pcVar1)();
      return iVar4;
    }
    local_50 = (void *)FUN_0040cf00();
    local_48 = (void *)((int)local_50 + uVar3 * 4);
    memset(local_50,0,uVar3 * 4);
  }
  local_8 = CONCAT31(local_8._1_3_,2);
  *(undefined1 *)(in_ECX + 0x1df8) = 1;
  piVar14 = *(int **)(in_ECX + 0x1dec);
  piVar8 = *(int **)(in_ECX + 0x1df0);
  piVar5 = local_20;
  if (piVar14 != piVar8) {
    do {
      if (((char)piVar14[1] == '\0') && (piVar14[2] == 0)) {
        _param_2 = (int *)0x0;
        do {
          local_1c = (int *)piVar14[2];
          if (local_1c != (int *)0x0) goto LAB_005c8f47;
          uVar3 = *puVar11;
          if (piVar5 == piVar14) {
            if (uVar3 == 0) {
              FUN_00a112c0(0x10);
              uVar3 = *puVar11;
              if (uVar3 == 0) {
                pcVar1 = (code *)swi(3);
                iVar4 = (*pcVar1)();
                return iVar4;
              }
            }
            uVar3 = uVar3 >> ((byte)*(undefined4 *)(iVar4 + 0x11c4) & 0x1f) ^ uVar3;
            uVar3 = uVar3 << ((byte)*(undefined4 *)(iVar4 + 0x11c8) & 0x1f) ^ uVar3;
            uVar3 = uVar3 >> ((byte)*(undefined4 *)(iVar4 + 0x11cc) & 0x1f) ^ uVar3;
            *puVar11 = uVar3;
            iVar7 = FUN_00733610(piVar14[6],uVar3,0xc,0,0);
            piVar14[2] = iVar7;
            piVar5 = *(int **)(in_ECX + 0x1df0);
            local_20 = piVar5;
          }
          else {
            if (uVar3 == 0) {
              FUN_00a112c0(0x10,"RNG Seed is zero!\n");
              uVar3 = *puVar11;
              if (uVar3 == 0) {
                pcVar1 = (code *)swi(3);
                iVar4 = (*pcVar1)();
                return iVar4;
              }
            }
            uVar3 = uVar3 >> ((byte)*(undefined4 *)(iVar4 + 0x11c4) & 0x1f) ^ uVar3;
            uVar3 = uVar3 << ((byte)*(undefined4 *)(iVar4 + 0x11c8) & 0x1f) ^ uVar3;
            uVar3 = uVar3 >> ((byte)*(undefined4 *)(iVar4 + 0x11cc) & 0x1f) ^ uVar3;
            *puVar11 = uVar3;
            iVar7 = FUN_00733610(piVar14[6],uVar3,6,0,0);
            piVar14[2] = iVar7;
          }
          if ((*(int *)(in_ECX + 0x13c0) == 0x1e) && (piVar14[2] == 0x26b)) {
            piVar14[2] = 0;
          }
          _param_2 = (int *)((int)_param_2 + 1);
        } while ((int)_param_2 < 10);
        local_1c = (int *)piVar14[2];
        if (local_1c == (int *)0x0) {
          piVar14[2] = 0x19;
          local_1c = (int *)0x19;
        }
LAB_005c8f47:
        if (DAT_00c71678 == 0) {
          if (-1 < (int)local_1c) goto LAB_005c8f8c;
LAB_005c8fa6:
          _param_2 = (int *)0x0;
        }
        else if ((int)local_1c < 0) {
          if (((int)local_1c < 0) &&
             ((int)~(uint)local_1c <
              *(int *)(DAT_00c71678 + 0x6775c) - *(int *)(DAT_00c71678 + 0x67758) >> 2)) {
            _param_2 = (int *)**(undefined4 **)
                                (*(int *)(DAT_00c71678 + 0x67758) + ~(uint)local_1c * 4);
          }
          else {
            _param_2 = (int *)0x0;
          }
        }
        else {
LAB_005c8f8c:
          if (*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2 <=
              (int)local_1c) goto LAB_005c8fa6;
          _param_2 = *(int **)(*(int *)(DAT_00c7169c + 0x2a404) + (int)local_1c * 4);
        }
        if (*_param_2 == 3) {
          dVar16 = ceil((double)((float)_param_2[0x1d] * local_2c));
          iVar7 = (int)dVar16;
        }
        else {
          iVar7 = 0;
        }
        FUN_0075f0e0(local_1c,iVar7,0,0);
        local_1c = (int *)0x0;
        iVar7 = *(int *)(DAT_00c7169c + 0x2a44c);
        iVar13 = *(int *)(DAT_00c7169c + 0x2a448);
        if (iVar7 - iVar13 >> 2 != 0) {
          do {
            if ((((-1 < (int)local_1c) && ((int)local_1c < iVar7 - iVar13 >> 2)) &&
                (iVar13 = *(int *)(iVar13 + (int)local_1c * 4), iVar13 != 0)) &&
               ((*(int *)(iVar13 + 8) != 0 || *(int *)(iVar13 + 0xc) != 0 &&
                (cVar2 = FUN_0072fe80(), iVar13 = DAT_00c7169c, cVar2 != '\0')))) {
              piVar5 = (int *)((int)local_50 + (int)local_1c * 4);
              *piVar5 = *piVar5 + 1;
              iVar7 = *(int *)(iVar13 + 0x2a44c);
            }
            local_1c = (int *)((int)local_1c + 1);
            iVar13 = *(int *)(DAT_00c7169c + 0x2a448);
            piVar5 = local_20;
          } while (local_1c < (uint)(iVar7 - iVar13 >> 2));
        }
        local_14 = local_14 + _param_2[0x16];
        piVar8 = *(int **)(in_ECX + 0x1df0);
      }
      piVar14 = piVar14 + 7;
    } while (piVar14 != piVar8);
  }
  *(undefined1 *)(in_ECX + 0x1df8) = 0;
  iVar7 = in_ECX;
  iVar4 = local_14;
  if (local_14 < 0) {
    do {
      iVar13 = in_ECX;
      local_14 = iVar4;
      if (-1 < iVar4) break;
      iVar15 = *(int *)(iVar7 + 0x1950);
      if (0 < iVar15) {
        iVar9 = -iVar4;
        if (iVar15 < -iVar4) {
          iVar9 = iVar15;
        }
        iVar4 = iVar4 + iVar9;
        *(int *)(iVar7 + 0x1950) = iVar15 - iVar9;
      }
      piVar14 = (int *)(iVar7 + 0x1d98);
      iVar7 = *piVar14;
      local_14 = iVar4;
    } while (*piVar14 != 0);
    do {
      if (-1 < iVar4) break;
      iVar7 = *(int *)(iVar13 + 0x1340);
      if (0 < iVar7) {
        iVar15 = -iVar4;
        if (iVar7 < -iVar4) {
          iVar15 = iVar7;
        }
        FUN_007588a0(-iVar15,0);
        iVar4 = local_14 + iVar15;
        local_14 = iVar4;
        if (*(int *)(iVar13 + 0x1344) < 1) {
          iVar7 = FUN_007cafe0();
          if ((iVar7 == 3) || (*(int *)(iVar13 + 0x13c0) == 0x12)) {
            FUN_007588a0(2,0);
            FUN_00758a70(2,1,0);
          }
          else if (*(int *)(iVar13 + 0x134c) < 1) {
            FUN_00758d00(2,0);
          }
        }
      }
      piVar14 = (int *)(iVar13 + 0x1d98);
      iVar13 = *piVar14;
    } while (*piVar14 != 0);
  }
  else if (0 < local_14) {
    FUN_007588a0(local_14,0);
  }
  uVar3 = 0;
  if (*(int *)(DAT_00c7169c + 0x2a44c) - *(int *)(DAT_00c7169c + 0x2a448) >> 2 != 0) {
    do {
      iVar4 = *(int *)((int)local_50 + uVar3 * 4);
      if (0 < iVar4) {
        FUN_0075e320(uVar3,iVar4);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(*(int *)(DAT_00c7169c + 0x2a44c) - *(int *)(DAT_00c7169c + 0x2a448) >> 2
                           ));
  }
  *(uint *)(in_ECX + 0x1574) = *(uint *)(in_ECX + 0x1574) | 0xffff;
  FUN_00763570();
  FUN_009a8970(0,0);
  if (local_50 != (void *)0x0) {
    uVar3 = (int)local_48 - (int)local_50 & 0xfffffffc;
    pvVar10 = local_50;
    if (0xfff < uVar3) {
      pvVar10 = *(void **)((int)local_50 + -4);
      uVar3 = uVar3 + 0x23;
      if (0x1f < (uint)((int)local_50 + (-4 - (int)pvVar10))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pvVar10,uVar3);
  }
  ExceptionList = local_10;
  return local_38;
}

