/* Static decompiler output; not original source. Address 0x00a8b570 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00a8b570(int param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  HANDLE pvVar4;
  int in_ECX;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  undefined4 *puVar9;
  uint *puVar10;
  undefined4 *local_438 [2];
  int local_430;
  uint local_42c [4];
  undefined4 local_41c;
  uint local_418;
  char local_414 [1024];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b149d0;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_430 = 0;
  local_14 = uVar2;
  if (0 < param_1) {
    do {
      if (DAT_00c7de78 == 0) {
        puVar10 = &DAT_00c7f618;
      }
      else {
        puVar10 = (uint *)(DAT_00c7de78 + 0x30);
      }
      puVar3 = malloc(0x20);
      if (puVar3 == (undefined4 *)0x0) {
        piVar8 = (int *)*DAT_00c37974;
        if (piVar8 != DAT_00c37974) {
          do {
            (*(code *)piVar8[2])(0x7fcb9dd6,piVar8[3],uVar2);
            piVar8 = (int *)*piVar8;
          } while (piVar8 != DAT_00c37974);
        }
LAB_00a8b601:
        puVar9 = (undefined4 *)0x0;
      }
      else {
        *puVar3 = 0x20;
        uVar6 = *puVar10;
        *puVar10 = *puVar10 + 0x20;
        puVar10[1] = puVar10[1] + (uint)(0xffffffdf < uVar6);
        puVar9 = puVar3 + 1;
        if (puVar9 == (undefined4 *)0x0) goto LAB_00a8b601;
        *puVar9 = theoraplayer::Thread::vftable;
        *(undefined1 *)(puVar3 + 2) = 0;
        puVar3[3] = puVar9;
        puVar3[5] = 0;
        *(undefined1 *)(puVar3 + 6) = 0;
        puVar3[4] = FUN_00aaad10;
        *puVar9 = theoraplayer::WorkerThread::vftable;
        puVar3[7] = 0;
      }
      puVar3 = *(undefined4 **)(in_ECX + 8);
      local_438[0] = puVar9;
      if (puVar3 == *(undefined4 **)(in_ECX + 0xc)) {
        FUN_00428590(puVar3,local_438);
      }
      else {
        *puVar3 = puVar9;
        *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + 4;
      }
      if (*(char *)(puVar9 + 5) == '\0') {
        *(undefined1 *)(puVar9 + 5) = 1;
        if ((HANDLE)puVar9[4] != (HANDLE)0x0) {
          CloseHandle((HANDLE)puVar9[4]);
          puVar9[4] = 0;
        }
        pvVar4 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_00aab120,puVar9 + 2,0,(LPDWORD)0x0);
        puVar9[4] = pvVar4;
      }
      else {
        memset(local_414,0,0x400);
        FUN_00420a80(local_414,"WARNING: Thread \'%s\' \'<0x%p>\' already running, cannot start!",
                     "Theoraplayer Worker Thread",puVar9);
        pcVar5 = local_414;
        local_41c = 0;
        local_418 = 0xf;
        local_42c[0] = 0;
        do {
          cVar1 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
        FUN_0040ccd0(local_414,(int)pcVar5 - (int)(local_414 + 1));
        local_8 = 0;
        (*(code *)PTR_FUN_00c5aa7c)(local_42c);
        local_8 = 0xffffffff;
        if (0xf < local_418) {
          uVar7 = local_418 + 1;
          uVar6 = local_42c[0];
          if (0xfff < uVar7) {
            uVar6 = *(uint *)(local_42c[0] - 4);
            uVar7 = local_418 + 0x24;
            if (0x1f < (local_42c[0] - uVar6) - 4) {
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(uVar6,uVar7);
        }
        local_41c = 0;
        local_418 = 0xf;
        local_42c[0] = local_42c[0] & 0xffffff00;
      }
      local_430 = local_430 + 1;
    } while (local_430 < param_1);
  }
  ExceptionList = local_10;
  return;
}

