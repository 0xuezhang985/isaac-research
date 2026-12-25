/* Static decompiler output; not original source. Address 0x00a91610 */

void FUN_00a91610(uint param_1)

{
  byte bVar1;
  code *pcVar2;
  uint uVar3;
  undefined4 uVar4;
  int in_ECX;
  int in_EDX;
  byte *pbVar5;
  undefined1 *puVar6;
  int iVar7;
  uint local_c;
  byte local_8 [4];
  
  if ((param_1 == 0) || (0x100 < param_1)) {
    if (*(char *)(in_ECX + 0x11e) != '\x03') {
      if (*(code **)(in_ECX + 0x44) == (code *)0x0) {
        uVar4 = __acrt_iob_func(2,"libpng warning: %s\n","Invalid number of colors in palette");
        FUN_008c5d50(uVar4);
        return;
      }
      (**(code **)(in_ECX + 0x44))();
      return;
    }
  }
  else {
    *(short *)(in_ECX + 0x110) = (short)param_1;
    FUN_00a910c0(param_1 * 3);
    local_c = 0;
    if (param_1 != 0) {
      puVar6 = (undefined1 *)(in_EDX + 2);
      do {
        local_8[0] = puVar6[-2];
        local_8[1] = puVar6[-1];
        local_8[2] = *puVar6;
        if ((*(byte *)(in_ECX + 0x114) & 0x20) == 0) {
          if ((*(uint *)(in_ECX + 100) & 0x800) == 0) goto LAB_00a91695;
        }
        else if ((*(uint *)(in_ECX + 100) & 0x300) != 0x300) {
LAB_00a91695:
          pbVar5 = local_8;
          iVar7 = 3;
          uVar3 = ~*(uint *)(in_ECX + 0x108);
          do {
            bVar1 = *pbVar5;
            pbVar5 = pbVar5 + 1;
            uVar3 = uVar3 >> 8 ^ *(uint *)(&DAT_00b4e460 + ((bVar1 ^ uVar3) & 0xff) * 4);
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
          *(uint *)(in_ECX + 0x108) = ~uVar3;
        }
        if (*(code **)(in_ECX + 0x4c) == (code *)0x0) goto LAB_00a91770;
        (**(code **)(in_ECX + 0x4c))();
        local_c = local_c + 1;
        puVar6 = puVar6 + 3;
      } while (local_c < param_1);
    }
    if (*(code **)(in_ECX + 0x4c) != (code *)0x0) {
      (**(code **)(in_ECX + 0x4c))();
      *(uint *)(in_ECX + 0x60) = *(uint *)(in_ECX + 0x60) | 2;
      return;
    }
LAB_00a91770:
    FUN_00a64610();
  }
  FUN_00a64610();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

