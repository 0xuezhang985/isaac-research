/* Static decompiler output; not original source. Address 0x00a982d0 */

void FUN_00a982d0(void)

{
  byte bVar1;
  uint uVar2;
  int in_ECX;
  int *in_EDX;
  char cVar3;
  
  if ((*(uint *)(in_ECX + 0x68) & 0x1000) == 0) goto LAB_00a98319;
  if (*(byte *)((int)in_EDX + 0x19) == 3) {
    *(char *)((int)in_EDX + 0x19) = (*(short *)(in_ECX + 0x112) != 0) * '\x04' + '\x02';
LAB_00a9830e:
    *(undefined1 *)(in_EDX + 6) = 8;
  }
  else {
    if (*(short *)(in_ECX + 0x112) != 0) {
      *(byte *)((int)in_EDX + 0x19) = *(byte *)((int)in_EDX + 0x19) | 4;
    }
    if (*(byte *)(in_EDX + 6) < 8) goto LAB_00a9830e;
  }
  *(undefined2 *)((int)in_EDX + 0x16) = 0;
LAB_00a98319:
  uVar2 = *(uint *)(in_ECX + 0x68);
  if ((char)uVar2 < '\0') {
    *(byte *)((int)in_EDX + 0x19) = *(byte *)((int)in_EDX + 0x19) & 0xfb;
    *(undefined2 *)((int)in_EDX + 0x16) = 0;
    *(undefined8 *)((int)in_EDX + 0x5a) = *(undefined8 *)(in_ECX + 0x130);
    *(undefined2 *)((int)in_EDX + 0x62) = *(undefined2 *)(in_ECX + 0x138);
    uVar2 = *(uint *)(in_ECX + 0x68);
  }
  if ((uVar2 & 0x2000) != 0) {
    in_EDX[10] = *(int *)(in_ECX + 0x154);
    uVar2 = *(uint *)(in_ECX + 0x68);
  }
  if (((uVar2 & 0x400) != 0) && ((char)in_EDX[6] == '\x10')) {
    *(undefined1 *)(in_EDX + 6) = 8;
    uVar2 = *(uint *)(in_ECX + 0x68);
  }
  if (((uVar2 & 0x40) != 0) &&
     ((((*(char *)((int)in_EDX + 0x19) == '\x02' || (*(char *)((int)in_EDX + 0x19) == '\x06')) &&
       (*(int *)(in_ECX + 0x1e4) != 0)) && ((char)in_EDX[6] == '\b')))) {
    *(undefined1 *)((int)in_EDX + 0x19) = 3;
    uVar2 = *(uint *)(in_ECX + 0x68);
  }
  if (((uVar2 & 4) != 0) && (*(byte *)(in_EDX + 6) < 8)) {
    *(undefined1 *)(in_EDX + 6) = 8;
    uVar2 = *(uint *)(in_ECX + 0x68);
  }
  bVar1 = *(byte *)((int)in_EDX + 0x19);
  if ((uVar2 & 0x4000) != 0) {
    bVar1 = bVar1 | 2;
    *(byte *)((int)in_EDX + 0x19) = bVar1;
  }
  if ((bVar1 == 3) || ((bVar1 & 2) == 0)) {
    cVar3 = '\x01';
    *(undefined1 *)((int)in_EDX + 0x1d) = 1;
  }
  else {
    *(undefined1 *)((int)in_EDX + 0x1d) = 3;
    cVar3 = '\x03';
  }
  if ((*(uint *)(in_ECX + 0x68) & 0x40000) != 0) {
    bVar1 = bVar1 & 0xfb;
    *(byte *)((int)in_EDX + 0x19) = bVar1;
  }
  if ((bVar1 & 4) != 0) {
    cVar3 = cVar3 + '\x01';
    *(char *)((int)in_EDX + 0x1d) = cVar3;
  }
  if (((*(uint *)(in_ECX + 0x68) & 0x8000) != 0) && ((bVar1 == 2 || (bVar1 == 0)))) {
    cVar3 = cVar3 + '\x01';
    *(char *)((int)in_EDX + 0x1d) = cVar3;
  }
  bVar1 = (char)in_EDX[6] * cVar3;
  *(byte *)((int)in_EDX + 0x1e) = bVar1;
  in_EDX[3] = (uint)bVar1 * *in_EDX + 7 >> 3;
  return;
}

