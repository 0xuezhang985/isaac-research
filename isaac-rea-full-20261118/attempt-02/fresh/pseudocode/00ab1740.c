/* Static decompiler output; not original source. Address 0x00ab1740 */

void FUN_00ab1740(int param_1)

{
  uint uVar1;
  code *pcVar2;
  undefined4 uVar3;
  void *pvVar4;
  int in_ECX;
  int in_EDX;
  int iVar5;
  char *pcVar6;
  ushort local_8;
  
  uVar1 = *(uint *)(in_ECX + 0x60);
  if ((uVar1 & 1) == 0) {
    FUN_00a64610();
LAB_00ab18c5:
    FUN_00a64610();
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if ((uVar1 & 4) == 0) {
    if ((uVar1 & 2) != 0) {
      if ((in_EDX != 0) && ((*(byte *)(in_EDX + 8) & 0x40) != 0)) {
        FUN_00a64630();
        FUN_00aafed0();
        return;
      }
      if (param_1 != (uint)*(ushort *)(in_ECX + 0x110) * 2) {
        FUN_00a64630();
        FUN_00aafed0();
        return;
      }
      param_1 = param_1 / 2;
      if (param_1 * 2 == 0) {
        pvVar4 = (void *)0x0;
      }
      else {
        pvVar4 = malloc(param_1 * 2);
        if (pvVar4 == (void *)0x0) goto LAB_00ab18c5;
      }
      *(uint *)(in_ECX + 100) = *(uint *)(in_ECX + 100) | 0x4000;
      iVar5 = 0;
      *(void **)(in_ECX + 0x1ec) = pvVar4;
      if (0 < param_1) {
        do {
          FUN_00aafe60(2);
          local_8 = (ushort)param_1;
          *(ushort *)(*(int *)(in_ECX + 0x1ec) + iVar5 * 2) = local_8 * 0x100 + (local_8 >> 8);
          iVar5 = iVar5 + 1;
        } while (iVar5 < param_1);
      }
      iVar5 = FUN_00aafed0();
      if ((iVar5 == 0) && (in_EDX != 0)) {
        uVar3 = *(undefined4 *)(in_ECX + 0x1ec);
        *(uint *)(in_EDX + 8) = *(uint *)(in_EDX + 8) | 0x40;
        *(undefined4 *)(in_EDX + 0x7c) = uVar3;
      }
      return;
    }
    pcVar6 = "Missing PLTE before hIST";
    if (*(code **)(in_ECX + 0x44) != (code *)0x0) {
      (**(code **)(in_ECX + 0x44))();
      FUN_00aafed0();
      return;
    }
  }
  else {
    pcVar6 = "Invalid hIST after IDAT";
    if (*(code **)(in_ECX + 0x44) != (code *)0x0) {
      (**(code **)(in_ECX + 0x44))();
      FUN_00aafed0();
      return;
    }
  }
  uVar3 = __acrt_iob_func(2,"libpng warning: %s\n",pcVar6);
  FUN_008c5d50(uVar3);
  FUN_00aafed0();
  return;
}

