/* Static decompiler output; not original source. Address 0x00aaaf50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00aaaf50(void)

{
  char cVar1;
  uint uVar2;
  undefined4 *in_ECX;
  char *pcVar3;
  int iVar4;
  int local_42c [4];
  undefined4 local_41c;
  uint local_418;
  char local_414 [1024];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b14fd0;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_14 = uVar2;
  EnterCriticalSection((LPCRITICAL_SECTION)*in_ECX);
  if (*(char *)(in_ECX + 1) == '\0') {
    *(undefined1 *)(in_ECX + 1) = 1;
    ExceptionList = local_10;
    return;
  }
  memset(local_414,0,0x400);
  FUN_00420a80(local_414,"WARNING: \'<0x%p>\' is deadlocked!");
  pcVar3 = local_414;
  local_41c = 0;
  local_418 = 0xf;
  local_42c[0] = 0;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_0040ccd0(local_414,(int)pcVar3 - (int)(local_414 + 1));
  local_8 = 0;
  (*(code *)PTR_FUN_00c5aa7c)(local_42c,uVar2);
  if (0xf < local_418) {
    uVar2 = local_418 + 1;
    iVar4 = local_42c[0];
    if (0xfff < uVar2) {
      iVar4 = *(int *)(local_42c[0] + -4);
      uVar2 = local_418 + 0x24;
      if (0x1f < (local_42c[0] - iVar4) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar4,uVar2);
  }
  do {
    Sleep(1);
  } while( true );
}

