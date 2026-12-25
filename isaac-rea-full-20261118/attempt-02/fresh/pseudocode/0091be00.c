/* Static decompiler output; not original source. Address 0x0091be00 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0091be00(void)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  HANDLE pvVar5;
  BOOL BVar6;
  DWORD DVar7;
  uint uVar8;
  undefined1 *puVar9;
  int *piVar10;
  char *pcVar11;
  int iVar12;
  code *pcVar13;
  _FILETIME local_60;
  _FILETIME local_58;
  char *local_50;
  char local_49;
  int local_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int local_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  char local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0a15d;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  puVar9 = &stack0xfffffffc;
  if (DAT_00c72218 == '\0') {
    FUN_0041e420(&DAT_00c72218,0x400,&DAT_00b60c28,&DAT_00c72a28,"profanity_list.txt",local_24);
    puVar9 = puStack_20;
  }
  puStack_20 = puVar9;
  puVar2 = (undefined4 *)FUN_00a24fd0(&DAT_00c72218);
  local_49 = puVar2 != (undefined4 *)0x0;
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)(1);
  }
  if ((local_49 == '\0') &&
     (piVar3 = (int *)FUN_00a178d0("profanity_list.txt",0), piVar3 != (int *)0x0)) {
    (**(code **)(*piVar3 + 0xc))(0,0);
    uVar4 = (**(code **)(*piVar3 + 4))();
    local_50 = (char *)FUN_00a0f4e0();
    local_58.dwHighDateTime = (**(code **)(*piVar3 + 0x14))(local_50,uVar4,1);
    (**(code **)*piVar3)(1);
    pcVar11 = local_50;
    if (local_50 != (char *)0x0) {
      piVar3 = (int *)FUN_00a25090(&DAT_00c72218,0);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x1c))(pcVar11,1,local_58.dwHighDateTime);
        (**(code **)*piVar3)(1);
      }
      local_14 = 0;
      FUN_00a648b0(0,0);
      local_14 = 0xffffffff;
    }
  }
  pvVar5 = CreateFileA(&DAT_00c72218,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
  local_58.dwLowDateTime = DAT_00c72618;
  local_58.dwHighDateTime = DAT_00c7261c;
  if ((pvVar5 == (HANDLE)0xffffffff) ||
     (BVar6 = GetFileTime(pvVar5,(LPFILETIME)0x0,(LPFILETIME)0x0,&local_58), BVar6 == 0)) {
    DVar7 = GetLastError();
    FUN_00a112c0(1,"Failed to open profanity list file, %d\n",DVar7);
    FUN_0091c1f0();
  }
  CloseHandle(pvVar5);
  if ((local_58.dwLowDateTime != DAT_00c72618) || (local_58.dwHighDateTime != DAT_00c7261c)) {
    FUN_0091c1f0();
    piVar3 = (int *)FUN_00a24fd0(&DAT_00c72218);
    if (piVar3 != (int *)0x0) {
      cVar1 = (**(code **)(*piVar3 + 0x10))();
      pcVar13 = strchr_exref;
      while (cVar1 == '\0') {
        uVar8 = (**(code **)(*piVar3 + 0x18))(&DAT_00c92c10,0x400);
        if (uVar8 < 0x20) {
          puVar9 = (undefined1 *)(*pcVar13)(&DAT_00c92c10,0xd);
          if (puVar9 != (undefined1 *)0x0) {
            *puVar9 = 0;
          }
          puVar9 = (undefined1 *)(*pcVar13)(&DAT_00c92c10,10);
          if (puVar9 != (undefined1 *)0x0) {
            *puVar9 = 0;
          }
          local_50 = &DAT_00c92c10;
          cVar1 = DAT_00c92c10;
          while (cVar1 == ' ') {
            local_50 = local_50 + 1;
            cVar1 = *local_50;
          }
          pcVar11 = local_50;
          do {
            cVar1 = *pcVar11;
            pcVar11 = pcVar11 + 1;
          } while (cVar1 != '\0');
          iVar12 = (int)pcVar11 - (int)(local_50 + 1);
          if (iVar12 != 0) {
            pcVar11 = local_50 + iVar12 + -1;
            do {
              if (*pcVar11 != ' ') break;
              *pcVar11 = '\0';
              pcVar11 = pcVar11 + -1;
              iVar12 = iVar12 + -1;
            } while (iVar12 != 0);
          }
          pcVar11 = local_50;
          do {
            cVar1 = *pcVar11;
            pcVar11 = pcVar11 + 1;
          } while (cVar1 != '\0');
          strncpy((char *)&local_48,local_50,(size_t)(pcVar11 + (1 - (int)(local_50 + 1))));
          iVar12 = DAT_00c7986c;
          pcVar11 = local_50;
          do {
            cVar1 = *pcVar11;
            pcVar11 = pcVar11 + 1;
          } while (cVar1 != '\0');
          local_28 = (char)pcVar11 - ((char)local_50 + '\x01');
          if (DAT_00c79870 == 0x5d1745d) {
                    /* WARNING: Subroutine does not return */
            std::_Xlength_error("list too long");
          }
          local_60.dwLowDateTime = (DWORD)&DAT_00c7986c;
          local_14 = 1;
          local_60.dwHighDateTime = 0;
          piVar10 = (int *)FUN_00a0f4c0(0x2c);
          piVar10[2] = local_48;
          piVar10[3] = iStack_44;
          piVar10[4] = iStack_40;
          piVar10[5] = iStack_3c;
          piVar10[6] = local_38;
          piVar10[7] = iStack_34;
          piVar10[8] = iStack_30;
          piVar10[9] = iStack_2c;
          local_14 = 0xffffffff;
          *(char *)(piVar10 + 10) = local_28;
          DAT_00c79870 = DAT_00c79870 + 1;
          puVar2 = *(undefined4 **)(iVar12 + 4);
          *piVar10 = iVar12;
          piVar10[1] = (int)puVar2;
          *(int **)(iVar12 + 4) = piVar10;
          pcVar13 = strchr_exref;
          local_60.dwHighDateTime = 0;
          *puVar2 = piVar10;
        }
        cVar1 = (**(code **)(*piVar3 + 0x10))();
      }
      local_58.dwHighDateTime = local_58.dwHighDateTime & 0xffffff00;
      FUN_0091c240(local_58.dwHighDateTime);
      (**(code **)*piVar3)(1);
      pvVar5 = CreateFileA(&DAT_00c72218,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0)
      ;
      local_60.dwLowDateTime = DAT_00c72618;
      local_60.dwHighDateTime = DAT_00c7261c;
      if ((pvVar5 != (HANDLE)0xffffffff) &&
         (BVar6 = GetFileTime(pvVar5,(LPFILETIME)0x0,(LPFILETIME)0x0,&local_60), BVar6 != 0)) {
        DAT_00c72618 = local_60.dwLowDateTime;
        DAT_00c7261c = local_60.dwHighDateTime;
      }
      CloseHandle(pvVar5);
    }
  }
  ExceptionList = local_1c;
  return;
}

