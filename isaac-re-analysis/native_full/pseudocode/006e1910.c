/* Static decompiler output; not original source. Address 0x006e1910 */

undefined4 FUN_006e1910(uint param_1)

{
  int iVar1;
  code *pcVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  int in_ECX;
  uint uVar6;
  undefined4 *local_8;
  
  if (((*(int *)(in_ECX + 0x2c) == 100) && (*(int *)(in_ECX + 0x5c0) == 0)) &&
     (*(char *)(in_ECX + 0x173) == '\0')) {
    iVar1 = *(int *)(in_ECX + 0x30);
    cVar3 = FUN_006ee240();
    if ((((cVar3 != '\0') && ((cVar3 = FUN_006ee340(), cVar3 == '\0' || (iVar1 != 0)))) &&
        (iVar1 != 0x272)) &&
       (((iVar1 != 0x273 && (iVar1 != 0xee)) &&
        ((iVar1 != 0xef && ((iVar1 != 0x147 && (iVar1 != 0x148)))))))) {
      uVar6 = *(uint *)(in_ECX + 0x3dc);
      uVar4 = param_1;
      if (8 < param_1) {
        uVar4 = 8;
      }
      param_1 = 0;
      *(uint *)(in_ECX + 0x5c0) = uVar4;
      if (uVar4 != 0) {
        local_8 = (undefined4 *)(in_ECX + 0x5a0);
        do {
          if (uVar6 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            pcVar2 = (code *)swi(3);
            uVar5 = (*pcVar2)();
            return uVar5;
          }
          uVar6 = uVar6 >> 5 ^ uVar6;
          uVar6 = uVar6 << 0xd ^ uVar6;
          uVar6 = uVar6 >> 6 ^ uVar6;
          uVar5 = FUN_007ec0a0(*(undefined4 *)(*(int *)(DAT_00c71678 + 0x18300) + 4));
          param_1 = param_1 + 1;
          *local_8 = uVar5;
          local_8 = local_8 + 1;
        } while (param_1 < *(uint *)(in_ECX + 0x5c0));
      }
      return 1;
    }
  }
  return 0;
}

