/* Static decompiler output; not original source. Address 0x006653e0 */

void FUN_006653e0(int param_1)

{
  code *pcVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  int in_ECX;
  undefined4 local_10;
  undefined4 local_c;
  
  cVar2 = FUN_0040a5d0(&DAT_00b64bd4,1);
  if (cVar2 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x8c) = 1;
  }
  uVar3 = FUN_006eef60();
  local_10 = *(undefined4 *)(param_1 + 0x33c);
  local_c = *(undefined4 *)(param_1 + 0x340);
  piVar4 = (int *)FUN_006fe410(1000,0xf,&local_10,&DAT_00c7b640,0,0,uVar3,0);
  (**(code **)(*piVar4 + 0xc))();
  FUN_00956780();
  FUN_0092dc30(0x16,0x3f800000,2,0,0x3f800000,0);
  uVar5 = *(uint *)(in_ECX + 0x3dc);
  if (uVar5 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    uVar5 = *(uint *)(in_ECX + 0x3dc);
    if (uVar5 == 0) {
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  uVar5 = uVar5 >> ((byte)*(undefined4 *)(in_ECX + 0x3e0) & 0x1f) ^ uVar5;
  uVar5 = uVar5 << ((byte)*(undefined4 *)(in_ECX + 0x3e4) & 0x1f) ^ uVar5;
  uVar5 = uVar5 >> ((byte)*(undefined4 *)(in_ECX + 1000) & 0x1f) ^ uVar5;
  *(uint *)(in_ECX + 0x3dc) = uVar5;
  FUN_0075d9f0(uVar5);
  return;
}

