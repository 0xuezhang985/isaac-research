/* Static decompiler output; not original source. Address 0x00ab0330 */

void FUN_00ab0330(uint param_1)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  int in_EDX;
  int iVar6;
  undefined1 *puVar7;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  
  uVar1 = *(uint *)(in_ECX + 0x60);
  if ((uVar1 & 1) != 0) {
    if ((uVar1 & 4) != 0) {
      if (*(code **)(in_ECX + 0x44) == (code *)0x0) {
        uVar4 = __acrt_iob_func(2,"libpng warning: %s\n","Invalid PLTE after IDAT");
        FUN_008c5d50(uVar4);
        FUN_00aafed0();
        return;
      }
      (**(code **)(in_ECX + 0x44))();
      FUN_00aafed0();
      return;
    }
    if ((uVar1 & 2) != 0) goto LAB_00ab04c2;
    *(uint *)(in_ECX + 0x60) = uVar1 | 2;
    if (param_1 == (param_1 / 3) * 3) {
      iVar3 = (int)param_1 / 3;
      iVar5 = FUN_00a62f10();
      *(uint *)(in_ECX + 100) = *(uint *)(in_ECX + 100) | 0x1000;
      if (0 < iVar3) {
        iVar6 = iVar3;
        puVar7 = (undefined1 *)(iVar5 + 2);
        do {
          FUN_00aafe60(3);
          puVar7[-2] = local_8;
          puVar7[-1] = local_7;
          *puVar7 = local_6;
          iVar6 = iVar6 + -1;
          puVar7 = puVar7 + 3;
        } while (iVar6 != 0);
      }
      FUN_00aafed0();
      *(int *)(in_ECX + 0x10c) = iVar5;
      *(short *)(in_ECX + 0x110) = (short)iVar3;
      if (in_EDX != 0) {
        *(uint *)(in_EDX + 8) = *(uint *)(in_EDX + 8) | 8;
        *(int *)(in_EDX + 0x10) = iVar5;
        *(short *)(in_EDX + 0x14) = (short)iVar3;
      }
      if ((((*(char *)(in_ECX + 0x11e) == '\x03') && (in_EDX != 0)) &&
          ((*(byte *)(in_EDX + 8) & 0x10) != 0)) &&
         (*(ushort *)(in_ECX + 0x110) < *(ushort *)(in_ECX + 0x112))) {
        FUN_00a64630();
        *(undefined2 *)(in_ECX + 0x112) = *(undefined2 *)(in_ECX + 0x110);
      }
      return;
    }
    if (*(char *)(in_ECX + 0x11e) != '\x03') {
      FUN_00a64630();
      FUN_00aafed0();
      return;
    }
  }
  FUN_00a64610();
LAB_00ab04c2:
  FUN_00a64610();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

