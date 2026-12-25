/* Static decompiler output; not original source. Address 0x00a8ca10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00a8ca10(undefined4 param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  LPCRITICAL_SECTION p_Var5;
  size_t _Size;
  void *pvVar6;
  undefined1 *puVar7;
  int in_ECX;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  undefined4 extraout_ECX;
  int iVar11;
  ulonglong uVar12;
  longlong lVar13;
  int local_40;
  int iStack_3c;
  uint local_34;
  char *local_2c [4];
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b14b84;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *(undefined4 *)(in_ECX + 0x24) = param_1;
  FUN_00a8e530(local_14);
  uVar1 = FUN_00ade980(in_ECX + 0x3b0,*(undefined4 *)(in_ECX + 0x400));
  iVar3 = *(int *)(in_ECX + 0x3b4);
  *(undefined4 *)(in_ECX + 0x404) = uVar1;
  *(undefined4 *)(in_ECX + 100) = *(undefined4 *)(in_ECX + 0x3b8);
  *(undefined4 *)(in_ECX + 0x80) = *(undefined4 *)(in_ECX + 0x3bc);
  *(undefined4 *)(in_ECX + 0x84) = *(undefined4 *)(in_ECX + 0x3c0);
  *(undefined4 *)(in_ECX + 0x78) = *(undefined4 *)(in_ECX + 0x3c4);
  *(int *)(in_ECX + 0x60) = iVar3;
  *(undefined4 *)(in_ECX + 0x7c) = *(undefined4 *)(in_ECX + 0x3c8);
  *(int *)(in_ECX + 0x68) = iVar3;
  if (*(char *)(in_ECX + 0x41) != '\0') {
    uVar8 = iVar3 - 1U | (int)(iVar3 - 1U) >> 1;
    uVar8 = uVar8 | (int)uVar8 >> 2;
    uVar8 = uVar8 | (int)uVar8 >> 4;
    uVar8 = uVar8 | (int)uVar8 >> 8;
    *(uint *)(in_ECX + 0x68) = ((int)uVar8 >> 0x10 | uVar8) + 1;
  }
  *(float *)(in_ECX + 0x70) =
       (float)((double)*(int *)(in_ECX + 0x3cc) +
              (double)(&DAT_00bacb00)[-(*(int *)(in_ECX + 0x3cc) >> 0x1f)]) /
       (float)((double)*(int *)(in_ECX + 0x3d0) +
              (double)(&DAT_00bacb00)[-(*(int *)(in_ECX + 0x3d0) >> 0x1f)]);
  piVar2 = (int *)FUN_00a0f4c0(0x10);
  local_8 = 0;
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    *piVar2 = 0;
    piVar2[1] = 0;
    iVar3 = FUN_00a0f4c0(0xc);
    *(int *)iVar3 = iVar3;
    *(int *)(iVar3 + 4) = iVar3;
    *piVar2 = iVar3;
    local_8 = CONCAT31(local_8._1_3_,1);
    puVar4 = (undefined4 *)FUN_00a0f4c0(8);
    if (puVar4 == (undefined4 *)0x0) {
      piVar2[2] = in_ECX;
      piVar2[3] = 0;
    }
    else {
      *puVar4 = 0;
      *(undefined1 *)(puVar4 + 1) = 0;
      p_Var5 = malloc(0x18);
      *puVar4 = p_Var5;
      InitializeCriticalSection(p_Var5);
      piVar2[3] = (int)puVar4;
      piVar2[2] = in_ECX;
    }
  }
  local_8 = 0xffffffff;
  *(int **)(in_ECX + 0x1c) = piVar2;
  FUN_00aaa500(*(undefined4 *)(in_ECX + 0x44));
  uVar12 = (**(code **)(**(int **)(in_ECX + 0x24) + 8))();
  uVar8 = (uint)uVar12;
  piVar2 = (int *)(in_ECX + 0xb0);
  local_34 = 1;
  do {
    if (-1 < *(int *)(in_ECX + 0xb4)) {
      *(undefined4 *)(in_ECX + 0xb8) = 0;
      *(undefined4 *)(in_ECX + 0xbc) = 0;
      *(undefined4 *)(in_ECX + 0xc0) = 0;
      *(undefined4 *)(in_ECX + 0xc4) = 0;
      *(undefined4 *)(in_ECX + 200) = 0;
    }
    uVar9 = local_34 * 0x1000;
    if (((longlong)uVar12 < 0x100000000) && ((0x7fffffffffffffff < uVar12 || (uVar8 < uVar9)))) {
      iStack_3c = 0;
      local_40 = 0;
    }
    else {
      local_40 = uVar8 + local_34 * -0x1000;
      iStack_3c = (int)(uVar12 >> 0x20) - (uint)(uVar8 < uVar9);
    }
    (**(code **)(**(int **)(in_ECX + 0x24) + 0x14))(local_40,iStack_3c);
    iVar3 = *(int *)(in_ECX + 0xb4);
    if (iVar3 < 0) {
      iVar11 = 0;
    }
    else {
      iVar11 = *(int *)(in_ECX + 0xbc);
      if (iVar11 != 0) {
        *(int *)(in_ECX + 0xb8) = *(int *)(in_ECX + 0xb8) - iVar11;
        if (0 < (int)*(size_t *)(in_ECX + 0xb8)) {
          memmove((void *)*piVar2,(void *)(iVar11 + *piVar2),*(size_t *)(in_ECX + 0xb8));
          iVar3 = *(int *)(in_ECX + 0xb4);
        }
        *(undefined4 *)(in_ECX + 0xbc) = 0;
      }
      iVar11 = *(int *)(in_ECX + 0xb8);
      if (iVar3 - iVar11 < (int)uVar9) {
        _Size = iVar11 + 0x1000 + uVar9;
        if ((void *)*piVar2 == (void *)0x0) {
          pvVar6 = malloc(_Size);
        }
        else {
          pvVar6 = realloc((void *)*piVar2,_Size);
        }
        if (pvVar6 == (void *)0x0) {
          if ((void *)*piVar2 != (void *)0x0) {
            free((void *)*piVar2);
          }
          iVar11 = 0;
          *piVar2 = 0;
          *(undefined4 *)(in_ECX + 0xb4) = 0;
          *(undefined4 *)(in_ECX + 0xb8) = 0;
          *(undefined4 *)(in_ECX + 0xbc) = 0;
          *(undefined8 *)(in_ECX + 0xc0) = 0;
          *(undefined4 *)(in_ECX + 200) = 0;
          goto LAB_00a8ccf4;
        }
        *piVar2 = (int)pvVar6;
        *(size_t *)(in_ECX + 0xb4) = _Size;
        iVar11 = *(int *)(in_ECX + 0xb8);
      }
      iVar11 = *piVar2 + iVar11;
    }
LAB_00a8ccf4:
    iVar3 = (**(code **)(**(int **)(in_ECX + 0x24) + 0x10))(iVar11,uVar9);
    if ((-1 < *(int *)(in_ECX + 0xb4)) &&
       (iVar3 = iVar3 + *(int *)(in_ECX + 0xb8), iVar3 <= *(int *)(in_ECX + 0xb4))) {
      *(int *)(in_ECX + 0xb8) = iVar3;
    }
    FUN_00aac240();
    iVar3 = FUN_00aac3e0();
    while (iVar3 != 0) {
      if ((iVar3 != -1) && (*(int *)(*(int *)(in_ECX + 0xcc) + 0xe) == *(int *)(in_ECX + 0x398))) {
        lVar13 = FUN_00aabed0();
        if (lVar13 < 0) {
          iVar3 = *(int *)(in_ECX + 0x6c);
          if (iVar3 < 1) goto LAB_00a8cda4;
        }
        else {
          iVar3 = FUN_00ae2060(*(undefined4 *)(in_ECX + 0x404),lVar13);
        }
        *(int *)(in_ECX + 0x6c) = iVar3 + 1;
      }
LAB_00a8cda4:
      iVar3 = FUN_00aac3e0();
    }
    iVar3 = *(int *)(in_ECX + 0x6c);
  } while ((((iVar3 < 1) && (-1 < (longlong)uVar12)) &&
           ((0xffffffff < (longlong)uVar12 || (uVar9 <= uVar8)))) &&
          (local_34 = local_34 + 1, local_34 < 0x33));
  if (iVar3 < 0) {
    local_1c = 0;
    local_18 = 0xf;
    local_2c[0] = (char *)0x0;
    local_2c[0] = (char *)FUN_0040cf00();
    local_1c = 0x22;
    local_18 = 0x2f;
    builtin_strncpy(local_2c[0],"unable to determine file duration!",0x23);
    local_8 = 2;
    (*(code *)PTR_FUN_00c5aa7c)(local_2c);
    local_8 = 0xffffffff;
    if (0xf < local_18) {
      uVar8 = local_18 + 1;
      pcVar10 = local_2c[0];
      if (0xfff < uVar8) {
        pcVar10 = *(char **)(local_2c[0] + -4);
        uVar8 = local_18 + 0x24;
        if ((char *)0x1f < local_2c[0] + (-4 - (int)pcVar10)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pcVar10,uVar8);
    }
    local_1c = 0;
    local_18 = 0xf;
    local_2c[0] = (char *)((uint)local_2c[0] & 0xffffff00);
  }
  else {
    *(float *)(in_ECX + 0x58) = (float)iVar3 / *(float *)(in_ECX + 0x70);
  }
  if (-1 < *(int *)(in_ECX + 0xb4)) {
    *(undefined4 *)(in_ECX + 0xb8) = 0;
    *(undefined4 *)(in_ECX + 0xbc) = 0;
    *(undefined4 *)(in_ECX + 0xc0) = 0;
    *(undefined4 *)(in_ECX + 0xc4) = 0;
    *(undefined4 *)(in_ECX + 200) = 0;
  }
  (**(code **)(**(int **)(in_ECX + 0x24) + 0x14))(0,0);
  if (0 < *(int *)(in_ECX + 0x51c)) {
    iVar3 = FUN_00aacb50(extraout_ECX);
    if (iVar3 == 0) {
      FUN_00aad330();
    }
    else {
      FUN_00aacf20();
    }
    memset((void *)(in_ECX + 0x498),0,0x70);
    *(undefined4 *)(in_ECX + 0x4e4) = 0;
    *(int **)(in_ECX + 0x4d8) = (int *)(in_ECX + 0x428);
    *(undefined4 *)(in_ECX + 0x4dc) = 0;
    if (*(int *)(in_ECX + 0x428) != 0) {
      pvVar6 = calloc(1,0x48);
      *(void **)(in_ECX + 0x500) = pvVar6;
      iVar3 = 0;
      *(undefined4 *)((int)pvVar6 + 4) = 0xc61c3c00;
      do {
        if (iVar3 == 7) {
          puVar4 = (undefined4 *)(in_ECX + 0x49c);
        }
        else {
          puVar4 = calloc(1,0x14);
        }
        *(undefined4 **)((int)pvVar6 + iVar3 * 4 + 0xc) = puVar4;
        *puVar4 = 0;
        puVar4[1] = 0;
        puVar4[2] = 0;
        puVar4[3] = 0;
        puVar4[4] = 0;
        puVar7 = malloc(0x100);
        puVar4[2] = puVar7;
        iVar3 = iVar3 + 1;
        puVar4[3] = puVar7;
        *puVar7 = 0;
        puVar4[4] = 0x100;
      } while (iVar3 < 0xf);
    }
    iVar3 = DAT_00c78d9c;
    *(undefined4 *)(in_ECX + 0xa8) = *(undefined4 *)(in_ECX + 0x40c);
    *(undefined4 *)(in_ECX + 0xa4) = *(undefined4 *)(in_ECX + 0x410);
    if (*(int **)(iVar3 + 0x2c) != (int *)0x0) {
      iVar3 = (**(code **)(**(int **)(iVar3 + 0x2c) + 4))
                        (in_ECX,*(undefined4 *)(in_ECX + 0x40c),*(undefined4 *)(in_ECX + 0x410));
      *(int *)(in_ECX + 0x20) = iVar3;
      if (iVar3 != 0) {
        if (*(int *)(in_ECX + 0x34) != 0) goto LAB_00a8d071;
        puVar4 = (undefined4 *)FUN_00a0f4c0(8);
        if (puVar4 == (undefined4 *)0x0) {
          puVar4 = (undefined4 *)0x0;
        }
        else {
          *puVar4 = 0;
          *(undefined1 *)(puVar4 + 1) = 0;
          p_Var5 = malloc(0x18);
          *puVar4 = p_Var5;
          InitializeCriticalSection(p_Var5);
        }
        *(undefined4 **)(in_ECX + 0x34) = puVar4;
        if (*(int *)(in_ECX + 0x20) != 0) goto LAB_00a8d071;
      }
      puVar4 = *(undefined4 **)(in_ECX + 0x34);
      if (puVar4 != (undefined4 *)0x0) {
        DeleteCriticalSection((LPCRITICAL_SECTION)*puVar4);
        free((void *)*puVar4);
        FUN_00aef15c(puVar4,8);
        *(undefined4 *)(in_ECX + 0x34) = 0;
      }
    }
  }
LAB_00a8d071:
  *(float *)(in_ECX + 0x5c) = 1.0 / *(float *)(in_ECX + 0x70);
  ExceptionList = local_10;
  return;
}

