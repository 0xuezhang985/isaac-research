/* Static decompiler output; not original source. Address 0x00ab33f0 */

void FUN_00ab33f0(void)

{
  char cVar1;
  uint uVar2;
  code *pcVar3;
  uint uVar4;
  uint uVar5;
  size_t _Size;
  void *pvVar6;
  int iVar7;
  int in_ECX;
  byte bVar8;
  uint local_c;
  
  *(undefined4 *)(in_ECX + 0x70) = 0;
  FUN_00a97730();
  uVar2 = *(uint *)(in_ECX + 0x68);
  uVar4 = *(uint *)(in_ECX + 0xc4);
  if (*(char *)(in_ECX + 0x11b) == '\0') {
    bVar8 = *(byte *)(in_ECX + 0x121);
    *(uint *)(in_ECX + 200) = uVar4;
    uVar4 = *(uint *)(in_ECX + 0xc0);
    uVar5 = *(uint *)(in_ECX + 0xd0);
    local_c = uVar4;
  }
  else {
    if ((uVar2 & 2) == 0) {
      uVar4 = uVar4 + 7 >> 3;
    }
    *(uint *)(in_ECX + 200) = uVar4;
    uVar4 = ((*(uint *)(&DAT_00b46840 + (uint)*(byte *)(in_ECX + 0x11c) * 4) -
             *(int *)(&DAT_00b46860 + (uint)*(byte *)(in_ECX + 0x11c) * 4)) +
            (*(uint *)(in_ECX + 0xc0) - 1)) /
            *(uint *)(&DAT_00b46840 + (uint)*(byte *)(in_ECX + 0x11c) * 4);
    bVar8 = *(byte *)(in_ECX + 0x121);
    uVar5 = bVar8 * uVar4 + 7 >> 3;
    local_c = *(uint *)(in_ECX + 0xc0);
  }
  *(uint *)(in_ECX + 0xd8) = uVar4;
  *(uint *)(in_ECX + 0xd4) = uVar5 + 1;
  uVar4 = (uint)bVar8;
  if (((uVar2 & 4) != 0) && (*(byte *)(in_ECX + 0x11f) < 8)) {
    uVar4 = 8;
  }
  uVar5 = uVar4;
  if ((uVar2 & 0x1000) != 0) {
    cVar1 = *(char *)(in_ECX + 0x11e);
    if (cVar1 == '\x03') {
      uVar5 = (uint)(*(short *)(in_ECX + 0x112) != 0) * 8 + 0x18;
    }
    else if (cVar1 == '\0') {
      if (uVar4 < 8) {
        uVar4 = 8;
      }
      uVar5 = uVar4 * 2;
      if (*(short *)(in_ECX + 0x112) == 0) {
        uVar5 = uVar4;
      }
    }
    else if ((cVar1 == '\x02') && (*(short *)(in_ECX + 0x112) != 0)) {
      uVar5 = (uVar4 * 4) / 3;
    }
  }
  uVar4 = uVar5;
  if ((uVar2 & 0x8000) != 0) {
    cVar1 = *(char *)(in_ECX + 0x11e);
    if (cVar1 == '\x03') {
      uVar4 = 0x20;
    }
    else if (cVar1 == '\0') {
      uVar4 = 0x10;
      if (8 < uVar5) {
        uVar4 = 0x20;
      }
    }
    else if ((cVar1 == '\x02') && (uVar4 = 0x40, uVar5 < 0x21)) {
      uVar4 = 0x20;
    }
  }
  if ((uVar2 & 0x4000) != 0) {
    if (((*(short *)(in_ECX + 0x112) == 0) || ((uVar2 & 0x1000) == 0)) &&
       (*(char *)(in_ECX + 0x11e) != '\x04')) {
      if (uVar4 < 9) {
        uVar4 = 0x18;
      }
      else if (uVar4 < 0x11) {
        uVar4 = 0x30;
      }
    }
    else if (uVar4 < 0x11) {
      uVar4 = 0x20;
    }
    else if (uVar4 < 0x21) {
      uVar4 = 0x40;
    }
  }
  _Size = ((int)(uVar4 + 7) >> 3) + 1 + ((local_c + 7 & 0xfffffff8) * uVar4 >> 3);
  if (_Size == 0) {
    pvVar6 = (void *)0x0;
  }
  else {
    pvVar6 = malloc(_Size);
    if (pvVar6 == (void *)0x0) {
      FUN_00a64610();
      goto LAB_00ab362a;
    }
  }
  *(void **)(in_ECX + 0xe4) = pvVar6;
  iVar7 = *(int *)(in_ECX + 0xd0);
  if (iVar7 + 1U == 0) {
    pvVar6 = (void *)0x0;
  }
  else {
    pvVar6 = malloc(iVar7 + 1U);
    if (pvVar6 == (void *)0x0) {
LAB_00ab362a:
      FUN_00a64610();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    iVar7 = *(int *)(in_ECX + 0xd0);
  }
  *(void **)(in_ECX + 0xe0) = pvVar6;
  memset(pvVar6,0,iVar7 + 1);
  *(uint *)(in_ECX + 100) = *(uint *)(in_ECX + 100) | 0x40;
  return;
}

