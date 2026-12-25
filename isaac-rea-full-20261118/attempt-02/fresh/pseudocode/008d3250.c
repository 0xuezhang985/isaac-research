/* Static decompiler output; not original source. Address 0x008d3250 */

void FUN_008d3250(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  FUN_0040c7f0(0);
  *(undefined4 *)(in_ECX + 0x44) = 0;
  *(undefined4 *)(in_ECX + 0x48) = 0;
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  FUN_0040c7f0(0);
  *(undefined4 *)(in_ECX + 0x58) = 0;
  *(undefined4 *)(in_ECX + 0x5c) = 0;
  *(undefined4 *)(in_ECX + 0x60) = 0;
  FUN_00407f10();
  *(undefined4 *)(in_ECX + 0x178) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x17c) = 0;
  *(undefined4 *)(in_ECX + 0x180) = 0;
  *(undefined4 *)(in_ECX + 0x648) = 0;
  *(undefined4 *)(in_ECX + 0x64c) = 0;
  if (*(char *)(in_ECX + 0x40d) != '\0') {
    iVar2 = FUN_0040b430("Cursor");
    *(undefined1 *)(iVar2 + 0x74) = 0;
  }
  *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(in_ECX + 0x18);
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  iVar2 = *(int *)(in_ECX + 0x1e8);
  if (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 0x120);
    FUN_00415800(iVar2 + 0x120,*(undefined4 *)(iVar1 + 4));
    *(int *)(iVar1 + 4) = iVar1;
    *(int *)iVar1 = iVar1;
    *(int *)(iVar1 + 8) = iVar1;
    *(undefined4 *)(iVar2 + 0x124) = 0;
  }
  return;
}

