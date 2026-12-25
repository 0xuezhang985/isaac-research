/* Static decompiler output; not original source. Address 0x007333f0 */

uint FUN_007333f0(void)

{
  code *pcVar1;
  uint in_EAX;
  uint uVar2;
  uint uVar3;
  uint in_ECX;
  uint *puVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  int local_8;
  
  if ((*(int *)(DAT_00c71678 + 0x67748) < 1) ||
     (in_EAX = FUN_009be080(0x282,DAT_00c71678 + 0x1baa8,1), in_EAX != 0)) {
    return in_EAX & 0xffffff00;
  }
  if (in_ECX == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    pcVar1 = (code *)swi(3);
    uVar2 = (*pcVar1)();
    return uVar2;
  }
  uVar2 = in_ECX >> 7 ^ in_ECX;
  uVar2 = uVar2 << 0x11 ^ uVar2;
  uVar2 = uVar2 >> 0x15 ^ uVar2;
  if ((float)((double)(int)uVar2 + (double)(&DAT_00bacb00)[-((int)uVar2 >> 0x1f)]) * 2.3283062e-10 <
      (float)*(int *)(DAT_00c71678 + 0x67748) * 0.01) {
    return 1;
  }
  uVar5 = 0;
  uVar8 = *(uint *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1264);
  if (uVar8 != 0) {
    puVar4 = *(uint **)(*(int *)(DAT_00c71678 + 0x18300) + 0x125c);
    do {
      uVar3 = *puVar4;
      if ((((uVar3 != 0) && (*(int *)(uVar3 + 0x28) == 5)) && (*(int *)(uVar3 + 0x2c) == 100)) &&
         ((*(int *)(uVar3 + 0x30) == 0x282 && (*(int *)(uVar3 + 0x534) == 0)))) {
LAB_007335dc:
        return uVar3 & 0xffffff00;
      }
      uVar5 = uVar5 + 1;
      puVar4 = puVar4 + 1;
    } while (uVar5 < uVar8);
  }
  piVar6 = (int *)(DAT_00c71678 + 0x24);
  local_8 = 0;
  do {
    if ((*piVar6 != 0) && (piVar6[0xc] != 0)) {
      piVar7 = (int *)piVar6[0x19];
      uVar8 = 0;
      uVar3 = (piVar6[0x1a] - (int)piVar7) / 0x78;
      if (uVar3 != 0) {
        do {
          if ((((*piVar7 == 5) && (piVar7[1] == 100)) && (piVar7[5] == 0)) && (piVar7[2] == 0x282))
          goto LAB_007335dc;
          uVar8 = uVar8 + 1;
          piVar7 = piVar7 + 0x1e;
        } while (uVar8 < uVar3);
      }
    }
    local_8 = local_8 + 1;
    piVar6 = piVar6 + 0x2e;
    if (0x20e < local_8) {
      uVar5 = 4 - *(int *)(DAT_00c71678 + 0x67748);
      uVar8 = 1;
      if (1 < (int)uVar5) {
        uVar8 = uVar5;
      }
      if (uVar2 != 0) {
        uVar2 = uVar2 >> 7 ^ uVar2;
        uVar5 = uVar2 << 0x11 ^ uVar2;
        if (uVar8 != 0) {
          uVar5 = uVar5 >> 0x15 ^ uVar5;
          return CONCAT31((int3)((ulonglong)uVar5 / (ulonglong)uVar8 >> 8),uVar5 % uVar8 == 0);
        }
        return CONCAT31((int3)(uVar2 >> 8),1);
      }
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar1 = (code *)swi(3);
      uVar2 = (*pcVar1)();
      return uVar2;
    }
  } while( true );
}

