/* Static decompiler output; not original source. Address 0x00428940 */

void FUN_00428940(uint *param_1)

{
  code *pcVar1;
  int in_ECX;
  uint uVar2;
  
  uVar2 = *param_1;
  if (uVar2 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    uVar2 = *param_1;
    if (uVar2 == 0) {
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  uVar2 = uVar2 >> ((byte)param_1[1] & 0x1f) ^ uVar2;
  uVar2 = uVar2 ^ uVar2 << ((byte)param_1[2] & 0x1f);
  uVar2 = uVar2 ^ uVar2 >> ((byte)param_1[3] & 0x1f);
  *param_1 = uVar2;
  *(uint *)(in_ECX + 0x58) = uVar2;
  uVar2 = *param_1;
  if (uVar2 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    uVar2 = *param_1;
    if (uVar2 == 0) {
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  uVar2 = uVar2 >> ((byte)param_1[1] & 0x1f) ^ uVar2;
  uVar2 = uVar2 ^ uVar2 << ((byte)param_1[2] & 0x1f);
  uVar2 = uVar2 ^ uVar2 >> ((byte)param_1[3] & 0x1f);
  *param_1 = uVar2;
  *(uint *)(in_ECX + 0x5c) = uVar2;
  uVar2 = *param_1;
  if (uVar2 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    uVar2 = *param_1;
    if (uVar2 == 0) {
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  uVar2 = uVar2 >> ((byte)param_1[1] & 0x1f) ^ uVar2;
  uVar2 = uVar2 ^ uVar2 << ((byte)param_1[2] & 0x1f);
  uVar2 = uVar2 ^ uVar2 >> ((byte)param_1[3] & 0x1f);
  *param_1 = uVar2;
  *(uint *)(in_ECX + 0x60) = uVar2;
  if (uVar2 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  uVar2 = uVar2 >> 0xb ^ uVar2;
  uVar2 = uVar2 << 7 ^ uVar2;
  *(uint *)(in_ECX + 100) = uVar2 >> 0xc ^ uVar2;
  return;
}

