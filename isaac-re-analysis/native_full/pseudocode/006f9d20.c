/* Static decompiler output; not original source. Address 0x006f9d20 */

undefined4 FUN_006f9d20(char param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  
  piVar6 = DAT_00c71678;
  iVar3 = FUN_00706940();
  if (((piVar6[0x9961] == 0) && (piVar6[0x998c] == 0)) || (*(int *)(iVar3 + 0x40) < 0xb)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (((piVar6[0x9961] == 0) && (piVar6[0x998c] == 0)) || (*(int *)(iVar3 + 0x80) != 1)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  iVar3 = FUN_0082d030(0xffffffff);
  if ((param_1 == '\0') && (*piVar6 == 10)) {
    if (iVar3 == 0xf) {
      iVar4 = FUN_009be080(0x147,piVar6 + 0x6eaa,1);
      if (iVar4 != 0) {
        return 0;
      }
      piVar6 = DAT_00c71678;
      if (bVar1) {
        if (bVar2) {
          return 0;
        }
        goto LAB_006f9dee;
      }
    }
    else if (iVar3 == 0xe) {
      iVar4 = FUN_009be080(0x148,piVar6 + 0x6eaa,1);
      if (iVar4 != 0) {
        return 0;
      }
      piVar6 = DAT_00c71678;
      if ((bVar1) && (!bVar2)) {
        return 0;
      }
    }
  }
  if (0x1b < iVar3 - 7U) {
    return 0xff;
  }
LAB_006f9dee:
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch((&LAB_006f9ef5)[iVar3]) {
  case 0:
    return 2;
  case 1:
    return 3;
  case 2:
    return 10;
  case 3:
    return 4;
  case 4:
    return 5;
  case 5:
    if (piVar6[0x60c1] != -7) {
      return 6;
    }
    break;
  case 6:
    if (piVar6[0x60c1] != -7) {
      return 7;
    }
    break;
  case 7:
    uVar5 = 9;
    if (piVar6[0x9a72] == 3) {
      uVar5 = 0xc;
    }
    return uVar5;
  case 8:
    return 0xb;
  case 9:
    return 0xd;
  case 10:
    return 0xff;
  }
  return 8;
}

