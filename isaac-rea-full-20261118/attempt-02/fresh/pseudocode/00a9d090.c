/* Static decompiler output; not original source. Address 0x00a9d090 */

undefined4 FUN_00a9d090(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1[99];
  *(undefined4 *)(*param_1 + 0x14) = 0x7c;
  *(int *)(*param_1 + 0x18) = iVar3;
  *(int *)(*param_1 + 0x1c) = param_2;
  (**(code **)(*param_1 + 4))(param_1,0xffffffff);
  do {
    if (iVar3 < 0xc0) {
LAB_00a9d0ca:
      iVar2 = 2;
    }
    else if (((iVar3 - 0xd0U < 8) && (iVar3 != (param_2 + 1U & 7) + 0xd0)) &&
            (iVar3 != (param_2 + 2U & 7) + 0xd0)) {
      if ((iVar3 == (param_2 - 1U & 7) + 0xd0) || (iVar3 == (param_2 - 2U & 7) + 0xd0))
      goto LAB_00a9d0ca;
      iVar2 = 1;
    }
    else {
      iVar2 = 3;
    }
    *(undefined4 *)(*param_1 + 0x14) = 99;
    *(int *)(*param_1 + 0x18) = iVar3;
    *(int *)(*param_1 + 0x1c) = iVar2;
    (**(code **)(*param_1 + 4))(param_1,4);
    if (iVar2 == 1) {
      param_1[99] = 0;
      return 1;
    }
    if (iVar2 == 2) {
      cVar1 = FUN_00a9c9a0();
      if (cVar1 == '\0') {
        return 0;
      }
      iVar3 = param_1[99];
    }
    else if (iVar2 == 3) {
      return 1;
    }
  } while( true );
}

