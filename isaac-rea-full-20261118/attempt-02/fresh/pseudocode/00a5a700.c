/* Static decompiler output; not original source. Address 0x00a5a700 */

void FUN_00a5a700(void)

{
  undefined4 *puVar1;
  int iVar2;
  char cVar3;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 8);
  if (puVar1 != (undefined4 *)0x0) {
    cVar3 = FUN_00a7f1e0();
    if (cVar3 != '\0') {
      WaitForSingleObject((HANDLE)*puVar1,0xffffffff);
      CloseHandle((HANDLE)*puVar1);
    }
    iVar2 = *(int *)(in_ECX + 8);
    if (iVar2 != 0) {
      cVar3 = FUN_00a7f1e0();
      if (cVar3 != '\0') {
                    /* WARNING: Subroutine does not return */
        terminate();
      }
      DeleteCriticalSection((LPCRITICAL_SECTION)(iVar2 + 4));
      FUN_00aef15c(iVar2,0x28);
      *(undefined4 *)(in_ECX + 8) = 0;
    }
  }
  return;
}

