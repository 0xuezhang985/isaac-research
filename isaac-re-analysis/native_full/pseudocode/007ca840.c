/* Static decompiler output; not original source. Address 0x007ca840 */

void FUN_007ca840(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  
LAB_007ca850:
  do {
    iVar5 = in_ECX;
    if (*(int *)(iVar5 + 0x13c0) == 0x28) {
      in_ECX = *(int *)(iVar5 + 0x1e68);
      if (*(int *)(iVar5 + 0x1e68) != 0) goto LAB_007ca850;
    }
    iVar2 = FUN_007cafe0();
    if (iVar2 == 2) {
      return;
    }
    uVar6 = FUN_007cafe0();
    if ((int)uVar6 == 3) {
      if (param_1 < 1) {
        return;
      }
      FUN_007599d0(param_1 * 4,iVar5 + 0x33c,0);
      return;
    }
    if ((int)((ulonglong)uVar6 >> 0x20) != 0x11) {
      if (1 < *(int *)(DAT_00c71678 + 0x26614)) {
        FUN_007cacb0(0xb,param_1 * 2);
        FUN_007c9ea0();
        return;
      }
      if (-1 < param_1) {
        iVar2 = *(int *)(iVar5 + 0x134c);
        iVar3 = FUN_007cae60(0);
        iVar3 = (iVar2 + (*(int *)(iVar5 + 0x1d88) + param_1) * 2 + *(int *)(iVar5 + 0x1340)) -
                iVar3;
        if (iVar3 < iVar2) {
          iVar2 = iVar3;
        }
        if (0 < iVar2) {
          FUN_00758d00(-iVar2,0);
        }
        iVar2 = FUN_007cae60(0);
        iVar2 = iVar2 / 2 -
                (*(int *)(iVar5 + 0x1340) + 1 +
                 *(int *)(iVar5 + 0x134c) + *(int *)(iVar5 + 0x1d88) * 2 >> 1);
        if (iVar2 < param_1) {
          param_1 = iVar2;
        }
        if (param_1 < 1) {
          return;
        }
        iVar2 = *(int *)(iVar5 + 0x1d88);
        uVar4 = *(uint *)(iVar5 + 0x1d8c);
        *(int *)(iVar5 + 0x1d88) = iVar2 + param_1;
        iVar3 = 0;
        do {
          uVar1 = iVar3 + (*(int *)(iVar5 + 0x134c) + 1 >> 1) + iVar2;
          iVar3 = iVar3 + 1;
          uVar4 = uVar4 | 1 << (uVar1 & 0x1f);
        } while (iVar3 < param_1);
        *(uint *)(iVar5 + 0x1d8c) = uVar4;
        FUN_007c9ea0();
        return;
      }
      iVar2 = FUN_007cafe0();
      if (iVar2 == 4) {
        FUN_00758850(param_1 * -2);
      }
      param_1 = *(int *)(iVar5 + 0x1d88) + param_1;
      iVar2 = 0;
      if (0 < param_1) {
        iVar2 = param_1;
      }
      *(int *)(iVar5 + 0x1d88) = iVar2;
      iVar3 = FUN_007cb060();
      iVar2 = *(int *)(iVar5 + 0x1344);
      if (iVar3 < *(int *)(iVar5 + 0x1344)) {
        iVar2 = iVar3;
      }
      *(int *)(iVar5 + 0x1344) = iVar2;
      FUN_007cabc0();
      FUN_007c9ea0();
      return;
    }
    in_ECX = *(int *)(iVar5 + 0x1d98);
    if (*(int *)(iVar5 + 0x1d98) == 0) {
      return;
    }
  } while( true );
}

