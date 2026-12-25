/* Static decompiler output; not original source. Address 0x0062a930 */

uint FUN_0062a930(int param_1)

{
  code *pcVar1;
  char cVar2;
  uint uVar3;
  int in_ECX;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  uVar3 = *(uint *)(in_ECX + 0x2c);
  iVar4 = *(int *)(in_ECX + 0xd7c) + param_1;
  *(int *)(in_ECX + 0xd7c) = iVar4;
  if (uVar3 == 0xe8) {
    if (0 < iVar4 % 100) {
      do {
        iVar4 = iVar4 + 99;
      } while (0 < iVar4 % 100);
      *(int *)(in_ECX + 0xd7c) = iVar4;
    }
    uVar3 = FUN_007599d0(1,in_ECX + 0x33c,0);
    return uVar3;
  }
  if ((((uVar3 != 0xf1) && (uVar3 == 0x58)) && (*(int *)(in_ECX + 0xd88) == 3)) && (0 < param_1)) {
    do {
      cVar2 = FUN_007706e0(0xf7,0);
      uVar3 = *(uint *)(in_ECX + 0x3dc);
      if (cVar2 == '\0') {
        if (uVar3 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          uVar3 = *(uint *)(in_ECX + 0x3dc);
          if (uVar3 == 0) {
            pcVar1 = (code *)swi(3);
            uVar3 = (*pcVar1)();
            return uVar3;
          }
        }
        uVar3 = uVar3 >> ((byte)*(undefined4 *)(in_ECX + 0x3e0) & 0x1f) ^ uVar3;
        uVar3 = uVar3 << ((byte)*(undefined4 *)(in_ECX + 0x3e4) & 0x1f) ^ uVar3;
        uVar5 = uVar3 >> ((byte)*(undefined4 *)(in_ECX + 1000) & 0x1f) ^ uVar3;
        uVar3 = uVar5 / 5;
        uVar6 = uVar5 % 5;
      }
      else {
        if (uVar3 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          uVar3 = *(uint *)(in_ECX + 0x3dc);
          if (uVar3 == 0) {
            pcVar1 = (code *)swi(3);
            uVar3 = (*pcVar1)();
            return uVar3;
          }
        }
        uVar3 = uVar3 >> ((byte)*(undefined4 *)(in_ECX + 0x3e0) & 0x1f) ^ uVar3;
        uVar5 = uVar3 << ((byte)*(undefined4 *)(in_ECX + 0x3e4) & 0x1f) ^ uVar3;
        uVar5 = uVar5 >> ((byte)*(undefined4 *)(in_ECX + 1000) & 0x1f) ^ uVar5;
        uVar6 = uVar5 & 3;
      }
      *(uint *)(in_ECX + 0x3dc) = uVar5;
      if (uVar6 == 0) {
        *(int *)(in_ECX + 0xda8) = *(int *)(in_ECX + 0xda8) + 1;
      }
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  return uVar3;
}

