/* Static decompiler output; not original source. Address 0x00920510 */

void FUN_00920510(void)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  int iVar6;
  int *in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar7;
  uint uVar8;
  bool bVar9;
  float fVar10;
  
  if (*in_ECX == 0) {
    return;
  }
  iVar3 = FUN_009be080(0x236,DAT_00c71678 + 0x6eaa,1);
  if (((iVar3 == 0) ||
      (((uVar7 = extraout_ECX, 0 < *DAT_00c71678 && (*DAT_00c71678 < 7)) &&
       (uVar7 = 0, (DAT_00c71678[0x9953] & 0x10000U) != 0)))) &&
     (cVar2 = FUN_009561e0(0xe,0xffffffff,0,0), uVar7 = extraout_ECX_00, cVar2 != '\0')) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  iVar3 = FUN_00738470(uVar7);
  if ((iVar3 == 0x1a) && (cVar2 = FUN_009561e0(0xe,0xffffffff,0,0), cVar2 != '\0')) {
    bVar1 = true;
  }
  uVar8 = in_ECX[1];
  if ((uVar8 & 1) == 0) {
    if (*(char *)((int)in_ECX + 0x129) != '\0') {
      FUN_00409030();
      FUN_00409030();
    }
    if (*(char *)((int)in_ECX + 0x5dd) != '\0') {
      FUN_00409030();
      FUN_00409030();
    }
    if ((in_ECX[0x15] == 0) || ((char)in_ECX[0x19] == '\0')) {
      pcVar4 = "Dogma";
      if ((char)in_ECX[0x17a] == '\0') {
        pcVar4 = "Loop";
      }
      FUN_0040a380(pcVar4,0);
    }
    if (*(char *)((int)in_ECX + 0x23d) != '\0') {
      FUN_00409030();
      FUN_00409030();
      if ((in_ECX[1] == in_ECX[0xe9] * 2) && (cVar2 = FUN_0040a5d0("Scene",1), cVar2 != '\0')) {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x5e) = 1;
      }
      if (((((char)in_ECX[0x12f] != '\0') && (in_ECX[0x134] != 0)) &&
          ((uint)(in_ECX[0xe9] * 2) < (uint)in_ECX[1])) &&
         ((in_ECX[0x5a] == 0 || ((char)in_ECX[0x5e] == '\0')))) {
        if (in_ECX[0x62] == 0) {
LAB_00920712:
          piVar5 = *(int **)(in_ECX[0x131] + (in_ECX[0x132] - 1U & in_ECX[0x133]) * 4);
          if (0xf < (uint)piVar5[5]) {
            piVar5 = (int *)*piVar5;
          }
          cVar2 = FUN_0040aaf0(piVar5,1);
          if (cVar2 != '\0') {
            FUN_0040a1b0();
            *(undefined1 *)(in_ECX + 0x66) = 1;
          }
          if (9 < (uint)in_ECX[0x6d]) {
            iVar3 = FUN_0040b220(9);
            *(uint *)(iVar3 + 0x8c) = *(uint *)(iVar3 + 0x8c) | 0x60;
          }
        }
        else if ((char)in_ECX[0x66] == '\0') {
          FUN_0040d040();
          piVar5 = in_ECX + 0x134;
          *piVar5 = *piVar5 + -1;
          if (*piVar5 != 0) {
            in_ECX[0x133] = in_ECX[0x133] + 1;
            goto LAB_00920712;
          }
          in_ECX[0x133] = 0;
        }
      }
      if ((((char)in_ECX[0x17a] != '\0') && (in_ECX[0x5a] != 0)) &&
         (cVar2 = FUN_0040add0("Interrupt"), cVar2 != '\0')) {
        FUN_00407f10();
        FUN_0040e910();
        *in_ECX = 0;
        return;
      }
    }
    uVar8 = in_ECX[1];
    if (uVar8 < 0x1e) {
      in_ECX[0xd7] = (int)(1.0 - ((float)(uVar8 >> 1) + 0.0) / 15.0);
    }
    else if (*(char *)((int)in_ECX + 0x23d) == '\0') {
      in_ECX[0xd7] = 0;
    }
    else {
      if ((char)in_ECX[0x12f] == '\0') {
        if (in_ECX[0x5a] == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = *(int *)(in_ECX[0x5a] + 0x30);
        }
        iVar6 = FUN_0040a780();
        iVar3 = iVar3 - iVar6;
      }
      else {
        if ((1 < (uint)in_ECX[0x134]) || ((char)in_ECX[0x66] == '\0')) {
          in_ECX[0xd7] = 0;
          goto LAB_009208b9;
        }
        if (in_ECX[0x62] == 0) {
          uVar8 = in_ECX[1];
          iVar3 = 1;
        }
        else {
          uVar8 = in_ECX[1];
          iVar3 = *(int *)(in_ECX[0x62] + 0x30) - (int)(float)in_ECX[0x65];
        }
      }
      fVar10 = (float)iVar3 / 15.0;
      if (fVar10 <= 0.0) {
        fVar10 = 0.0;
      }
      if (1.0 <= fVar10) {
        fVar10 = 1.0;
      }
      in_ECX[0xd7] = (int)(1.0 - fVar10);
    }
  }
LAB_009208b9:
  if (in_ECX[0xe9] * 2 + 2U < uVar8) {
    if ((char)in_ECX[0x12f] == '\0') {
      if (in_ECX[0x5a] != 0) {
        bVar9 = (char)in_ECX[0x5e] == '\0';
        goto LAB_009208ec;
      }
    }
    else {
      bVar9 = in_ECX[0x134] == 0;
LAB_009208ec:
      if (!bVar9) goto LAB_009208ee;
    }
  }
  else {
LAB_009208ee:
    if (!bVar1) goto LAB_00920918;
  }
  FUN_00407f10();
  FUN_00407f10();
  FUN_0040e910();
  uVar8 = in_ECX[1];
  *in_ECX = 0;
LAB_00920918:
  in_ECX[1] = uVar8 + 1;
  return;
}

