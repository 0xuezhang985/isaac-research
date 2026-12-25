/* Static decompiler output; not original source. Address 0x00a92070 */

void FUN_00a92070(int param_1)

{
  byte bVar1;
  undefined2 uVar2;
  code *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  int in_ECX;
  int in_EDX;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  byte local_8 [4];
  
  if ((int)(uint)*(ushort *)(in_ECX + 0x110) < param_1) {
    if (*(code **)(in_ECX + 0x44) == (code *)0x0) {
      uVar4 = __acrt_iob_func(2,"libpng warning: %s\n",
                              "Invalid number of histogram entries specified");
      FUN_008c5d50(uVar4);
      return;
    }
    (**(code **)(in_ECX + 0x44))();
    return;
  }
  FUN_00a910c0(param_1 * 2);
  iVar7 = 0;
  if (0 < param_1) {
    do {
      uVar2 = *(undefined2 *)(in_EDX + iVar7 * 2);
      local_8[1] = (char)uVar2;
      local_8[0] = (byte)((ushort)uVar2 >> 8);
      if ((*(byte *)(in_ECX + 0x114) & 0x20) == 0) {
        if ((*(uint *)(in_ECX + 100) & 0x800) == 0) goto LAB_00a92113;
      }
      else if ((*(uint *)(in_ECX + 100) & 0x300) != 0x300) {
LAB_00a92113:
        pbVar6 = local_8;
        iVar8 = 2;
        uVar5 = ~*(uint *)(in_ECX + 0x108);
        do {
          bVar1 = *pbVar6;
          pbVar6 = pbVar6 + 1;
          uVar5 = uVar5 >> 8 ^ *(uint *)(&DAT_00b4e460 + ((bVar1 ^ uVar5) & 0xff) * 4);
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
        *(uint *)(in_ECX + 0x108) = ~uVar5;
      }
      if (*(code **)(in_ECX + 0x4c) == (code *)0x0) goto LAB_00a9219b;
      (**(code **)(in_ECX + 0x4c))();
      iVar7 = iVar7 + 1;
    } while (iVar7 < param_1);
  }
  if (*(code **)(in_ECX + 0x4c) != (code *)0x0) {
    (**(code **)(in_ECX + 0x4c))();
    return;
  }
LAB_00a9219b:
  FUN_00a64610();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

