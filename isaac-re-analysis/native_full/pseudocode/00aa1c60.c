/* Static decompiler output; not original source. Address 0x00aa1c60 */

uint FUN_00aa1c60(void)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint in_ECX;
  int in_EDX;
  undefined4 uStack_8;
  
  iVar4 = *(int *)(in_ECX + 0x584);
  if (iVar4 < 0) {
    return 0;
  }
  if (iVar4 < in_EDX) {
    if (0x18 < in_EDX) {
      iVar4 = FUN_00aa1c60();
      iVar5 = FUN_00aa1c60();
      return iVar5 * 0x1000000 + iVar4;
    }
    uStack_8 = in_ECX;
    if (iVar4 == 0) {
      *(undefined4 *)(in_ECX + 0x580) = 0;
    }
    do {
      if ((*(char *)(in_ECX + 0x570) == '\0') &&
         ((*(int *)(in_ECX + 0x578) != 0 || (iVar4 = FUN_00aa1a40(), iVar4 == 0)))) {
        *(undefined4 *)(in_ECX + 0x584) = 0xffffffff;
        return 0;
      }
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
        if (iVar4 < 1) {
          *(undefined4 *)(in_ECX + 0x70) = 1;
          uVar6 = 0;
        }
        else {
          uVar6 = uStack_8 >> 0x18;
        }
      }
      else if (pbVar2 < *(byte **)(in_ECX + 0x28)) {
        bVar1 = *pbVar2;
        *(byte **)(in_ECX + 0x20) = pbVar2 + 1;
        uVar6 = (uint)bVar1;
      }
      else {
        *(undefined4 *)(in_ECX + 0x70) = 1;
        uVar6 = 0;
      }
      *(int *)(in_ECX + 0x580) =
           *(int *)(in_ECX + 0x580) + (uVar6 << ((byte)*(int *)(in_ECX + 0x584) & 0x1f));
      iVar4 = *(int *)(in_ECX + 0x584) + 8;
      *(int *)(in_ECX + 0x584) = iVar4;
    } while (iVar4 < in_EDX);
    if (iVar4 < 0) {
      return 0;
    }
  }
  uVar6 = *(uint *)(in_ECX + 0x580);
  *(uint *)(in_ECX + 0x580) = uVar6 >> ((byte)in_EDX & 0x1f);
  *(int *)(in_ECX + 0x584) = iVar4 - in_EDX;
  return (1 << ((byte)in_EDX & 0x1f)) - 1U & uVar6;
}

