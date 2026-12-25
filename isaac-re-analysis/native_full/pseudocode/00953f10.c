/* Static decompiler output; not original source. Address 0x00953f10 */

void FUN_00953f10(void)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int local_1c [3];
  int local_10;
  int local_c;
  int local_8;
  
  iVar7 = DAT_00c7169c;
  local_c = DAT_00c7169c;
  *(undefined4 *)(DAT_00c7169c + 0x20dd0) = 0;
  piVar6 = (int *)(iVar7 + 0x20e40);
  local_8 = 0x1a;
  do {
    piVar4 = (int *)piVar6[-1];
    if (piVar4 != (int *)*piVar6) {
      do {
        piVar2 = (int *)*piVar4;
        if ((piVar2[0xc] != 0) && (piVar2[9] != 0)) {
          FUN_00aef15c(piVar2[9],0x1c);
          piVar2 = (int *)*piVar4;
        }
        (**(code **)(*piVar2 + 8))();
        if ((undefined4 *)*piVar4 != (undefined4 *)0x0) {
          (*(code *)**(undefined4 **)*piVar4)(1);
        }
        piVar4 = piVar4 + 1;
      } while (piVar4 != (int *)*piVar6);
    }
    piVar6 = piVar6 + 0x13;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  FUN_00a8b190(*(undefined4 *)(iVar7 + 0x215e0));
  *(undefined4 *)(iVar7 + 0x215e0) = 0;
  *(undefined4 *)(iVar7 + 0x215dc) = 0;
  *(undefined1 *)(iVar7 + 0x215ec) = 0;
  FUN_00709150(extraout_ECX);
  *(undefined4 *)(iVar7 + 0x21628) = 0;
  *(undefined4 *)(iVar7 + 0x2162c) = 0;
  *(undefined4 *)(iVar7 + 0x21988) = 0;
  iVar1 = *(int *)(iVar7 + 0x21634);
  iVar5 = *(int *)(iVar7 + 0x21630);
  if (iVar5 != iVar1) {
    do {
      FUN_0040d040();
      iVar5 = iVar5 + 0x18;
    } while (iVar5 != iVar1);
    iVar5 = *(int *)(iVar7 + 0x21630);
  }
  *(int *)(iVar7 + 0x21634) = iVar5;
  *(undefined4 *)(iVar7 + 0x21640) = *(undefined4 *)(iVar7 + 0x2163c);
  *(undefined8 *)(iVar7 + 0x21994) = 0x1100000011;
  *(undefined8 *)(iVar7 + 0x2199c) = 0x1100000011;
  *(undefined8 *)(iVar7 + 0x219a4) = 0x1100000011;
  *(undefined8 *)(iVar7 + 0x219ac) = 0x1100000011;
  *(undefined8 *)(iVar7 + 0x219b4) = 0x1100000011;
  *(undefined8 *)(iVar7 + 0x219bc) = 0x1100000011;
  *(undefined8 *)(iVar7 + 0x219c4) = 0x1100000011;
  FUN_00407f10();
  FUN_00407f10();
  FUN_007252a0();
  FUN_00724f00();
  piVar6 = (int *)(iVar7 + 0x2a664);
  if (local_1c != piVar6) {
    iVar1 = *piVar6;
    local_10 = *(int *)(iVar7 + 0x2a66c);
    iVar5 = *(int *)(iVar7 + 0x2a668);
    *piVar6 = 0;
    *(undefined4 *)(iVar7 + 0x2a668) = 0;
    *(undefined4 *)(iVar7 + 0x2a66c) = 0;
    iVar7 = iVar1;
    if (iVar1 != 0) {
      for (; iVar7 != iVar5; iVar7 = iVar7 + 0xa4) {
        FUN_004269f0();
      }
      uVar3 = ((local_10 - iVar1) / 0xa4) * 0xa4;
      iVar7 = iVar1;
      if (0xfff < uVar3) {
        iVar7 = *(int *)(iVar1 + -4);
        uVar3 = uVar3 + 0x23;
        if (0x1f < (iVar1 - iVar7) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar7,uVar3);
    }
  }
  FUN_0069bbf0();
  FUN_00a1ad90();
  FUN_00a1ad90();
  FUN_00a1ad90();
  FUN_00a1ad90();
  FUN_00a1ad90();
  FUN_00952df0();
  return;
}

