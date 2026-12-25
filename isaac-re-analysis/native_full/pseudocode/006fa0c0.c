/* Static decompiler output; not original source. Address 0x006fa0c0 */

void FUN_006fa0c0(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  int *local_8;
  
  iVar2 = DAT_00c71678;
  if (*(char *)(DAT_00c71678 + 0x2658a) != '\0') {
    FUN_008650a0(param_1);
    FUN_0092e300();
    FUN_0092e230(0x256);
    FUN_0092e230(599);
    FUN_0092e230(600);
    FUN_0092e230(0x259);
    FUN_0092e230(0x3f0);
    if ((*(int *)(iVar2 + 0x1c034) != 0) && (*(int *)(iVar2 + 0x1c034) == 2)) {
      FUN_009aca90(1);
    }
    iVar6 = DAT_00c7169c;
    *(undefined4 *)(DAT_00c7169c + 0x2a2d0) = 0x3f800000;
    *(undefined4 *)(iVar6 + 0x2a2d4) = 0x3f800000;
    FUN_007df690();
    if ((*(char *)(DAT_00c7169c + 0x14) != '\0') && (*(char *)(DAT_00c7169c + 4000) != '\0')) {
      *(char *)(DAT_00c7169c + 0x14) = '\0';
      FUN_009292c0();
      iVar6 = DAT_00c7169c;
      piVar4 = (int *)SteamInternal_ContextInit(&PTR_FUN_00c5c3a4);
      if ((*piVar4 == 0) || (*(char *)(iVar6 + 0x2a3a4) == '\0')) {
        FUN_009294f0();
      }
      else {
        FUN_00928ee0();
      }
    }
    if (*(char *)(iVar2 + 0x2658b) == '\0') {
      if ((char)param_1 == '\0') {
        FUN_00959130();
      }
      else {
        FUN_00958ed0();
      }
    }
    *(undefined4 *)(iVar2 + 0x2510c) = 0;
    *(undefined4 *)(iVar2 + 0x2593c) = 0;
    FUN_008d26c0(0,0);
    *(undefined4 *)(iVar2 + 0x25948) = 0;
    *(undefined4 *)(iVar2 + 0x2590c) = 0;
    *(undefined4 *)(iVar2 + 0x1d520) = 0;
    FUN_00407f10();
    *(undefined4 *)(iVar2 + 0x1d654) = 0;
    iVar6 = *(int *)(iVar2 + 0x25ec0);
    iVar7 = *(int *)(iVar2 + 0x25ebc);
    if (iVar7 != iVar6) {
      do {
        FUN_0040d040();
        iVar7 = iVar7 + 0x38;
      } while (iVar7 != iVar6);
      iVar7 = *(int *)(iVar2 + 0x25ebc);
    }
    *(int *)(iVar2 + 0x25ec0) = iVar7;
    *(undefined1 *)(iVar2 + 0x25954) = 0;
    FUN_006f43b0();
    iVar7 = DAT_00c7169c;
    FUN_00a112c0(1,"Setting PersistentGameData ReadOnly to %s\n","False");
    iVar6 = DAT_00c71678;
    *(undefined1 *)(iVar7 + 0x15) = 0;
    *(undefined4 *)(iVar6 + 0x1bb70) = 0;
    *(undefined4 *)(iVar2 + 0x1ba78) = 0;
    *(undefined4 *)(iVar2 + 0x1ba7c) = 0;
    *(undefined1 *)(iVar2 + 0x1ba84) = 0;
    *(undefined4 *)(iVar2 + 0x1ba88) = 0;
    *(undefined4 *)(iVar2 + 0x1ba90) = DAT_00c7b640;
    *(undefined4 *)(iVar2 + 0x1ba94) = DAT_00c7b644;
    *(undefined4 *)(iVar2 + 0x1ba80) = 0x32;
    *(undefined4 *)(iVar2 + 0x1b840) = 0;
    *(undefined4 *)(iVar2 + 0x1b848) = 0;
    *(undefined4 *)(iVar2 + 0x1b83c) = 0;
    *(undefined4 *)(iVar2 + 0x1b84c) = 0;
    *(undefined4 *)(iVar2 + 0x1b858) = 0;
    *(undefined4 *)(iVar2 + 0x1b85c) = 0;
    *(undefined4 *)(iVar2 + 0x1b860) = 0;
    *(undefined4 *)(iVar6 + 0x1bb74) = 0;
    *(undefined8 *)(iVar2 + 0x26548) = 0;
    FUN_00407f10();
    FUN_00407f10();
    *(undefined4 *)(iVar2 + 0x1c034) = 0;
    *(undefined4 *)(iVar2 + 0x1c038) = 0;
    FUN_00421260();
    puVar5 = (uint *)(iVar2 + 0x18990);
    local_8 = (int *)0x25;
    do {
      iVar6 = 2;
      puVar9 = puVar5;
      do {
        if (((char)puVar9[3] != '\0') && (uVar8 = 0, *puVar9 != 0)) {
          iVar7 = 0;
          do {
            uVar8 = uVar8 + 1;
            *(undefined4 *)(iVar7 + 0x34 + puVar9[-1]) = *(undefined4 *)(iVar7 + 0x30 + puVar9[-1]);
            iVar7 = iVar7 + 0x5c;
          } while (uVar8 < *puVar9);
        }
        puVar9 = puVar9 + 0xb;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      puVar5 = puVar5 + 0x31;
      local_8 = (int *)((int)local_8 + -1);
    } while (local_8 != (int *)0x0);
    FUN_00686950();
    FUN_007384d0();
    FUN_009b9150();
    FUN_009a27d0();
    FUN_009a19a0();
    FUN_0040e910();
    piVar4 = *(int **)(iVar2 + 0x1a738);
    param_1 = (int *)*piVar4;
    if (param_1 != piVar4) {
      do {
        FUN_0069d690(&local_8,param_1 + 4);
        piVar3 = local_8;
        if ((local_8 != piVar4) && ((char)local_8[10] != '\0')) {
          iVar6 = local_8[0x11];
          if (iVar6 != local_8[0x12]) {
            do {
              FUN_0040c7f0(0);
              iVar6 = iVar6 + 0x20;
            } while (iVar6 != piVar3[0x12]);
          }
          *(undefined1 *)(local_8 + 10) = 0;
        }
        FUN_0040e910();
        piVar4 = (int *)param_1[2];
        if (*(char *)((int)piVar4 + 0xd) == '\0') {
          cVar1 = *(char *)(*piVar4 + 0xd);
          param_1 = piVar4;
          piVar4 = (int *)*piVar4;
          while (cVar1 == '\0') {
            cVar1 = *(char *)(*piVar4 + 0xd);
            param_1 = piVar4;
            piVar4 = (int *)*piVar4;
          }
        }
        else {
          cVar1 = *(char *)(param_1[1] + 0xd);
          piVar3 = (int *)param_1[1];
          piVar4 = param_1;
          while ((param_1 = piVar3, cVar1 == '\0' && (piVar4 == (int *)param_1[2]))) {
            cVar1 = *(char *)(param_1[1] + 0xd);
            piVar3 = (int *)param_1[1];
            piVar4 = param_1;
          }
        }
        piVar4 = *(int **)(iVar2 + 0x1a738);
      } while (param_1 != piVar4);
    }
    FUN_009b5cb0();
    *(undefined4 *)(iVar2 + 0x265c0) = 0;
    *(undefined2 *)(iVar2 + 0x2658a) = 0;
  }
  return;
}

