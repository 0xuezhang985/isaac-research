/* Static decompiler output; not original source. Address 0x00959fa0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00959fa0(undefined4 param_1)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int in_ECX;
  char *pcVar5;
  undefined1 auStack_434 [7];
  char cStack_42d;
  undefined4 uStack_42c;
  int *piStack_428;
  undefined4 uStack_424;
  undefined4 uStack_420;
  undefined1 uStack_41c;
  undefined4 uStack_418;
  undefined4 uStack_414;
  char acStack_410 [1028];
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_434;
  FUN_009c79a0();
  piVar2 = (int *)SteamInternal_ContextInit(&PTR_FUN_00c5c3a4);
  if ((*piVar2 == 0) || (*(char *)(in_ECX + 0x2a3a4) == '\0')) {
    FUN_00a112c0(1,"Loading GameState %d from local folder!\n",param_1);
    FUN_0041e420(acStack_410,0x400,"%sgamestate%d.dat",&DAT_00c72a28,param_1);
    pcVar5 = acStack_410;
    *(undefined1 *)(in_ECX + 0x20d90) = 0;
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    piVar2 = (int *)(in_ECX + 0x20d50);
    FUN_0040ccd0(acStack_410,(int)pcVar5 - (int)(acStack_410 + 1));
    if (*(undefined4 **)(in_ECX + 0x20dc8) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(in_ECX + 0x20dc8))(1);
    }
    piVar3 = piVar2;
    if (0xf < *(uint *)(in_ECX + 0x20d64)) {
      piVar3 = (int *)*piVar2;
    }
    piVar3 = (int *)FUN_00a24fd0(piVar3);
    *(int **)(in_ECX + 0x20dc8) = piVar3;
    if (piVar3 != (int *)0x0) {
      cVar1 = (**(code **)(*piVar3 + 0x30))();
      if ((cVar1 != '\0') && (iVar4 = _fileno((FILE *)piVar3[3]), -1 < iVar4)) {
        FUN_00a52890();
      }
      if (0xf < *(uint *)(in_ECX + 0x20d64)) {
        piVar2 = (int *)*piVar2;
      }
      uStack_42c = *(undefined4 *)(in_ECX + 0x20dc8);
      uStack_424 = 0;
      uStack_414 = 1;
      uStack_420 = 0;
      uStack_41c = 0;
      uStack_418 = 0xfedcba76;
      piStack_428 = piVar2;
      cStack_42d = FUN_009cc1a0(&uStack_42c,1);
      piVar2 = *(int **)(in_ECX + 0x20dc8);
      cVar1 = (**(code **)(*piVar2 + 0x30))();
      if ((cVar1 != '\0') && (iVar4 = _fileno((FILE *)piVar2[3]), -1 < iVar4)) {
        FUN_00a52890();
      }
      (**(code **)(**(int **)(in_ECX + 0x20dc8) + 0x34))();
      if (cStack_42d != '\0') {
        *(undefined1 *)(in_ECX + 0x20d90) = 1;
        FUN_0041e420(acStack_410,0x400,"%srep+rerunstate%d.dat",&DAT_00c72a28,param_1);
        pcVar5 = acStack_410;
        do {
          cVar1 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
        FUN_0040ccd0(acStack_410,(int)pcVar5 - (int)(acStack_410 + 1));
        goto LAB_0095a42a;
      }
      FUN_009c8350();
    }
    FUN_0041e420(acStack_410,0x400,"%srep+rerunstate%d.dat",&DAT_00c72a28,param_1);
    if ((*(char *)(in_ECX + 0x19d) != '\0') ||
       (((*(int *)(DAT_00c7169c + 8) == 2 && (DAT_00c71678 != 0)) &&
        ((*(int *)(DAT_00c71678 + 0x26630) != 0 || (*(char *)(DAT_00c71678 + 0x26589) != '\0'))))))
    {
      pcVar5 = acStack_410;
      *(undefined1 *)(in_ECX + 0x20d91) = 0;
      do {
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      piVar2 = (int *)(in_ECX + 0x20d68);
      FUN_0040ccd0(acStack_410,(int)pcVar5 - (int)(acStack_410 + 1));
      if (*(undefined4 **)(in_ECX + 0x20dc8) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)(in_ECX + 0x20dc8))(1);
      }
      piVar3 = piVar2;
      if (0xf < *(uint *)(in_ECX + 0x20d7c)) {
        piVar3 = (int *)*piVar2;
      }
      piVar3 = (int *)FUN_00a24fd0(piVar3);
      *(int **)(in_ECX + 0x20dc8) = piVar3;
      if (piVar3 != (int *)0x0) {
        cVar1 = (**(code **)(*piVar3 + 0x30))();
        if ((cVar1 != '\0') && (iVar4 = _fileno((FILE *)piVar3[3]), -1 < iVar4)) {
          FUN_00a52890();
        }
        if (0xf < *(uint *)(in_ECX + 0x20d7c)) {
          piVar2 = (int *)*piVar2;
        }
        uStack_42c = *(undefined4 *)(in_ECX + 0x20dc8);
        uStack_424 = 0;
        uStack_414 = 1;
        uStack_420 = 0;
        uStack_41c = 0;
        uStack_418 = 0xfedcba76;
        piStack_428 = piVar2;
        cStack_42d = FUN_009d7d50(&uStack_42c);
        piVar2 = *(int **)(in_ECX + 0x20dc8);
        cVar1 = (**(code **)(*piVar2 + 0x30))();
        if ((cVar1 != '\0') && (iVar4 = _fileno((FILE *)piVar2[3]), -1 < iVar4)) {
          FUN_00a52890();
        }
        (**(code **)(**(int **)(in_ECX + 0x20dc8) + 0x34))();
        if (cStack_42d == '\0') {
          FUN_009c8410();
        }
        else {
          *(undefined1 *)(in_ECX + 0x20d91) = 1;
        }
      }
    }
  }
  else {
    FUN_00a112c0(1,"Loading GameState %d from SteamCloud!\n",param_1);
    FUN_0041e420(acStack_410,0x400,"rep+gamestate%d.dat",param_1);
    pcVar5 = acStack_410;
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    FUN_0040ccd0(acStack_410,(int)pcVar5 - (int)(acStack_410 + 1));
    cVar1 = FUN_009ce5a0();
    if (cVar1 == '\0') {
      FUN_0041e420(acStack_410,0x400,"rep+rerunstate%d.dat",param_1);
      pcVar5 = acStack_410;
      do {
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      FUN_0040ccd0(acStack_410,(int)pcVar5 - (int)(acStack_410 + 1));
      if ((*(char *)(in_ECX + 0x19d) != '\0') ||
         (((*(int *)(DAT_00c7169c + 8) == 2 && (DAT_00c71678 != 0)) &&
          ((*(int *)(DAT_00c71678 + 0x26630) != 0 || (*(char *)(DAT_00c71678 + 0x26589) != '\0')))))
         ) {
        FUN_009caea0();
      }
    }
    else {
      FUN_0041e420(acStack_410,0x400,"rep+rerunstate%d.dat",param_1);
      pcVar5 = acStack_410;
      do {
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      FUN_0040ccd0(acStack_410,(int)pcVar5 - (int)(acStack_410 + 1));
    }
  }
LAB_0095a42a:
  piVar2 = *(int **)(in_ECX + 0x2a6c0);
  do {
    if (piVar2 == *(int **)(in_ECX + 0x2a6c4)) {
      cVar1 = '\0';
LAB_0095a454:
      if (*(char *)(in_ECX + 0x1ad18) != cVar1) {
        FUN_00a112c0(1,"Cannot continue a game that doesn\'t have the same modding state (%s)!\n",
                     acStack_410);
        FUN_009c79a0();
      }
      return;
    }
    if (*(char *)(*piVar2 + 0xfd) != '\0') {
      cVar1 = '\x01';
      goto LAB_0095a454;
    }
    piVar2 = piVar2 + 1;
  } while( true );
}

