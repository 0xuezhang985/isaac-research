/* Static decompiler output; not original source. Address 0x00a28190 */

uint FUN_00a28190(int param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  int *in_ECX;
  uint uVar4;
  
  iVar2 = (**(code **)(*in_ECX + 8))();
  uVar3 = (**(code **)(*in_ECX + 0x14))(&DAT_00c94a90,1,0x1000);
  uVar4 = 0;
  if (uVar3 != 0) {
    while (uVar4 < param_2 - 1U) {
      *(undefined1 *)(uVar4 + param_1) = (&DAT_00c94a90)[uVar4];
      pcVar1 = &DAT_00c94a90 + uVar4;
      if (((*pcVar1 == '\0') || (uVar4 = uVar4 + 1, *pcVar1 == '\n')) || (uVar3 <= uVar4)) break;
    }
  }
  *(undefined1 *)(uVar4 + param_1) = 0;
  if (uVar4 + iVar2 <= iVar2 + uVar3) {
    uVar3 = uVar4;
  }
  (**(code **)(*in_ECX + 0xc))(uVar3 + iVar2,0);
  return uVar4;
}

