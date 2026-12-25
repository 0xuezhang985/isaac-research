/* Static decompiler output; not original source. Address 0x00683bb0 */

int FUN_00683bb0(char *param_1,char *param_2)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  int iVar3;
  char local_5;
  
  iVar3 = 0;
  local_5 = '\0';
  iVar2 = 1 - (int)param_1;
  do {
    if (param_2 <= param_1 + iVar2) break;
    iVar1 = (**(code **)(*in_ECX + 0x14))(&local_5,1,1);
    if (iVar1 == 0) break;
    iVar3 = iVar3 + 1;
    *param_1 = local_5;
    param_1 = param_1 + 1;
  } while (local_5 != '\n');
  *param_1 = '\0';
  return iVar3;
}

