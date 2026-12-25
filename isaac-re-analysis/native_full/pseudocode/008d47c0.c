/* Static decompiler output; not original source. Address 0x008d47c0 */

void FUN_008d47c0(undefined4 param_1,int *param_2,uint *param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  undefined4 uVar6;
  undefined4 in_stack_ffffffd0;
  undefined4 in_stack_ffffffe4;
  
  piVar1 = param_2;
  if ((*(int *)(in_ECX + 0x1c) - *(int *)(in_ECX + 0x18) & 0xfffffffcU) == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(undefined4 *)(*(int *)(in_ECX + 0x18) + *(int *)(in_ECX + 0x24) * 4);
  }
  uVar3 = FUN_008d7cb0(param_1,*param_2,in_stack_ffffffe4,param_5);
  *param_3 = uVar3;
  uVar4 = FUN_008d8460(param_1,param_3);
  uVar3 = FUN_0084e820(uVar6,uVar4);
  if (*(int *)(DAT_00c7169c + 0x4b3d8) == *(int *)(DAT_00c7169c + 0x4b3dc)) {
    param_2 = (int *)0xffffffff;
  }
  else {
    param_2 = (int *)FUN_0090aeb0();
  }
  if (((char)param_6 != '\0') &&
     ((iVar5 = *(int *)(in_ECX + 0x64c), iVar5 == 1 ||
      ((0x1e < iVar5 && (iVar5 == (iVar5 / 0xf) * 0xf)))))) {
    param_6 = 0x17;
    cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(param_2,FUN_00a20940,&param_6,0,0);
    if (cVar2 == '\0') {
      param_6 = 0x16;
      cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(param_2,FUN_00a20940,&param_6,0,0);
      if ((cVar2 != '\0') && (0 < *piVar1)) {
        iVar5 = *piVar1 + -1;
        *piVar1 = iVar5;
        uVar3 = FUN_008d7cb0(param_1,iVar5);
        *param_3 = uVar3;
      }
    }
    else if (*param_3 < uVar3) {
      *piVar1 = *piVar1 + 1;
      uVar3 = FUN_008d7cb0(param_1,*piVar1,in_stack_ffffffd0,param_5);
      *param_3 = uVar3;
      return;
    }
  }
  return;
}

