/* Static decompiler output; not original source. Address 0x007c9000 */

void FUN_007c9000(void)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  
  uVar2 = FUN_006eef60();
  uVar1 = *(undefined4 *)(&DAT_00b6bb50 + (uVar2 % 0x26) * 4);
  iVar3 = FUN_0072fd10(*(undefined4 *)(in_ECX + 0x1390));
  iVar4 = FUN_0072fd10(uVar1);
  *(undefined4 *)(in_ECX + 0x1390) = uVar1;
  if (iVar3 != 0) {
    *(uint *)(in_ECX + 0x1574) = *(uint *)(in_ECX + 0x1574) | *(uint *)(iVar3 + 0x54);
  }
  if (iVar4 != 0) {
    *(uint *)(in_ECX + 0x1574) = *(uint *)(in_ECX + 0x1574) | *(uint *)(iVar4 + 0x54);
  }
  FUN_00763570();
  return;
}

