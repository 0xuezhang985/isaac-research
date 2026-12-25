/* Static decompiler output; not original source. Address 0x00a8e530 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00a8e530(void)

{
  uint uVar1;
  void *pvVar2;
  undefined1 *pExceptionObject;
  int in_ECX;
  int extraout_ECX;
  int iVar3;
  undefined4 extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  int extraout_ECX_03;
  int extraout_ECX_04;
  int extraout_ECX_05;
  int extraout_ECX_06;
  int extraout_ECX_07;
  int extraout_ECX_08;
  int iVar4;
  void **ppvVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  void *local_200 [4];
  void *local_1f0;
  void *local_1ec;
  undefined4 local_1e8;
  undefined4 local_b0;
  undefined1 local_98 [32];
  int local_78;
  undefined4 *local_74;
  size_t local_70;
  int local_6c;
  undefined4 *local_68;
  undefined1 local_64 [28];
  undefined1 local_48 [28];
  undefined1 local_2c [24];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b14c8d;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  piVar6 = (int *)(in_ECX + 0xb0);
  *piVar6 = 0;
  *(undefined4 *)(in_ECX + 0xb4) = 0;
  *(undefined4 *)(in_ECX + 0xb8) = 0;
  *(undefined4 *)(in_ECX + 0xbc) = 0;
  local_68 = (undefined4 *)(in_ECX + 0xe0);
  *(undefined8 *)(in_ECX + 0xc0) = 0;
  *(undefined4 *)(in_ECX + 200) = 0;
  *(undefined4 *)(in_ECX + 0xcc) = 0;
  *(undefined4 *)(in_ECX + 0xd0) = 0;
  *(undefined4 *)(in_ECX + 0xd4) = 0;
  *(undefined4 *)(in_ECX + 0xd8) = 0;
  local_6c = in_ECX;
  local_14 = uVar1;
  memset(local_68,0,0x168);
  local_74 = (undefined4 *)(in_ECX + 0x248);
  memset(local_74,0,0x168);
  memset((void *)(in_ECX + 0x3b0),0,0x40);
  *(undefined4 *)(in_ECX + 0x3f0) = 0;
  *(undefined4 *)(in_ECX + 0x3f4) = 0;
  *(undefined4 *)(in_ECX + 0x3f8) = 0;
  *(undefined4 *)(in_ECX + 0x3fc) = 0;
  *(undefined4 *)(in_ECX + 0x408) = 0;
  *(undefined4 *)(in_ECX + 0x40c) = 0;
  *(undefined4 *)(in_ECX + 0x410) = 0;
  *(undefined4 *)(in_ECX + 0x414) = 0;
  *(undefined4 *)(in_ECX + 0x418) = 0;
  *(undefined4 *)(in_ECX + 0x41c) = 0;
  *(undefined4 *)(in_ECX + 0x420) = 0;
  *(undefined4 *)(in_ECX + 0x424) = 0;
  memset((void *)(in_ECX + 0x428),0,0xe0);
  *(undefined4 *)(in_ECX + 0x508) = 0;
  *(undefined4 *)(in_ECX + 0x50c) = 0;
  *(undefined4 *)(in_ECX + 0x510) = 0;
  *(undefined4 *)(in_ECX + 0x514) = 0;
  if (piVar6 != (int *)0x0) {
    *(undefined4 *)(in_ECX + 0xb4) = 0xffffffff;
    *piVar6 = 0;
    *(undefined4 *)(in_ECX + 0xb4) = 0;
    *(undefined4 *)(in_ECX + 0xb8) = 0;
    *(undefined4 *)(in_ECX + 0xbc) = 0;
    *(undefined8 *)(in_ECX + 0xc0) = 0;
    *(undefined4 *)(in_ECX + 200) = 0;
  }
  FUN_00adf940(in_ECX + 0x3f0,uVar1);
  FUN_00adf970(in_ECX + 0x3b0);
  *(undefined4 *)(in_ECX + 0x408) = 0;
  *(undefined4 *)(in_ECX + 0x40c) = 0;
  *(undefined4 *)(in_ECX + 0x410) = 0;
  *(undefined4 *)(in_ECX + 0x414) = 0;
  *(undefined4 *)(in_ECX + 0x418) = 0;
  *(undefined4 *)(in_ECX + 0x41c) = 0;
  *(undefined4 *)(in_ECX + 0x420) = 0;
  *(undefined4 *)(in_ECX + 0x424) = 0;
  pvVar2 = calloc(1,0xe50);
  *(void **)(in_ECX + 0x424) = pvVar2;
  iVar3 = DAT_00c78d9c;
  *(undefined4 *)(in_ECX + 0x508) = 0;
  *(undefined4 *)(in_ECX + 0x50c) = 0;
  *(undefined4 *)(in_ECX + 0x510) = 0;
  *(undefined4 *)(in_ECX + 0x514) = 0;
  local_78 = *(int *)(iVar3 + 0x2c);
  do {
    iVar3 = piVar6[1];
    if (iVar3 < 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = piVar6[3];
      if (iVar4 != 0) {
        piVar6[2] = piVar6[2] - iVar4;
        if (0 < piVar6[2]) {
          memmove((void *)*piVar6,(void *)(*piVar6 + iVar4),piVar6[2]);
          iVar3 = piVar6[1];
        }
        piVar6[3] = 0;
      }
      iVar4 = piVar6[2];
      if (iVar3 - iVar4 < 0x1000) {
        local_70 = iVar4 + 0x2000;
        if ((void *)*piVar6 == (void *)0x0) {
          pvVar2 = malloc(local_70);
        }
        else {
          pvVar2 = realloc((void *)*piVar6,local_70);
        }
        if (pvVar2 == (void *)0x0) {
          if ((void *)*piVar6 != (void *)0x0) {
            free((void *)*piVar6);
          }
          iVar4 = 0;
          *piVar6 = 0;
          piVar6[1] = 0;
          piVar6[2] = 0;
          piVar6[3] = 0;
          piVar6[4] = 0;
          piVar6[5] = 0;
          piVar6[6] = 0;
          goto LAB_00a8e707;
        }
        iVar4 = piVar6[2];
        *piVar6 = (int)pvVar2;
        piVar6[1] = local_70;
      }
      iVar4 = *piVar6 + iVar4;
    }
LAB_00a8e707:
    iVar4 = (**(code **)(**(int **)(in_ECX + 0x24) + 0x10))(iVar4,0x1000);
    iVar3 = extraout_ECX;
    if ((-1 < *(int *)(in_ECX + 0xb4)) &&
       (iVar3 = *(int *)(in_ECX + 0xb8) + iVar4, iVar3 <= *(int *)(in_ECX + 0xb4))) {
      *(int *)(in_ECX + 0xb8) = iVar3;
    }
    if (iVar4 == 0) goto LAB_00a8e9c1;
    iVar3 = FUN_00aac3e0();
    while (0 < iVar3) {
      iVar3 = *(int *)(in_ECX + 0xcc);
      if ((*(byte *)(iVar3 + 5) & 2) == 0) {
        if (0 < *(int *)(in_ECX + 0x518)) {
          FUN_00aac5c0();
          iVar3 = extraout_ECX_01;
        }
        iVar4 = *(int *)(in_ECX + 0x51c);
        goto joined_r0x00a8e9b2;
      }
      uVar8 = *(undefined4 *)(iVar3 + 0xe);
      memset(local_200,0,0x168);
      local_200[1] = (void *)0x4000;
      local_1e8 = 0x400;
      local_200[0] = malloc(0x4000);
      local_1f0 = malloc(0x1000);
      local_1ec = malloc(0x2000);
      if (local_200[0] == (void *)0x0) {
LAB_00a8e815:
        if (local_1f0 != (void *)0x0) {
          free(local_1f0);
        }
        if (local_1ec != (void *)0x0) {
          free(local_1ec);
        }
        memset(local_200,0,0x168);
        uVar8 = local_b0;
      }
      else if ((local_1f0 == (void *)0x0) || (local_1ec == (void *)0x0)) {
        free(local_200[0]);
        goto LAB_00a8e815;
      }
      local_b0 = uVar8;
      FUN_00aac5c0();
      if (local_200[0] != (void *)0x0) {
        FUN_00aac980(extraout_ECX_00);
      }
      pvVar2 = local_200[0];
      if ((*(int *)(in_ECX + 0x518) == 0) &&
         (iVar3 = FUN_00adffc0(in_ECX + 0x3b0,in_ECX + 0x3f0,in_ECX + 0x400,local_98), 0 < iVar3)) {
        ppvVar5 = local_200;
        puVar7 = local_74;
        for (iVar3 = 0x5a; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar7 = *ppvVar5;
          ppvVar5 = ppvVar5 + 1;
          puVar7 = puVar7 + 1;
        }
        *(undefined4 *)(local_6c + 0x518) = 1;
        in_ECX = local_6c;
      }
      else if ((local_78 == 0) ||
              ((*(int *)(in_ECX + 0x51c) != 0 || (iVar3 = FUN_00aaa150(local_98), iVar3 < 0)))) {
        if (pvVar2 != (void *)0x0) {
          free(pvVar2);
        }
        if (local_1f0 != (void *)0x0) {
          free(local_1f0);
        }
        if (local_1ec != (void *)0x0) {
          free(local_1ec);
        }
        memset(local_200,0,0x168);
      }
      else {
        ppvVar5 = local_200;
        puVar7 = local_68;
        for (iVar3 = 0x5a; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar7 = *ppvVar5;
          ppvVar5 = ppvVar5 + 1;
          puVar7 = puVar7 + 1;
        }
        *(undefined4 *)(local_6c + 0x51c) = 1;
        in_ECX = local_6c;
      }
      piVar6 = (int *)(in_ECX + 0xb0);
      iVar3 = FUN_00aac3e0();
    }
  } while( true );
joined_r0x00a8e9b2:
  if (0 < iVar4) {
    FUN_00aac5c0();
    iVar3 = extraout_ECX_02;
  }
LAB_00a8e9c1:
  do {
    iVar4 = *(int *)(in_ECX + 0x518);
    if (((iVar4 < 1) || (2 < iVar4)) &&
       ((iVar3 = *(int *)(in_ECX + 0x51c), iVar3 == 0 || (2 < iVar3)))) {
      ExceptionList = local_10;
      return;
    }
    while ((((0 < iVar4 && (iVar4 < 3)) && ((int *)(in_ECX + 0x248) != (int *)0x0)) &&
           (*(int *)(in_ECX + 0x248) != 0))) {
      iVar4 = FUN_00aac980(iVar3);
      iVar3 = extraout_ECX_03;
      if (iVar4 == 0) break;
      if (iVar4 < 0) {
        FUN_0040c340("Error parsing Theora stream headers!");
        local_8 = 0;
        uVar8 = 0x312;
        goto LAB_00a8ec9c;
      }
      iVar3 = FUN_00adffc0(in_ECX + 0x3b0,in_ECX + 0x3f0,in_ECX + 0x400,local_98);
      if (iVar3 == 0) {
        FUN_0040c340("Invalid theora stream!");
        local_8 = 1;
        uVar8 = 0x316;
        goto LAB_00a8ec9c;
      }
      iVar4 = *(int *)(in_ECX + 0x518) + 1;
      *(int *)(in_ECX + 0x518) = iVar4;
      iVar3 = extraout_ECX_04;
    }
    if (*(int *)(in_ECX + 0x51c) < 3) {
      while( true ) {
        if (((int *)(in_ECX + 0xe0) == (int *)0x0) || (*(int *)(in_ECX + 0xe0) == 0))
        goto LAB_00a8eac1;
        iVar3 = FUN_00aac980(iVar3);
        if (iVar3 == 0) goto LAB_00a8eac1;
        if (iVar3 < 0) break;
        iVar3 = FUN_00aaa150(local_98);
        if (iVar3 != 0) {
          FUN_0040c340("Invalid stream!");
          local_8 = 3;
          uVar8 = 0x323;
          goto LAB_00a8ec9c;
        }
        *(int *)(in_ECX + 0x51c) = *(int *)(in_ECX + 0x51c) + 1;
        iVar3 = extraout_ECX_05;
        if (2 < *(int *)(in_ECX + 0x51c)) goto LAB_00a8eac1;
      }
      FUN_0040c340("Error parsing vorbis stream headers!");
      local_8 = 2;
      uVar8 = 799;
LAB_00a8ec9c:
      FUN_00aab3e0(local_2c,
                   "F:\\NicalisSVN\\KAGE\\trunk\\Build\\External\\LibTheora\\theoraplayer\\src\\formats\\Theora\\VideoClip_Theora.cpp"
                   ,uVar8);
      pExceptionObject = local_48;
      goto LAB_00a8ecb5;
    }
LAB_00a8eac1:
    iVar3 = FUN_00aac3e0();
    if (0 < iVar3) break;
    iVar3 = piVar6[1];
    if (iVar3 < 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = piVar6[3];
      if (iVar4 != 0) {
        piVar6[2] = piVar6[2] - iVar4;
        if (0 < piVar6[2]) {
          memmove((void *)*piVar6,(void *)(*piVar6 + iVar4),piVar6[2]);
          iVar3 = piVar6[1];
        }
        piVar6[3] = 0;
      }
      iVar4 = piVar6[2];
      if (iVar3 - iVar4 < 0x1000) {
        local_68 = (undefined4 *)(iVar4 + 0x2000);
        if ((void *)*piVar6 == (void *)0x0) {
          pvVar2 = malloc((size_t)local_68);
        }
        else {
          pvVar2 = realloc((void *)*piVar6,(size_t)local_68);
        }
        if (pvVar2 == (void *)0x0) {
          if ((void *)*piVar6 != (void *)0x0) {
            free((void *)*piVar6);
          }
          iVar4 = 0;
          *piVar6 = 0;
          piVar6[1] = 0;
          piVar6[2] = 0;
          piVar6[3] = 0;
          piVar6[4] = 0;
          piVar6[5] = 0;
          piVar6[6] = 0;
          goto LAB_00a8eba8;
        }
        iVar4 = piVar6[2];
        *piVar6 = (int)pvVar2;
        piVar6[1] = (int)local_68;
      }
      iVar4 = *piVar6 + iVar4;
    }
LAB_00a8eba8:
    iVar4 = (**(code **)(**(int **)(in_ECX + 0x24) + 0x10))(iVar4,0x1000);
    iVar3 = extraout_ECX_08;
    if ((-1 < *(int *)(in_ECX + 0xb4)) &&
       (iVar3 = *(int *)(in_ECX + 0xb8) + iVar4, iVar3 <= *(int *)(in_ECX + 0xb4))) {
      *(int *)(in_ECX + 0xb8) = iVar3;
    }
    if (iVar4 == 0) {
      FUN_0040c340("End of file found prematurely!");
      local_8 = 4;
      FUN_00aab3e0(local_2c,
                   "F:\\NicalisSVN\\KAGE\\trunk\\Build\\External\\LibTheora\\theoraplayer\\src\\formats\\Theora\\VideoClip_Theora.cpp"
                   ,0x33a);
      pExceptionObject = local_64;
LAB_00a8ecb5:
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(pExceptionObject,(ThrowInfo *)&DAT_00bd5d50);
    }
  } while( true );
  iVar3 = extraout_ECX_06;
  if (0 < *(int *)(in_ECX + 0x518)) {
    FUN_00aac5c0();
    iVar3 = extraout_ECX_07;
  }
  iVar4 = *(int *)(in_ECX + 0x51c);
  goto joined_r0x00a8e9b2;
}

