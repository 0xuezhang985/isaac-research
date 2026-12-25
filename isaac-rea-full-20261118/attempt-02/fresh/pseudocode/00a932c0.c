/* Static decompiler output; not original source. Address 0x00a932c0 */

void FUN_00a932c0(void)

{
  code *pcVar1;
  undefined1 *puVar2;
  size_t _Size;
  void *_Dst;
  uint uVar3;
  int in_ECX;
  uint uVar4;
  size_t sVar5;
  
  sVar5 = ((uint)*(byte *)(in_ECX + 0x123) * (uint)*(byte *)(in_ECX + 0x120) *
           *(int *)(in_ECX + 0xc0) + 7 >> 3) + 1;
  puVar2 = malloc(sVar5);
  if (puVar2 == (undefined1 *)0x0) {
    FUN_00a64610();
LAB_00a9343f:
    FUN_00a64610();
LAB_00a9344b:
    FUN_00a64610();
LAB_00a93457:
    FUN_00a64610();
LAB_00a93463:
    FUN_00a64610();
LAB_00a9346f:
    FUN_00a64610();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  *(undefined1 **)(in_ECX + 0xe4) = puVar2;
  *puVar2 = 0;
  if ((*(byte *)(in_ECX + 0x11d) & 0x10) != 0) {
    _Size = *(int *)(in_ECX + 0xd0) + 1;
    if (_Size == 0) {
      puVar2 = (undefined1 *)0x0;
    }
    else {
      puVar2 = malloc(_Size);
      if (puVar2 == (undefined1 *)0x0) goto LAB_00a9343f;
    }
    *(undefined1 **)(in_ECX + 0xe8) = puVar2;
    *puVar2 = 1;
  }
  if ((*(byte *)(in_ECX + 0x11d) & 0xe0) == 0) goto LAB_00a933ea;
  _Dst = malloc(sVar5);
  if (_Dst == (void *)0x0) goto LAB_00a9344b;
  *(void **)(in_ECX + 0xe0) = _Dst;
  memset(_Dst,0,sVar5);
  if ((*(byte *)(in_ECX + 0x11d) & 0x20) != 0) {
    sVar5 = *(int *)(in_ECX + 0xd0) + 1;
    if (sVar5 == 0) {
      puVar2 = (undefined1 *)0x0;
    }
    else {
      puVar2 = malloc(sVar5);
      if (puVar2 == (undefined1 *)0x0) goto LAB_00a93457;
    }
    *(undefined1 **)(in_ECX + 0xec) = puVar2;
    *puVar2 = 2;
  }
  if ((*(byte *)(in_ECX + 0x11d) & 0x40) != 0) {
    sVar5 = *(int *)(in_ECX + 0xd0) + 1;
    if (sVar5 == 0) {
      puVar2 = (undefined1 *)0x0;
    }
    else {
      puVar2 = malloc(sVar5);
      if (puVar2 == (undefined1 *)0x0) goto LAB_00a93463;
    }
    *(undefined1 **)(in_ECX + 0xf0) = puVar2;
    *puVar2 = 3;
  }
  if (*(char *)(in_ECX + 0x11d) < '\0') {
    sVar5 = *(int *)(in_ECX + 0xd0) + 1;
    if (sVar5 == 0) {
      puVar2 = (undefined1 *)0x0;
    }
    else {
      puVar2 = malloc(sVar5);
      if (puVar2 == (undefined1 *)0x0) goto LAB_00a9346f;
    }
    *(undefined1 **)(in_ECX + 0xf4) = puVar2;
    *puVar2 = 4;
  }
LAB_00a933ea:
  uVar4 = *(uint *)(in_ECX + 0xc4);
  uVar3 = *(uint *)(in_ECX + 0xc0);
  if ((*(char *)(in_ECX + 0x11b) != '\0') && ((*(byte *)(in_ECX + 0x68) & 2) == 0)) {
    uVar3 = uVar3 + 7 >> 3;
    uVar4 = uVar4 + 7 >> 3;
  }
  *(uint *)(in_ECX + 200) = uVar4;
  *(uint *)(in_ECX + 0xcc) = uVar3;
  *(undefined4 *)(in_ECX + 0x7c) = *(undefined4 *)(in_ECX + 0xa8);
  *(undefined4 *)(in_ECX + 0x78) = *(undefined4 *)(in_ECX + 0xa4);
  return;
}

