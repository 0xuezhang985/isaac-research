/* Static decompiler output; not original source. Address 0x009aca90 */

void FUN_009aca90(char param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int *in_ECX;
  int extraout_ECX;
  int extraout_ECX_00;
  uint uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 local_8;
  
  if (*in_ECX == 1) {
    in_ECX[0x467] = in_ECX[0x467] + -1;
    if (0 < in_ECX[0x467]) {
      return;
    }
    *in_ECX = 2;
    return;
  }
  if (*in_ECX == 0) {
    return;
  }
  if (*(char *)((int)in_ECX + 0x12ad) != '\0') {
    if (param_1 == '\0') {
      FUN_00409100();
    }
    else if (in_ECX[0x476] != 0) {
      FUN_00408d00(*(int *)(in_ECX[0x476] + 0x30) + -1);
    }
    if (((in_ECX[0x468] != 0) && (cVar2 = FUN_0040a4d0("Transform"), cVar2 != '\0')) &&
       (param_1 == '\0')) {
      iVar3 = FUN_0040a780();
      if (iVar3 == 1) {
        local_8 = 0x9d;
        FUN_00956780();
        uVar8 = 0x3f800000;
        uVar7 = 2;
      }
      else {
        if (iVar3 == 6) {
          FUN_00956780();
          uVar8 = 0x3f4ccccd;
        }
        else if (iVar3 == 0xb) {
          FUN_00956780();
          uVar8 = 0x3f800000;
        }
        else {
          if (iVar3 != 0x10) goto LAB_009acc1b;
          FUN_00956780();
          uVar8 = 0x3f99999a;
        }
        local_8 = 0x10c;
        uVar7 = 1;
      }
      FUN_0092dc30(local_8,0x3f800000,uVar7,0,uVar8,0);
    }
  }
LAB_009acc1b:
  if (*(char *)((int)in_ECX + 0x111) == '\0') {
    if (*in_ECX != 2) {
      return;
    }
    if ((in_ECX[0x476] != 0) && ((char)in_ECX[0x47a] != '\0')) {
      return;
    }
    if (in_ECX[0x468] != 0) {
      *(undefined1 *)(in_ECX[0x468] + 0x171) = 1;
    }
    *in_ECX = 0;
    return;
  }
  if ((*in_ECX == 2) && ((in_ECX[0xf] == 0 || ((char)in_ECX[0x13] == '\0')))) {
    *in_ECX = 0;
  }
  if (param_1 == '\0') {
    FUN_00409100();
  }
  else {
    if (in_ECX[0xf] == 0) goto LAB_009accdf;
    FUN_00408d00(*(int *)(in_ECX[0xf] + 0x30) + -1);
  }
  if (((in_ECX[0xf] != 0) && (cVar2 = FUN_0040add0("Sound"), cVar2 != '\0')) && (in_ECX[1] == 0x27))
  {
    FUN_00956780();
    FUN_0092dc30(0x51,0x3f800000,2,0,0x3f800000,0);
  }
LAB_009accdf:
  if ((in_ECX[0xf] != 0) && (cVar2 = FUN_0040add0("SleepFillHP"), cVar2 != '\0')) {
    uVar5 = 0;
    piVar4 = DAT_00c71678 + 0x6eaa;
    if (DAT_00c71678[0x6eab] - *piVar4 >> 2 != 0) {
      do {
        iVar3 = piVar4[1];
        if (iVar3 - *piVar4 >> 2 == 0) {
          FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
          iVar3 = piVar4[1];
        }
        piVar4 = (int *)*piVar4;
        if (uVar5 < (uint)(iVar3 - (int)piVar4 >> 2)) {
          piVar4 = piVar4 + uVar5;
        }
        if (*(int *)(*piVar4 + 0x13c0) != 0x28) {
          iVar3 = FUN_007cafe0();
          if ((iVar3 == 1) || (iVar3 == 2)) {
            iVar3 = *(int *)(extraout_ECX + 0x1340);
          }
          else {
            iVar3 = *(int *)(extraout_ECX + 0x1340) + *(int *)(extraout_ECX + 0x1d88) * 2;
          }
          if (iVar3 < 1) {
            FUN_00758d00(6,0);
          }
          else {
            uVar6 = FUN_007cafe0();
            iVar3 = (int)((ulonglong)uVar6 >> 0x20);
            if (((int)uVar6 != 1) && ((int)uVar6 != 2)) {
              iVar3 = iVar3 + *(int *)(extraout_ECX_00 + 0x1d88) * 2;
            }
            if (iVar3 <= *(int *)(extraout_ECX_00 + 0x1344)) goto LAB_009ace00;
            FUN_007791f0();
          }
          if (param_1 == '\0') {
            FUN_00956780();
            FUN_0092dc30(0x80,0x3f800000,2,0,0x3f800000,0);
          }
        }
LAB_009ace00:
        uVar5 = uVar5 + 1;
        piVar4 = DAT_00c71678 + 0x6eaa;
      } while (uVar5 < (uint)(DAT_00c71678[0x6eab] - *piVar4 >> 2));
    }
    FUN_00929b40(0xca,1);
  }
  if ((in_ECX[1] == 0x2c) && (in_ECX[0xf] != 0)) {
    cVar2 = FUN_0040add0("Transition");
    iVar3 = DAT_00c7169c;
    piVar4 = DAT_00c71678;
    if (cVar2 == '\0') {
      if (((in_ECX[0xf] != 0) && (cVar2 = FUN_0040add0("Static"), cVar2 != '\0')) &&
         (param_1 == '\0')) {
        FUN_00956780();
        FUN_0092dc30(0x51,0x3f800000,2,0,0x3f800000,0);
        FUN_007eb1b0();
        FUN_007e2280(0,1);
        return;
      }
    }
    else {
      if (param_1 == '\0') {
        *(undefined1 *)(DAT_00c7169c + 0x21c10) = 0;
        if ((piVar4[0x9a72] == 2) || (piVar4[0x9a72] == 3)) {
          uVar8 = 0x12;
        }
        else {
          uVar8 = 0x1b;
          *(undefined1 *)(iVar3 + 0x21c10) = 1;
        }
        *(undefined4 *)(iVar3 + 0x219c8) = uVar8;
        *(undefined2 *)(iVar3 + 0x4b2a4) = 0x101;
      }
      piVar1 = *(int **)(*(int *)(piVar4[0x60c0] + 4) + 0x10);
      if (((piVar1 != (int *)0x0) && (*piVar4 == 0xd)) &&
         ((piVar4[1] == 0 && ((*piVar1 == 0x23 && (piVar1[4] == 2)))))) {
        FUN_007466d0(0xd,1);
        FUN_007f2070();
        return;
      }
    }
  }
  return;
}

