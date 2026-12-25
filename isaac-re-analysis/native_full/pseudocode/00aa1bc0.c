/* Static decompiler output; not original source. Address 0x00aa1bc0 */

void FUN_00aa1bc0(void)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  uint in_ECX;
  undefined4 uStack_8;
  
  uStack_8 = in_ECX;
LAB_00aa1bd0:
  while( true ) {
    if (*(char *)(in_ECX + 0x570) == '\0') {
      if (*(int *)(in_ECX + 0x578) != 0) {
        return;
      }
      iVar3 = FUN_00aa1a40();
      if (iVar3 == 0) {
        return;
      }
    }
    cVar2 = *(char *)(in_ECX + 0x570);
    if (cVar2 == '\0') {
      _wassert(L"f->bytes_in_seg > 0",
               L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Core\\External\\ogg.cpp",0x5d3);
      cVar2 = *(char *)(in_ECX + 0x570);
    }
    *(int *)(in_ECX + 0x588) = *(int *)(in_ECX + 0x588) + 1;
    *(char *)(in_ECX + 0x570) = cVar2 + -1;
    uVar1 = *(uint *)(in_ECX + 0x20);
    if (uVar1 == 0) goto LAB_00aa1c31;
    if (*(uint *)(in_ECX + 0x28) <= uVar1) break;
    *(uint *)(in_ECX + 0x20) = uVar1 + 1;
  }
  goto LAB_00aa1c49;
LAB_00aa1c31:
  uStack_8 = uStack_8 & 0xffffff;
  iVar3 = (**(code **)(**(int **)(in_ECX + 0x14) + 0x14))((int)&uStack_8 + 3,1,1);
  if (iVar3 < 1) {
LAB_00aa1c49:
    *(undefined4 *)(in_ECX + 0x70) = 1;
  }
  goto LAB_00aa1bd0;
}

