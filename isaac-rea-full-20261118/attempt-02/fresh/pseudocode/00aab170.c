/* Static decompiler output; not original source. Address 0x00aab170 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00aab170(void)

{
  HANDLE hObject;
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  char *pcVar4;
  undefined4 *local_2c [4];
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00b15000;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *in_ECX = theoraplayer::Thread::vftable;
  if (*(char *)(in_ECX + 5) != '\0') {
    local_2c[0] = (undefined4 *)FUN_0040cf00(local_14);
    local_1c = 0x80;
    local_18 = 0x8f;
    pcVar4 = 
    "Thread still executing in destructor! Attempting \'stop\', but this may be unsafe. The thread should be joined before deleting it."
    ;
    puVar2 = local_2c[0];
    for (iVar1 = 0x20; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      puVar2 = puVar2 + 1;
    }
    *(undefined1 *)(local_2c[0] + 0x20) = 0;
    (*(code *)PTR_FUN_00c5aa7c)(local_2c);
    if (0xf < local_18) {
      uVar3 = local_18 + 1;
      puVar2 = local_2c[0];
      if (0xfff < uVar3) {
        puVar2 = (undefined4 *)local_2c[0][-1];
        uVar3 = local_18 + 0x24;
        if (0x1f < (uint)((int)local_2c[0] + (-4 - (int)puVar2))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(puVar2,uVar3);
    }
    hObject = (HANDLE)in_ECX[4];
    local_1c = 0;
    local_18 = 0xf;
    local_2c[0] = (undefined4 *)((uint)local_2c[0] & 0xffffff00);
    if (*(char *)(in_ECX + 5) == '\0') {
      if (hObject != (HANDLE)0x0) {
        CloseHandle(hObject);
        in_ECX[4] = 0;
      }
    }
    else {
      *(undefined1 *)(in_ECX + 5) = 0;
      if (hObject != (HANDLE)0x0) {
        TerminateThread(hObject,0);
        if ((HANDLE)in_ECX[4] != (HANDLE)0x0) {
          CloseHandle((HANDLE)in_ECX[4]);
          in_ECX[4] = 0;
        }
      }
      *(undefined1 *)(in_ECX + 1) = 0;
    }
  }
  if ((HANDLE)in_ECX[4] != (HANDLE)0x0) {
    CloseHandle((HANDLE)in_ECX[4]);
    in_ECX[4] = 0;
  }
  ExceptionList = local_10;
  return;
}

