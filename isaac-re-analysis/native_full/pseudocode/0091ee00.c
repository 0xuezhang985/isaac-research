/* Static decompiler output; not original source. Address 0x0091ee00 */

undefined4 FUN_0091ee00(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int in_ECX;
  
  iVar2 = param_1;
  iVar1 = in_ECX + param_1 * 4;
  cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0,FUN_00a20730,&param_1,0,0);
  if (cVar3 == '\0') {
    *(undefined4 *)(iVar1 + 0x68) = 0;
  }
  else {
    *(int *)(iVar1 + 0x68) = *(int *)(iVar1 + 0x68) + 1;
  }
  param_1 = iVar2;
  cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0,FUN_00a207d0,&param_1,0,0);
  if ((cVar3 == '\0') && ((*(int *)(iVar1 + 0x68) < 0x1e || (*(int *)(iVar1 + 0x68) % 3 != 0)))) {
    return 0;
  }
  return 1;
}

