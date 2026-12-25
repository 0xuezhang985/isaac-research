/* Static decompiler output; not original source. Address 0x00ac39d0 */

int FUN_00ac39d0(undefined4 param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int in_ECX;
  int *piVar4;
  int *in_EDX;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int local_1c;
  int local_14;
  
  local_14 = 1;
  if (param_2 < 2) {
    return 1;
  }
  piVar5 = in_EDX + 0xb;
  local_1c = 2;
  do {
    if (param_2 < local_1c) {
      piVar4 = (int *)0x0;
      iVar8 = local_14;
      iVar7 = 0;
      piVar3 = in_EDX;
      if (0 < local_14) {
        do {
          iVar6 = piVar3[6];
          piVar1 = piVar3;
          if (iVar6 <= iVar7) {
            iVar6 = iVar7;
            piVar1 = piVar4;
          }
          piVar4 = piVar1;
          piVar3 = piVar3 + 8;
          iVar8 = iVar8 + -1;
          iVar7 = iVar6;
        } while (iVar8 != 0);
      }
    }
    else {
      iVar8 = 0;
      piVar4 = (int *)0x0;
      if (0 < local_14) {
        piVar3 = in_EDX + 6;
        iVar7 = local_14;
        do {
          if ((iVar8 < piVar3[1]) && (0 < *piVar3)) {
            piVar4 = piVar3 + -6;
            iVar8 = piVar3[1];
          }
          piVar3 = piVar3 + 8;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
    }
    if (piVar4 == (int *)0x0) {
      return local_14;
    }
    piVar5[-2] = piVar4[1];
    *piVar5 = piVar4[3];
    piVar5[2] = piVar4[5];
    piVar5[-3] = *piVar4;
    piVar5[-1] = piVar4[2];
    piVar5[1] = piVar4[4];
    iVar8 = *(int *)(in_ECX + 0x2c);
    iVar7 = (piVar4[3] - piVar4[2]) *
            *(int *)(&DAT_00b5dfa4 + *(int *)(&DAT_00b5e2f0 + iVar8 * 4) * 4) * 4;
    iVar9 = (piVar4[1] - *piVar4) *
            *(int *)(&DAT_00b5dfa4 + *(int *)(&DAT_00b5e250 + iVar8 * 4) * 4) * 8;
    iVar6 = (piVar4[5] - piVar4[4]) *
            *(int *)(&DAT_00b5dfa4 + *(int *)(&DAT_00b5e1f0 + iVar8 * 4) * 4) * 8;
    if (*(int *)(&DAT_00b5e250 + iVar8 * 4) == 0) {
      iVar8 = iVar9;
      if (iVar9 <= iVar7) {
        iVar8 = iVar7;
      }
      cVar2 = iVar9 <= iVar7;
      if (iVar8 < iVar6) {
        cVar2 = '\x02';
      }
LAB_00ac3b0a:
      if (cVar2 == '\0') goto LAB_00ac3b4a;
      if (cVar2 == '\x01') {
        iVar8 = (piVar4[3] + piVar4[2]) / 2;
        piVar4[3] = iVar8;
        piVar5[-1] = iVar8 + 1;
      }
      else if (cVar2 == '\x02') {
        iVar8 = (piVar4[5] + piVar4[4]) / 2;
        piVar4[5] = iVar8;
        piVar5[1] = iVar8 + 1;
      }
    }
    else {
      cVar2 = (iVar7 < iVar6) + '\x01';
      if (iVar6 <= iVar7) {
        iVar6 = iVar7;
      }
      if (iVar9 <= iVar6) goto LAB_00ac3b0a;
LAB_00ac3b4a:
      iVar8 = (piVar4[1] + *piVar4) / 2;
      piVar4[1] = iVar8;
      piVar5[-3] = iVar8 + 1;
    }
    FUN_00ac35e0();
    FUN_00ac35e0();
    local_14 = local_14 + 1;
    local_1c = local_1c + 2;
    piVar5 = piVar5 + 8;
    if (param_2 <= local_14) {
      return local_14;
    }
  } while( true );
}

