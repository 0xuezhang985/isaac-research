/* Static decompiler output; not original source. Address 0x0041b570 */

void FUN_0041b570(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  undefined1 local_1c [8];
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  iVar2 = param_2;
  local_8 = param_3;
  piVar1 = (int *)(in_ECX + 0xe0);
  local_10 = param_1;
  local_c = param_2;
  FUN_0041d390(local_1c,&local_10);
  if (((*(char *)(local_14 + 0xd) == '\0') && (*(int *)(local_14 + 0x10) <= param_1)) &&
     ((*(int *)(local_14 + 0x10) < param_1 ||
      ((*(int *)(local_14 + 0x14) <= iVar2 &&
       ((*(int *)(local_14 + 0x14) < iVar2 || (*(int *)(local_14 + 0x18) <= param_3)))))))) {
    iVar2 = *piVar1;
    if (local_14 == iVar2) goto LAB_0041b5d9;
    param_3 = iVar2;
    FUN_0041cc60(&param_3,local_14);
  }
  iVar2 = *piVar1;
LAB_0041b5d9:
  local_c = param_2;
  local_10 = param_1;
  local_8 = 0xffffffff;
  param_3 = iVar2;
  FUN_0041d390(local_1c,&local_10);
  iVar3 = param_3;
  if ((((*(char *)(local_14 + 0xd) == '\0') && (*(int *)(local_14 + 0x10) <= param_1)) &&
      ((*(int *)(local_14 + 0x10) < param_1 ||
       ((*(int *)(local_14 + 0x14) <= param_2 &&
        ((*(int *)(local_14 + 0x14) < param_2 || (0x7fffffff < *(uint *)(local_14 + 0x18))))))))) &&
     (iVar3 = iVar2, local_14 != iVar2)) {
    FUN_0041cc60(&param_2,local_14);
    iVar3 = *piVar1;
  }
  local_10 = param_1;
  local_c = 0xffffffff;
  local_8 = 0xffffffff;
  FUN_0041d390(local_1c,&local_10);
  if ((((*(char *)(local_14 + 0xd) == '\0') && (*(int *)(local_14 + 0x10) <= param_1)) &&
      ((*(int *)(local_14 + 0x10) < param_1 ||
       ((0x7fffffff < *(uint *)(local_14 + 0x14) &&
        (((int)*(uint *)(local_14 + 0x14) < -1 || (0x7fffffff < *(uint *)(local_14 + 0x18)))))))))
     && (local_14 != iVar3)) {
    FUN_0041cc60(&param_2,local_14);
  }
  return;
}

