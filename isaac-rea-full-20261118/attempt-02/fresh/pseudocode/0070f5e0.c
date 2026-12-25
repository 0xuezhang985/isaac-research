/* Static decompiler output; not original source. Address 0x0070f5e0 */

char FUN_0070f5e0(undefined4 param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  cVar1 = FUN_0070fb60(1,param_2[9]);
  if (((cVar1 != '\0') && ((*param_2 == 1 || (param_2[2] == 1)))) &&
     ((*(int *)(in_ECX + 0x160) == 7 || (*(int *)(in_ECX + 0x160) == 8)))) {
    iVar2 = FUN_00740bc0(*(undefined4 *)(in_ECX + 0x394),0xffffffff);
    if ((*(int *)(iVar2 + 0x40) == 0) && (param_2[9] != 0)) {
      iVar2 = FUN_006a9140();
      if (iVar2 != 0) {
        FUN_00425ac0(0x13,iVar2);
      }
    }
  }
  return cVar1;
}

