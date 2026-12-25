/* Static decompiler output; not original source. Address 0x007dbd70 */

void FUN_007dbd70(uint *param_1)

{
  undefined4 *puVar1;
  code *pcVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  code *local_8;
  
  iVar5 = DAT_00c7169c;
  local_8 = FUN_007dbe70;
  puVar1 = *(undefined4 **)(DAT_00c7169c + 0x2a50c);
  if (puVar1 == *(undefined4 **)(DAT_00c7169c + 0x2a510)) {
    FUN_00428590(puVar1,&local_8);
  }
  else {
    *puVar1 = FUN_007dbe70;
    *(int *)(iVar5 + 0x2a50c) = *(int *)(iVar5 + 0x2a50c) + 4;
  }
  uVar3 = *param_1;
  iVar5 = *(int *)(DAT_00c71678 + 0x18300);
  if (uVar3 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    uVar3 = *param_1;
    if (uVar3 == 0) {
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  uVar3 = uVar3 >> ((byte)param_1[1] & 0x1f) ^ uVar3;
  uVar3 = uVar3 << ((byte)param_1[2] & 0x1f) ^ uVar3;
  *param_1 = uVar3 >> ((byte)param_1[3] & 0x1f) ^ uVar3;
  uVar4 = FUN_007ec0a0(*(undefined4 *)(iVar5 + 4));
  iVar5 = DAT_00c7169c;
  *(undefined4 *)(in_ECX + 0x1fb8) = uVar4;
  *(int *)(iVar5 + 0x2a50c) = *(int *)(iVar5 + 0x2a50c) + -4;
  iVar5 = FUN_0072fd10(*(undefined4 *)(in_ECX + 0x1fb8));
  if (iVar5 != 0) {
    *(uint *)(in_ECX + 0x1574) = *(uint *)(in_ECX + 0x1574) | *(uint *)(iVar5 + 0x54);
    *(undefined1 *)(in_ECX + 0x1518) = 1;
    if (*(char *)(iVar5 + 0xb2) != '\0') {
      FUN_0075d1d0(iVar5,0);
    }
    FUN_009a8970(0,0);
  }
  return;
}

