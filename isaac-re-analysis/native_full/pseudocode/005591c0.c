/* Static decompiler output; not original source. Address 0x005591c0 */

int FUN_005591c0(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int *local_c [2];
  
  fVar8 = 1e+09;
  iVar3 = 0;
  local_c[0] = *(int **)(*(int *)(DAT_00c71678 + 0x18300) + 0x1264);
  if (local_c[0] != (int *)0x0) {
    piVar4 = *(int **)(*(int *)(DAT_00c71678 + 0x18300) + 0x125c);
    do {
      iVar1 = *piVar4;
      if ((iVar1 != 0) &&
         (((1 < *(int *)(DAT_00c71678 + 0x26614) && (iVar2 = 1, *(int *)(iVar1 + 0x28) == 1)) ||
          (iVar2 = *(int *)(iVar1 + 0x28), iVar2 - 10U < 0x3de)))) {
        if ((*(int *)(DAT_00c71678 + 0x26614) < 2) || (iVar2 != 1)) {
          if ((iVar2 - 10U < 0x3de) && (((iVar2 != 0x21 && (iVar2 != 0x11)) && (iVar2 != 0x124)))) {
            if (iVar2 == 0x375) {
              bVar5 = *(int *)(iVar1 + 0x2c) == 10;
            }
            else {
              if ((iVar2 == 0x3c0) || (iVar2 == 0x3c5)) goto LAB_00559375;
              bVar5 = iVar2 == 0xf5;
            }
            if (!bVar5) goto LAB_00559298;
          }
        }
        else {
LAB_00559298:
          if (((((((*(char *)(iVar1 + 0x173) == '\0') && (iVar2 != 0x328)) && (iVar2 != 0x346)) &&
                ((iVar2 != 0x32a && (iVar2 != 0xd)))) && ((iVar2 != 0x32f && (iVar2 != 0x32e)))) &&
              ((iVar2 != 0x32b || (*(int *)(iVar1 + 0x188) != 0)))) &&
             ((((*(uint *)(iVar1 + 0x168) & 0x20000000) != 0) ==
               ((*(uint *)(in_ECX + 0x168) & 0x20000000) != 0) &&
              (fVar7 = *(float *)(in_ECX + 0x340) - *(float *)(iVar1 + 0x340),
              fVar6 = *(float *)(in_ECX + 0x33c) - *(float *)(iVar1 + 0x33c),
              fVar6 = fVar7 * fVar7 + fVar6 * fVar6, fVar6 < fVar8)))) {
            iVar3 = iVar1;
            fVar8 = fVar6;
          }
        }
      }
LAB_00559375:
      piVar4 = piVar4 + 1;
      local_c[0] = (int *)((int)local_c[0] + -1);
    } while (local_c[0] != (int *)0x0);
  }
  piVar4 = (int *)(in_ECX + 0xbec);
  if (*(int *)(in_ECX + 0xbec) != 0) {
    local_c[0] = piVar4;
    FUN_004cf210(local_c);
  }
  *piVar4 = iVar3;
  if (iVar3 != 0) {
    FUN_004cdcf0(piVar4);
  }
  return iVar3;
}

