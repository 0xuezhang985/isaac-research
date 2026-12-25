/* Static decompiler output; not original source. Address 0x00aa1b10 */

uint FUN_00aa1b10(void)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  int iVar4;
  uint in_ECX;
  undefined4 uStack_8;
  
  uStack_8 = in_ECX;
  if (*(char *)(in_ECX + 0x570) == '\0') {
    if (*(int *)(in_ECX + 0x578) == 0) {
      iVar4 = FUN_00aa1a40();
      if (iVar4 != 0) goto LAB_00aa1b3a;
    }
    return 0xffffffff;
  }
LAB_00aa1b3a:
  cVar3 = *(char *)(in_ECX + 0x570);
  if (cVar3 == '\0') {
    _wassert(L"f->bytes_in_seg > 0",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Core\\External\\ogg.cpp",0x5d3);
    cVar3 = *(char *)(in_ECX + 0x570);
  }
  *(int *)(in_ECX + 0x588) = *(int *)(in_ECX + 0x588) + 1;
  *(char *)(in_ECX + 0x570) = cVar3 + -1;
  pbVar2 = *(byte **)(in_ECX + 0x20);
  if (pbVar2 == (byte *)0x0) {
    uStack_8 = uStack_8 & 0xffffff;
    iVar4 = (**(code **)(**(int **)(in_ECX + 0x14) + 0x14))((int)&uStack_8 + 3,1,1);
    if (0 < iVar4) {
      return uStack_8 >> 0x18;
    }
  }
  else if (pbVar2 < *(byte **)(in_ECX + 0x28)) {
    bVar1 = *pbVar2;
    *(byte **)(in_ECX + 0x20) = pbVar2 + 1;
    return (uint)bVar1;
  }
  *(undefined4 *)(in_ECX + 0x70) = 1;
  return 0;
}

