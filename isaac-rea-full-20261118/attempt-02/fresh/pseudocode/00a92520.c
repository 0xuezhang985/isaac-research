/* Static decompiler output; not original source. Address 0x00a92520 */

void FUN_00a92520(char *param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  int in_EDX;
  void *local_8;
  
  if ((in_EDX == 0) || (iVar2 = FUN_00a921b0(&local_8), iVar2 == 0)) {
    if (*(code **)(in_ECX + 0x44) != (code *)0x0) {
      (**(code **)(in_ECX + 0x44))();
      return;
    }
    uVar3 = __acrt_iob_func(2,"libpng warning: %s\n","Empty keyword in tEXt chunk");
    FUN_008c5d50(uVar3);
  }
  else {
    if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
      param_2 = 0;
    }
    FUN_00a910c0(iVar2 + 1 + param_2);
    if ((local_8 != (void *)0x0) && (iVar2 + 1 != 0)) {
      FUN_00a62fb0(iVar2 + 1);
      if (*(code **)(in_ECX + 0x4c) == (code *)0x0) goto LAB_00a92625;
      (**(code **)(in_ECX + 0x4c))();
    }
    if ((param_2 != 0) && (param_1 != (char *)0x0)) {
      FUN_00a62fb0(param_2);
      if (*(code **)(in_ECX + 0x4c) == (code *)0x0) {
LAB_00a92625:
        FUN_00a64610();
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      (**(code **)(in_ECX + 0x4c))();
    }
    FUN_00a91190();
    if ((in_ECX != 0) && (local_8 != (void *)0x0)) {
      free(local_8);
      return;
    }
  }
  return;
}

