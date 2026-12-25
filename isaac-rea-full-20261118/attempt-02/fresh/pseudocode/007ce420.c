/* Static decompiler output; not original source. Address 0x007ce420 */

void FUN_007ce420(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  short sVar5;
  short sVar6;
  undefined2 uVar7;
  int in_ECX;
  int iVar8;
  undefined4 extraout_ECX;
  int iVar9;
  undefined8 uVar10;
  undefined6 uVar11;
  
  if (*(char *)(DAT_00c71678 + 0x269eb) != '\0') {
    return;
  }
  if (*(char *)(DAT_00c71678 + 0x269e9) != '\0') {
    return;
  }
  iVar9 = in_ECX;
  if ((*(int *)(in_ECX + 0x13c0) == 0x11) && (*(int *)(in_ECX + 0x1d98) != 0)) {
    iVar9 = *(int *)(in_ECX + 0x1d98);
  }
  if (*(char *)(iVar9 + 0x154a) != '\0') {
    return;
  }
  *(undefined1 *)(iVar9 + 0x154a) = 1;
  sVar6 = *(short *)(in_ECX + 0x1544);
  iVar2 = (int)sVar6;
  *(undefined1 *)(in_ECX + 0x154a) = 1;
  uVar3 = FUN_007cafe0();
  switch(uVar3) {
  case 0:
  case 3:
    iVar4 = *(int *)(iVar9 + 0x1340);
    break;
  case 1:
    iVar4 = *(int *)(iVar9 + 0x134c) + 1;
    break;
  default:
    goto switchD_007ce498_caseD_2;
  case 4:
    sVar5 = *(short *)(iVar9 + 0x1d88) + *(short *)(in_ECX + 0x1546);
    if (sVar5 < sVar6) {
      sVar6 = sVar5;
    }
    goto LAB_007ce4e1;
  }
  sVar5 = (short)(iVar4 >> 1) + *(short *)(in_ECX + 0x1546);
  if (sVar5 < sVar6) {
    sVar6 = sVar5;
  }
LAB_007ce4e1:
  *(short *)(in_ECX + 0x1544) = sVar6;
switchD_007ce498_caseD_2:
  if (sVar6 < iVar2) {
    cVar1 = FUN_00771550(0x9c,0);
    if (cVar1 != '\0') {
      FUN_00771f60(0x9c);
      iVar2 = iVar2 + -1;
    }
    if (*(short *)(in_ECX + 0x1544) < iVar2) {
      do {
        iVar2 = iVar2 + -1;
        if (iVar2 < 3) {
          iVar4 = -0x19;
        }
        else if (iVar2 == 3) {
          iVar4 = -0x18;
        }
        else {
          iVar4 = (iVar2 != 4) - 0x65;
        }
        FUN_00759400(iVar4);
      } while (*(short *)(in_ECX + 0x1544) < iVar2);
    }
  }
  iVar2 = FUN_007ce390();
  iVar4 = (int)*(short *)(in_ECX + 0x1544);
  if ((iVar2 != iVar4) || (0 < *(short *)(in_ECX + 0x1546))) {
    if ((1 < *(int *)(DAT_00c71678 + 0x26614)) &&
       ((iVar4 < iVar2 && (*(short *)(in_ECX + 0x1548) < iVar2)))) {
      uVar11 = FUN_007dd380();
      *(int *)(in_ECX + 0x1344) = *(int *)(in_ECX + 0x1344) + (int)uVar11;
      *(short *)(in_ECX + 0x1548) = (short)((uint6)uVar11 >> 0x20);
    }
    uVar10 = FUN_007cafe0();
    uVar7 = (undefined2)iVar2;
    switch((int)uVar10) {
    case 0:
    case 3:
      iVar8 = (*(short *)(in_ECX + 0x1546) - iVar4) + (int)((ulonglong)uVar10 >> 0x20);
      iVar2 = *(int *)(iVar9 + 0x1340);
      iVar4 = iVar8 * 8;
      if (*(int *)(DAT_00c71678 + 0x26614) < 2) {
        iVar4 = iVar8;
      }
      FUN_007588a0(iVar8 * 2,0);
      *(undefined2 *)(in_ECX + 0x1544) = uVar7;
      iVar2 = (iVar4 + (iVar2 >> 1)) - (*(int *)(iVar9 + 0x1340) >> 1);
      break;
    case 1:
      uVar10 = FUN_007dd380();
      iVar2 = *(int *)(iVar9 + 0x134c);
      FUN_00758d00((int)((ulonglong)uVar10 >> 0x20) * 2,0);
      *(undefined2 *)(in_ECX + 0x1544) = uVar7;
      iVar2 = ((iVar2 + 1 >> 1) + (int)uVar10) - (*(int *)(iVar9 + 0x134c) + 1 >> 1);
      break;
    default:
      goto switchD_007ce5c5_caseD_2;
    case 4:
      iVar4 = FUN_007dd380();
      iVar2 = *(int *)(iVar9 + 0x1d88);
      FUN_007ca840(extraout_ECX);
      *(undefined2 *)(in_ECX + 0x1544) = uVar7;
      iVar2 = (iVar4 + iVar2) - *(int *)(iVar9 + 0x1d88);
    }
    uVar7 = 0;
    if (0 < iVar2) {
      uVar7 = (undefined2)iVar2;
    }
    *(undefined2 *)(in_ECX + 0x1546) = uVar7;
  }
switchD_007ce5c5_caseD_2:
  *(undefined1 *)(iVar9 + 0x154a) = 0;
  *(undefined1 *)(in_ECX + 0x154a) = 0;
  return;
}

