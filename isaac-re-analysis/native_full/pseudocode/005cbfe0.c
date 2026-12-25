/* Static decompiler output; not original source. Address 0x005cbfe0 */

void FUN_005cbfe0(uint *param_1)

{
  undefined4 uVar1;
  code *pcVar2;
  uint uVar3;
  int in_ECX;
  int in_EDX;
  uint uVar4;
  uint uVar5;
  
  uVar5 = in_EDX - in_ECX >> 2;
  uVar3 = uVar5;
  do {
    uVar3 = uVar3 - 1;
    if ((int)uVar3 < 1) {
      return;
    }
    uVar4 = *param_1;
    if (uVar4 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      uVar4 = *param_1;
      if (uVar4 == 0) {
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
    uVar4 = uVar4 >> ((byte)param_1[1] & 0x1f) ^ uVar4;
    uVar4 = uVar4 << ((byte)param_1[2] & 0x1f) ^ uVar4;
    uVar4 = uVar4 >> ((byte)param_1[3] & 0x1f) ^ uVar4;
    *param_1 = uVar4;
    if (uVar5 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = uVar4 % uVar5;
    }
    uVar5 = uVar5 - 1;
    uVar1 = *(undefined4 *)(in_ECX + uVar3 * 4);
    *(undefined4 *)(in_ECX + uVar3 * 4) = *(undefined4 *)(in_ECX + uVar4 * 4);
    *(undefined4 *)(in_ECX + uVar4 * 4) = uVar1;
  } while( true );
}

