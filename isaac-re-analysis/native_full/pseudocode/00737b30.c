/* Static decompiler output; not original source. Address 0x00737b30 */

void FUN_00737b30(int *param_1)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afd80d;
  local_10 = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *in_ECX = 0;
  in_ECX[1] = 0;
  iVar7 = FUN_00a0f4c0(0x2c,uVar6);
  *(int *)iVar7 = iVar7;
  *(int *)(iVar7 + 4) = iVar7;
  *(int *)(iVar7 + 8) = iVar7;
  *(undefined2 *)(iVar7 + 0xc) = 0x101;
  *in_ECX = iVar7;
  local_8 = 0;
  uVar8 = FUN_00738040(*(undefined4 *)(*param_1 + 4),iVar7,param_1);
  *(undefined4 *)(*in_ECX + 4) = uVar8;
  piVar2 = (int *)*in_ECX;
  in_ECX[1] = param_1[1];
  piVar3 = (int *)piVar2[1];
  if (*(char *)((int)piVar3 + 0xd) == '\0') {
    cVar1 = *(char *)(*piVar3 + 0xd);
    piVar5 = (int *)*piVar3;
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*piVar5 + 0xd);
      piVar3 = piVar5;
      piVar5 = (int *)*piVar5;
    }
    *piVar2 = (int)piVar3;
    iVar7 = *(int *)(*in_ECX + 4);
    iVar4 = *(int *)(iVar7 + 8);
    cVar1 = *(char *)(iVar4 + 0xd);
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*(int *)(iVar4 + 8) + 0xd);
      iVar7 = iVar4;
      iVar4 = *(int *)(iVar4 + 8);
    }
    *(int *)(*in_ECX + 8) = iVar7;
  }
  else {
    *piVar2 = (int)piVar2;
    *(int *)(*in_ECX + 8) = *in_ECX;
  }
  ExceptionList = local_10;
  return;
}

