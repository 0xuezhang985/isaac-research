/* Static decompiler output; not original source. Address 0x00822fd0 */

int FUN_00822fd0(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  int local_10;
  int local_c;
  
  local_10 = param_1[0xcf];
  local_c = param_1[0xd0];
  iVar2 = FUN_006fe410(1000,0x78,&local_10,&DAT_00c7b640,0,param_1[10],param_1[0xfb],0);
  *(int *)(iVar2 + 0x420) = param_1[0xb];
  *(int *)(iVar2 + 0x424) = param_1[0xc];
  *(undefined4 *)(iVar2 + 0x450) = param_2;
  cVar1 = (**(code **)(*param_1 + 0x48))();
  if ((cVar1 != '\0') && (param_1[10] != 0x362)) {
    *(int *)(in_ECX + 0x12c0) = *(int *)(in_ECX + 0x12c0) + -1;
    cVar1 = (**(code **)(*param_1 + 0x4c))();
    if (cVar1 != '\0') {
      *(int *)(in_ECX + 0x12c8) = *(int *)(in_ECX + 0x12c8) + -1;
    }
  }
  (**(code **)(*param_1 + 0x28))();
  return iVar2;
}

