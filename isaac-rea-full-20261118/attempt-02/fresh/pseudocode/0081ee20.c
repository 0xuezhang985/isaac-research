/* Static decompiler output; not original source. Address 0x0081ee20 */

void FUN_0081ee20(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  
  piVar1 = *(int **)(*(int *)(in_ECX + 4) + 0x10);
  if (((piVar1 == (int *)0x0) || (piVar1[2] != 0x10)) || (*piVar1 != 0x23)) {
    iVar5 = piVar1[0x12];
    if (iVar5 == 0xb) {
      iVar5 = 0;
      if (0 < *(int *)(in_ECX + 0xc)) {
        do {
          FUN_007ee7e0(iVar5,0);
          if (iVar5 < 0xd) {
            iVar2 = 8;
          }
          else {
            iVar2 = *(int *)(in_ECX + 0x10) + -1;
          }
          FUN_007ee7e0(iVar5,iVar2);
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(in_ECX + 0xc));
      }
      iVar5 = 0;
      if (*(int *)(in_ECX + 0x10) != 1 && -1 < *(int *)(in_ECX + 0x10) + -1) {
        do {
          uVar3 = 0;
          if (7 < iVar5) {
            uVar3 = 0xd;
          }
          FUN_007ee7e0(uVar3,iVar5);
          FUN_007ee7e0(*(int *)(in_ECX + 0xc) + -1,iVar5);
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(in_ECX + 0x10) + -1);
        return;
      }
    }
    else if (iVar5 == 0xc) {
      iVar5 = 0;
      if (0 < *(int *)(in_ECX + 0xc)) {
        do {
          FUN_007ee7e0(iVar5,0);
          if (iVar5 < 0xf) {
            iVar2 = *(int *)(in_ECX + 0x10) + -1;
          }
          else {
            iVar2 = 8;
          }
          FUN_007ee7e0(iVar5,iVar2);
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(in_ECX + 0xc));
      }
      iVar5 = 0;
      if (*(int *)(in_ECX + 0x10) != 1 && -1 < *(int *)(in_ECX + 0x10) + -1) {
        do {
          FUN_007ee7e0(0,iVar5);
          if (iVar5 < 8) {
            iVar2 = *(int *)(in_ECX + 0xc) + -1;
          }
          else {
            iVar2 = 0xe;
          }
          FUN_007ee7e0(iVar2,iVar5);
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(in_ECX + 0x10) + -1);
        return;
      }
    }
    else if (iVar5 == 9) {
      iVar5 = 0;
      if (0 < *(int *)(in_ECX + 0xc)) {
        do {
          uVar3 = 7;
          if (0xd < iVar5) {
            uVar3 = 0;
          }
          FUN_007ee7e0(iVar5,uVar3);
          FUN_007ee7e0(iVar5,*(int *)(in_ECX + 0x10) + -1);
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(in_ECX + 0xc));
      }
      iVar5 = 0;
      if (*(int *)(in_ECX + 0x10) != 1 && -1 < *(int *)(in_ECX + 0x10) + -1) {
        do {
          uVar3 = 0xd;
          if (7 < iVar5) {
            uVar3 = 0;
          }
          FUN_007ee7e0(uVar3,iVar5);
          FUN_007ee7e0(*(int *)(in_ECX + 0xc) + -1,iVar5);
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(in_ECX + 0x10) + -1);
        return;
      }
    }
    else if (iVar5 == 10) {
      iVar5 = 0;
      if (0 < *(int *)(in_ECX + 0xc)) {
        do {
          uVar3 = 0;
          if (0xe < iVar5) {
            uVar3 = 7;
          }
          FUN_007ee7e0(iVar5,uVar3);
          FUN_007ee7e0(iVar5,*(int *)(in_ECX + 0x10) + -1);
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(in_ECX + 0xc));
      }
      iVar5 = 0;
      if (*(int *)(in_ECX + 0x10) != 1 && -1 < *(int *)(in_ECX + 0x10) + -1) {
        do {
          FUN_007ee7e0(0,iVar5);
          if (iVar5 < 8) {
            iVar2 = 0xe;
          }
          else {
            iVar2 = *(int *)(in_ECX + 0xc) + -1;
          }
          FUN_007ee7e0(iVar2,iVar5);
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(in_ECX + 0x10) + -1);
        return;
      }
    }
    else if (((iVar5 == 2) || (iVar5 == 3)) || ((iVar5 == 7 || (iVar5 == 5)))) {
      FUN_0081fb20(&local_28);
      iVar5 = local_28 + -1;
      iVar2 = local_20 + 1;
      if (iVar5 <= iVar2) {
        iVar4 = local_24 + -1;
        iVar6 = iVar5;
        do {
          FUN_007ee7e0(iVar6,iVar4);
          FUN_007ee7e0(iVar6,local_1c + 1);
          iVar6 = iVar6 + 1;
        } while (iVar6 <= iVar2);
      }
      iVar6 = local_24 + -1;
      if (iVar6 <= local_1c + 1) {
        do {
          FUN_007ee7e0(iVar5,iVar6);
          FUN_007ee7e0(iVar2,iVar6);
          iVar6 = iVar6 + 1;
        } while (iVar6 <= local_1c + 1);
      }
    }
    else {
      iVar5 = 0;
      if (0 < *(int *)(in_ECX + 0xc)) {
        do {
          FUN_007ee7e0(iVar5,0);
          FUN_007ee7e0(iVar5,*(int *)(in_ECX + 0x10) + -1);
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(in_ECX + 0xc));
      }
      iVar5 = 0;
      if (*(int *)(in_ECX + 0x10) != 1 && -1 < *(int *)(in_ECX + 0x10) + -1) {
        do {
          FUN_007ee7e0(0,iVar5);
          FUN_007ee7e0(*(int *)(in_ECX + 0xc) + -1,iVar5);
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(in_ECX + 0x10) + -1);
        return;
      }
    }
  }
  return;
}

