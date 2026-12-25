/* Static decompiler output; not original source. Address 0x00aaae20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00aaae20(void)

{
  char cVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *in_ECX;
  char *pcVar4;
  int iVar5;
  int local_42c [4];
  undefined4 local_41c;
  uint local_418;
  char local_414 [1024];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00b14f90;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  puVar2 = (undefined4 *)*in_ECX;
  if (puVar2 != (undefined4 *)0x0) {
    *(undefined1 *)(puVar2 + 1) = 0;
    local_14 = uVar3;
    LeaveCriticalSection((LPCRITICAL_SECTION)*puVar2);
    *in_ECX = 0;
    if ((char)in_ECX[1] != '\0') {
      memset(local_414,0,0x400);
      FUN_00420a80(local_414,"WARNING: \'<0x%p>\' has been scope-unlocked automatically!");
      pcVar4 = local_414;
      local_42c[0] = 0;
      local_41c = 0;
      local_418 = 0xf;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      FUN_0040ccd0(local_414,(int)pcVar4 - (int)(local_414 + 1));
      (*(code *)PTR_FUN_00c5aa7c)(local_42c,uVar3);
      if (0xf < local_418) {
        uVar3 = local_418 + 1;
        iVar5 = local_42c[0];
        if (0xfff < uVar3) {
          iVar5 = *(int *)(local_42c[0] + -4);
          uVar3 = local_418 + 0x24;
          if (0x1f < (local_42c[0] - iVar5) - 4U) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(iVar5,uVar3);
      }
    }
  }
  ExceptionList = local_10;
  return;
}

