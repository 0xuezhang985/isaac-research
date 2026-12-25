/* Static decompiler output; not original source. Address 0x00ae7810 */

void FUN_00ae7810(void)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  uint uVar4;
  undefined4 *puVar5;
  DWORD local_8;
  
  LOCK();
  UNLOCK();
  uVar4 = DAT_00c69d8c;
  if (0x8000 < DAT_00c69d8c) {
    uVar4 = 0x8000;
  }
  DAT_00c69d8c = DAT_00c69d8c + 1;
  (&DAT_00c61d88)[uVar4] = 0;
  cVar2 = FUN_00ae9b30();
  if (cVar2 == '\0') {
    if (DAT_00bf8224 == (HANDLE)0xffffffff) {
      DAT_00bf8224 = GetStdHandle(0xfffffff4);
    }
    pcVar1 = &DAT_00c61d88;
    do {
      pcVar3 = pcVar1;
      pcVar1 = pcVar3 + 1;
    } while (*pcVar3 != '\0');
    if ((DAT_00bf8224 != (HANDLE)0xffffffff) && (pcVar3 + -0xc61d89 < (char *)0xfffffffe)) {
      local_8 = 0;
      WriteConsoleA(DAT_00bf8224,&DAT_00c61d88,(DWORD)(pcVar3 + -0xc61d88),&local_8,(LPVOID)0x0);
    }
  }
  (&DAT_00c61d88)[uVar4] = 10;
  uVar4 = 0;
  DAT_00c69d90 = FUN_00ae7ed0;
  puVar5 = &DAT_00bf8030;
  do {
    if ((uVar4 < 0x19) && (puVar5[1] == 0)) {
      FUN_00ae7b70(puVar5);
    }
    if (uVar4 != 2) {
      FUN_00ae7930("option \'%s\': %ld\n",puVar5[3],*puVar5);
    }
    puVar5 = puVar5 + 5;
    uVar4 = uVar4 + 1;
  } while ((int)puVar5 < 0xbf8224);
  if (DAT_00bf81b0 == 0) {
    FUN_00ae7b70(&DAT_00bf81ac);
  }
  DAT_00bf8028 = DAT_00bf81ac;
  if (DAT_00bf81c4 == 0) {
    FUN_00ae7b70(&DAT_00bf81c0);
  }
  DAT_00bf802c = DAT_00bf81c0;
  return;
}

