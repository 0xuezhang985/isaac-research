/* Static decompiler output; not original source. Address 0x00a69c00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a69c00(void)

{
  int iVar1;
  undefined4 *puVar2;
  DWORD dwTlsIndex;
  int iVar3;
  
  _DAT_00c74ca4 = 0;
  while (DAT_00c73ca0 != 0) {
    FUN_00a6af90();
  }
  DAT_00c73ca0 = 0;
  while (DAT_00c73c9c != 0) {
    FUN_00a26570();
  }
  iVar3 = 0;
  DAT_00c73c9c = 0;
  if (0 < DAT_00c73ca8) {
    do {
      iVar1 = *(int *)(DAT_00c73ca4 + iVar3 * 4);
      if (*(int *)(iVar1 + 0xbc) != 0) {
        (*DAT_00c73704)(iVar1,iVar1 + 0xb0);
      }
      (*DAT_00c736e8)(iVar1);
      if (*(int *)(iVar1 + 0xb0) != 0) {
        (*DAT_00c7368c)(*(int *)(iVar1 + 0xb0),DAT_00c73690);
      }
      if (*(int *)(iVar1 + 0xb4) != 0) {
        (*DAT_00c7368c)(*(int *)(iVar1 + 0xb4),DAT_00c73690);
      }
      if (*(int *)(iVar1 + 0xb8) != 0) {
        (*DAT_00c7368c)(*(int *)(iVar1 + 0xb8),DAT_00c73690);
      }
      *(undefined4 *)(iVar1 + 0xb0) = 0;
      *(undefined4 *)(iVar1 + 0xb4) = 0;
      *(undefined4 *)(iVar1 + 0xb8) = 0;
      *(undefined4 *)(iVar1 + 0xbc) = 0;
      if (*(int *)(iVar1 + 0xc0) != 0) {
        (*DAT_00c7368c)(*(int *)(iVar1 + 0xc0),DAT_00c73690);
      }
      if (*(int *)(iVar1 + 0xc4) != 0) {
        (*DAT_00c7368c)(*(int *)(iVar1 + 0xc4),DAT_00c73690);
      }
      if (*(int *)(iVar1 + 200) != 0) {
        (*DAT_00c7368c)(*(int *)(iVar1 + 200),DAT_00c73690);
      }
      *(undefined4 *)(iVar1 + 0xc0) = 0;
      *(undefined4 *)(iVar1 + 0xc4) = 0;
      *(undefined4 *)(iVar1 + 200) = 0;
      *(undefined4 *)(iVar1 + 0xcc) = 0;
      if (*(int *)(iVar1 + 0x90) != 0) {
        (*DAT_00c7368c)(*(int *)(iVar1 + 0x90),DAT_00c73690);
      }
      (*DAT_00c7368c)(iVar1,DAT_00c73690);
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_00c73ca8);
  }
  if (DAT_00c73ca4 != 0) {
    (*DAT_00c7368c)(DAT_00c73ca4,DAT_00c73690);
  }
  DAT_00c73ca4 = 0;
  DAT_00c73ca8 = 0;
  if (DAT_00c74b70 != 0) {
    (*DAT_00c7368c)(DAT_00c74b70,DAT_00c73690);
  }
  DAT_00c74b70 = 0;
  DAT_00c74b74 = 0;
  if (DAT_00c74c78 != (HMODULE)0x0) {
    FreeLibrary(DAT_00c74c78);
  }
  (*DAT_00c736d8)();
  (*DAT_00c7369c)();
  DAT_00c73680 = 0;
  puVar2 = DAT_00c73c98;
  while (puVar2 != (undefined4 *)0x0) {
    DAT_00c73c98 = (undefined4 *)*puVar2;
    (*DAT_00c7368c)(puVar2,DAT_00c73690);
    puVar2 = DAT_00c73c98;
  }
  DAT_00c73c98 = puVar2;
  if (DAT_00c74b80 != 0) {
    DAT_00c74b84 = (DWORD)((ulonglong)_DAT_00c74b80 >> 0x20);
    dwTlsIndex = DAT_00c74b84;
    TlsFree(dwTlsIndex);
  }
  _DAT_00c74b80 = 0;
  if (DAT_00c74b78 != 0) {
    TlsFree(DAT_00c74b7c);
  }
  _DAT_00c74b78 = 0;
  if (DAT_00c74b88 != 0) {
    DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_00c74b8c);
  }
  memset(&DAT_00c73680,0,0x2728);
  return;
}

