/* Static decompiler output; not original source. Address 0x0085bd40 */

undefined1 FUN_0085bd40(undefined4 param_1,int *param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  undefined1 uVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b0399d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  if (param_2 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (**(code **)(*param_2 + 0x1c))(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  }
  if (*(char *)(iVar2 + 0xe + in_ECX) != '\0') {
    if (param_2 == (int *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (**(code **)(*param_2 + 0x30))("lobby_mode");
    }
    if ((*(char *)(iVar2 + 4 + in_ECX) != '\0') &&
       ((*(int *)(DAT_00c7169c + 0x4b0d8) != 2 || (iVar2 == 5)))) {
      if (param_2 == (int *)0x0) {
LAB_0085bdf0:
        iVar2 = 0;
      }
      else {
        iVar2 = (**(code **)(*param_2 + 0x30))("lobby_tag");
        if (((iVar2 != 0) && (*(char *)(in_ECX + 10) == '\0')) &&
           (*(char *)(iVar2 + 10 + in_ECX) == '\0')) goto LAB_0085be18;
        if (param_2 == (int *)0x0) goto LAB_0085bdf0;
        iVar2 = (**(code **)(*param_2 + 0x30))("current_stage");
      }
      if (((*(char *)(in_ECX + 0x13) != '\0') || (iVar2 != 0)) &&
         (((*(char *)(in_ECX + 0x14) != '\0' && (*(int *)(DAT_00c7169c + 0x4b0d8) != 2)) ||
          (iVar2 < 1)))) {
        uVar3 = 1;
        goto LAB_0085be1a;
      }
    }
  }
LAB_0085be18:
  uVar3 = 0;
LAB_0085be1a:
  local_8 = 1;
  if (param_3 != (int *)0x0) {
    cVar1 = (**(code **)(*param_3 + 0xc))();
    if ((cVar1 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
      (*DAT_00c7f60c)(&param_2);
    }
  }
  ExceptionList = local_10;
  return uVar3;
}

