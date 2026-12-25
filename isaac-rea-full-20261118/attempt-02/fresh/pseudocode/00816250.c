/* Static decompiler output; not original source. Address 0x00816250 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_00816250(int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  undefined8 uVar8;
  double dVar9;
  uint local_2c;
  int local_20;
  
  if (param_2 < 1) {
    if (-1 < param_2) {
      return param_2;
    }
    if ((param_2 != -5) && (param_2 != -10)) {
      iVar3 = 0;
      local_20 = 0;
      if (param_3 == 0) {
        local_2c = 0;
        if (*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2 != 0) {
          local_20 = 0;
          do {
            iVar2 = FUN_00417870();
            if (((*(int *)(iVar2 + 0x2c) == 0) && (*(char *)(iVar2 + 0x20a9) == '\0')) &&
               ((((*(char *)(iVar2 + 0x172) == '\0' ||
                  (((*(int *)(iVar2 + 0x13c0) != 0x1d && (*(int *)(iVar2 + 0x13c0) != 0x26)) ||
                   (iVar4 = *(int *)(iVar2 + 0x1e68), iVar4 == 0)))) ||
                 (((*(int *)(iVar4 + 0x161c) == -1 ||
                   (*(int *)(iVar2 + 0x161c) <= *(int *)(iVar4 + 0x161c))) || (iVar4 == iVar2)))) &&
                (*(int *)(iVar2 + 0x3bc) == 0)))) {
              iVar4 = FUN_007cafe0();
              if ((iVar4 == 2) || (cVar1 = FUN_007db6b0(), cVar1 != '\0')) {
                bVar7 = SBORROW4(iVar3,1);
                bVar6 = iVar3 + -1 < 0;
                iVar2 = 1;
              }
              else {
                iVar4 = FUN_007cafe0();
                if ((iVar4 == 1) || (iVar4 == 2)) {
                  if (local_20 < *(int *)(iVar2 + 0x1340)) {
                    local_20 = *(int *)(iVar2 + 0x1340);
                  }
                  iVar2 = *(int *)(iVar2 + 0x134c);
                  bVar7 = SBORROW4(iVar3,iVar2);
                  bVar6 = iVar3 - iVar2 < 0;
                }
                else {
                  iVar4 = *(int *)(iVar2 + 0x1340) + *(int *)(iVar2 + 0x1d88) * 2;
                  if (local_20 < iVar4) {
                    local_20 = iVar4;
                  }
                  iVar2 = *(int *)(iVar2 + 0x134c);
                  bVar7 = SBORROW4(iVar3,iVar2);
                  bVar6 = iVar3 - iVar2 < 0;
                }
              }
              if (bVar7 != bVar6) {
                iVar3 = iVar2;
              }
            }
            local_2c = local_2c + 1;
          } while (local_2c <
                   (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2))
          ;
        }
        iVar2 = FUN_009be630();
        bVar6 = iVar2 != 0;
      }
      else {
        uVar8 = FUN_007cafe0();
        local_20 = (int)((ulonglong)uVar8 >> 0x20);
        if ((int)uVar8 == 2) {
LAB_00816573:
          iVar3 = 1;
        }
        else {
          cVar1 = FUN_007db6b0();
          if (cVar1 != '\0') {
            local_20 = 0;
            goto LAB_00816573;
          }
          iVar2 = FUN_007cb060();
          local_20 = 0;
          if (0 < iVar2) {
            local_20 = iVar2;
          }
          if (0 < *(int *)(param_3 + 0x134c)) {
            iVar3 = *(int *)(param_3 + 0x134c);
          }
        }
        bVar6 = *(int *)(param_3 + 0x13c0) == 4;
      }
      if (bVar6) {
        if (param_2 == -1) {
          param_2 = -7;
        }
        else if (param_2 == -2) {
          param_2 = -8;
        }
      }
      else if (local_20 < 1) {
        param_2 = -3;
      }
      else {
        if ((param_1 < 0) || (*(short *)(*(int *)(in_ECX + 4) + 0xae) != param_1)) {
          bVar6 = false;
        }
        else {
          bVar6 = true;
        }
        if (param_2 == -2) {
          if (((bVar6) && (3 < iVar3)) || (local_20 < 4)) {
            param_2 = -4;
          }
        }
        else if (((param_2 == -1) && (bVar6)) && (5 < iVar3)) {
          param_2 = -3;
        }
      }
      cVar1 = FUN_0044bfb0();
      if (cVar1 != '\0') {
        if (param_2 == -2) {
          param_2 = -1;
        }
        iVar3 = FUN_009bea80();
        if (1 < iVar3) {
          if (param_2 == -3) {
            param_2 = -8;
            goto LAB_00816484;
          }
          if (param_2 == -8) {
            param_2 = -7;
            goto LAB_00816484;
          }
          if (param_2 == -4) {
            param_2 = -9;
            goto LAB_00816484;
          }
          if (param_2 == -9) {
            param_2 = -1;
            goto LAB_00816484;
          }
        }
      }
      goto LAB_00816470;
    }
  }
  else {
    iVar2 = FUN_009be6b0();
    iVar3 = param_2;
    if ((iVar2 != 0) && (*(short *)(*(int *)(in_ECX + 4) + 0x94 + param_1 * 2) == 0x12)) {
      iVar3 = FUN_007cb6e0();
      if (iVar3 < 2) {
        iVar3 = (param_2 * 2) / 3;
      }
      else {
        iVar3 = 6;
      }
    }
    iVar2 = FUN_009be750();
    if ((iVar2 == 0) &&
       (((-1 < param_1 && (*(short *)(*(int *)(in_ECX + 4) + 0xae) == param_1)) ||
        (cVar1 = FUN_009305f0(), cVar1 != '\0')))) {
      iVar2 = 1;
    }
    iVar4 = FUN_009be6b0();
    if (((*(int *)(in_ECX + 8) == 0xe) && (iVar4 != 0)) && (iVar4 = FUN_007cb6e0(), 2 < iVar4)) {
      FUN_007e8f90(*(undefined4 *)(*(int *)(in_ECX + 4) + 0x60),param_1);
      iVar4 = FUN_007e9020();
      if (iVar4 == 0) {
        iVar2 = iVar2 + 1;
      }
    }
    if ((*(int *)(in_ECX + 8) == 2) && (cVar1 = FUN_0044bfb0(), cVar1 != '\0')) {
      param_2 = -1000;
    }
    else {
      param_2 = iVar3;
      if (0 < iVar2) {
        if (iVar3 < 6) {
          if (0 < iVar3) goto LAB_008163c6;
        }
        else if (iVar2 == 1) {
          param_2 = iVar3 / 2;
        }
        else {
LAB_008163c6:
          dVar9 = ceil((double)((float)iVar3 / (float)(iVar2 + 1)));
          param_2 = (int)dVar9;
        }
      }
    }
    if ((*(int *)(DAT_00c71678 + 0x269c8) != 2) && (*(int *)(DAT_00c71678 + 0x269c8) != 3)) {
      if (param_2 < 0) goto LAB_00816478;
      if (param_1 < 0) {
        return param_2;
      }
      uVar5 = (uint)*(byte *)(*(int *)(in_ECX + 4) + 0xa4 + param_1);
      if (uVar5 == 0) {
        return param_2;
      }
      iVar2 = 1;
      if (1 < iVar3 / 7) {
        iVar2 = iVar3 / 7;
      }
      iVar3 = (int)(iVar2 * (uVar5 + 1) * uVar5) / 2 + param_2;
      param_2 = 99;
      if (iVar3 < 99) {
        param_2 = iVar3;
      }
    }
LAB_00816470:
    if (-1 < param_2) {
      return param_2;
    }
  }
LAB_00816478:
  if (param_2 == -1000) {
    return -1000;
  }
LAB_00816484:
  if (param_3 == 0) {
    cVar1 = FUN_0044bfb0();
    if (cVar1 != '\0') {
      param_2 = -6;
    }
  }
  else {
    cVar1 = FUN_00771550(0xad,0);
    if (((cVar1 != '\0') ||
        ((((iVar3 = FUN_007cafe0(), iVar3 == 2 && (*(int *)(param_3 + 0x13c0) != 0x28)) ||
          (iVar3 = *(int *)(param_3 + 0x13c0), iVar3 == 0x27)) ||
         (cVar1 = FUN_00930680(), cVar1 != '\0')))) ||
       (((iVar3 == 0x28 && (*(int *)(param_3 + 0x1e68) != 0)) &&
        ((cVar1 = FUN_00771550(0xad,0), cVar1 != '\0' || (cVar1 = FUN_00930680(), cVar1 != '\0')))))
       ) {
      param_2 = -6;
    }
  }
  return param_2;
}

