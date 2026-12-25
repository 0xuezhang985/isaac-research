
void FUN_00758d00(int param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int in_ECX;
  uint uVar6;
  int iVar7;
  longlong lVar8;
  
  iVar2 = DAT_00c71678;
  do {
    while ((*(int *)(in_ECX + 0x13c0) == 0x28 && (*(int *)(in_ECX + 0x1e68) != 0))) {
      param_2 = param_2 & 0xffffff00;
      in_ECX = *(int *)(in_ECX + 0x1e68);
    }
    if ((((*(char *)(in_ECX + 0x154a) == '\0') && (*(char *)(iVar2 + 0x269e9) == '\0')) &&
        (*(char *)(iVar2 + 0x269eb) == '\0')) && (0 < param_1)) {
      cVar1 = FUN_00930680(0x66);
      if (cVar1 != '\0') {
        FUN_00930550(0x66,0xffffffff);
        iVar2 = param_1 + -2;
        param_1 = 0;
        if (0 < iVar2) {
          param_1 = iVar2;
        }
        iVar2 = DAT_00c71678;
        if (param_1 < 1) goto LAB_00758dfc;
      }
      uVar6 = 0;
      piVar5 = (int *)(in_ECX + 0x1588);
      do {
        if (piVar5[-2] == 0x249) {
          iVar3 = FUN_00791320(uVar6);
          iVar2 = *piVar5;
          if (iVar2 + param_1 < iVar3) {
            iVar3 = iVar2 + param_1;
          }
          iVar7 = 0;
          if (0 < iVar3) {
            iVar7 = iVar3;
          }
          if (iVar7 != iVar2) {
            FUN_00791420(iVar7,uVar6);
            param_1 = param_1 + (iVar2 - iVar7);
          }
        }
        uVar6 = uVar6 + 1;
        piVar5 = piVar5 + 8;
        iVar2 = DAT_00c71678;
      } while (uVar6 < 4);
    }
LAB_00758dfc:
    lVar8 = FUN_007cafe0();
    if ((int)lVar8 == 2) {
      if (lVar8 < 0x100000000) {
        return;
      }
      *(undefined4 *)(in_ECX + 0x134c) = 1;
      return;
    }
    lVar8 = FUN_007cafe0();
    iVar3 = (int)((ulonglong)lVar8 >> 0x20);
    if ((int)lVar8 == 3) {
      if (lVar8 < 0x100000000) {
        return;
      }
      FUN_007599d0((iVar3 * 3 + 1) / 2,in_ECX + 0x33c,0);
      return;
    }
    if (*(int *)(in_ECX + 0x13c0) != 0x10) {
      if (*(int *)(in_ECX + 0x13c0) == 0x12) {
        FUN_007d2ad0(iVar3);
        return;
      }
      lVar8 = FUN_007cafe0();
      if (((int)lVar8 == 1) && (lVar8 < 0)) {
        FUN_00758850(-(int)((ulonglong)lVar8 >> 0x20));
      }
      if (*(int *)(iVar2 + 0x26614) < 2) {
        iVar3 = *(int *)(in_ECX + 0x134c);
        iVar2 = iVar3 + param_1;
        iVar7 = 0;
        if (0 < iVar2) {
          iVar7 = iVar2;
        }
        *(int *)(in_ECX + 0x134c) = iVar7;
        iVar4 = FUN_007cae60(0);
        iVar2 = *(int *)(in_ECX + 0x1340) + *(int *)(in_ECX + 0x1d88) * 2;
        iVar7 = *(int *)(in_ECX + 0x134c);
        if (iVar4 < iVar2 + iVar7) {
          iVar7 = iVar4 - iVar2;
          *(int *)(in_ECX + 0x134c) = iVar7;
        }
        if (7 < iVar7) {
          FUN_00929a20(0x50);
        }
        FUN_007592a0();
        FUN_007ca7c0(param_2);
        FUN_007cabc0();
        if ((0 < param_1) && (iVar3 <= *(int *)(in_ECX + 0x134c))) {
          piVar5 = (int *)(DAT_00c71678 + 0x1da04);
          uVar6 = 0;
          do {
            if (*piVar5 == in_ECX) {
              *(undefined1 *)((int)piVar5 + 0xd) = 4;
              return;
            }
            uVar6 = uVar6 + 1;
            piVar5 = piVar5 + 0x1b7;
          } while (uVar6 < 8);
          return;
        }
        return;
      }
      FUN_007cacb0(3,param_1);
      return;
    }
    in_ECX = *(int *)(in_ECX + 0x1d98);
    if (in_ECX == 0) {
      return;
    }
    param_2 = param_2 & 0xffffff00;
  } while( true );
}

