/* Static decompiler output; not original source. Address 0x00779a20 */

uint FUN_00779a20(void)

{
  char cVar1;
  int in_ECX;
  uint uVar2;
  uint uVar3;
  
  cVar1 = FUN_007706e0(0x45,0);
  uVar3 = (uint)(cVar1 != '\0');
  cVar1 = FUN_007706e0(0x13c,0);
  if (cVar1 != '\0') {
    uVar3 = uVar3 | 2;
  }
  cVar1 = FUN_007706e0(0x76,0);
  if (cVar1 != '\0') {
    uVar3 = uVar3 | 4;
  }
  cVar1 = FUN_007706e0(0xe5,0);
  if (cVar1 != '\0') {
    uVar3 = uVar3 | 8;
  }
  cVar1 = FUN_007706e0(0x149,0);
  if (cVar1 != '\0') {
    uVar3 = uVar3 | 0x10;
  }
  cVar1 = FUN_007706e0(0xde,0);
  if (cVar1 != '\0') {
    uVar3 = uVar3 | 0x20;
  }
  cVar1 = FUN_007706e0(0x18d,0);
  if (cVar1 != '\0') {
    uVar3 = uVar3 | 0x40;
  }
  cVar1 = FUN_007706e0(0x255,0);
  if (cVar1 != '\0') {
    uVar3 = uVar3 | 0x100;
  }
  cVar1 = FUN_007706e0(0x14a,0);
  if ((cVar1 != '\0') || (cVar1 = FUN_007706e0(0x231,0), cVar1 != '\0')) {
    uVar3 = uVar3 | 0x80;
  }
  uVar2 = uVar3 | 0x200;
  if (*(int *)(in_ECX + 0x13c0) != 0x1c) {
    uVar2 = uVar3;
  }
  cVar1 = FUN_007706e0(0x2a6,0);
  if (cVar1 != '\0') {
    uVar2 = uVar2 | 0x800;
  }
  return uVar2;
}

