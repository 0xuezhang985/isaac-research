/* Static decompiler output; not original source. Address 0x00aa1a40 */

char FUN_00aa1a40(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x578) != 0) {
    return '\0';
  }
  if (*(int *)(in_ECX + 0x574) == -1) {
    *(int *)(in_ECX + 0x57c) = *(int *)(in_ECX + 0x46c) + -1;
    iVar3 = FUN_00aa17b0();
    if (iVar3 == 0) {
      *(undefined4 *)(in_ECX + 0x578) = 1;
      return '\0';
    }
    if ((*(byte *)(in_ECX + 0x56f) & 1) == 0) {
      *(undefined4 *)(in_ECX + 0x74) = 0x20;
      return '\0';
    }
  }
  iVar2 = *(int *)(in_ECX + 0x574);
  cVar1 = *(char *)(iVar2 + 0x470 + in_ECX);
  iVar3 = iVar2 + 1;
  *(int *)(in_ECX + 0x574) = iVar3;
  if (cVar1 != -1) {
    *(undefined4 *)(in_ECX + 0x578) = 1;
    *(int *)(in_ECX + 0x57c) = iVar2;
  }
  if (*(int *)(in_ECX + 0x46c) <= iVar3) {
    iVar3 = -1;
  }
  *(int *)(in_ECX + 0x574) = iVar3;
  if (*(char *)(in_ECX + 0x570) != '\0') {
    _wassert(L"f->bytes_in_seg == 0",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Core\\External\\ogg.cpp",0x5c4);
  }
  *(char *)(in_ECX + 0x570) = cVar1;
  return cVar1;
}

