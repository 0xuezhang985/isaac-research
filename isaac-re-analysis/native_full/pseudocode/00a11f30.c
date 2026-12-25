/* Static decompiler output; not original source. Address 0x00a11f30 */

int * FUN_00a11f30(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 local_24;
  int local_20;
  int *local_1c;
  int *local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00b10ac4;
  local_10 = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 0;
  local_14 = 0;
  piVar6 = (int *)FUN_00a0f4c0(0x60,uVar5);
  local_8 = 1;
  local_18 = piVar6;
  if (piVar6 == (int *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    FUN_00a90ca0(param_2,param_3,param_4,param_5);
    *piVar6 = (int)KAGE::Graphics::PlatformRenderTarget::vftable;
  }
  local_8 = local_8 & 0xffffff00;
  *param_1 = 0;
  param_1[1] = 0;
  puVar7 = (undefined4 *)FUN_00a0f4c0(0x18,uVar5);
  local_8 = 2;
  param_5 = puVar7;
  if (puVar7 == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    FUN_0040cc10();
    *puVar7 = ReferenceCount<KAGE::Graphics::PlatformRenderTarget>::vftable;
    puVar7[5] = piVar6;
  }
  local_8 = local_8 & 0xffffff00;
  if ((((int *)param_1[1] != (int *)0x0) &&
      (cVar4 = (**(code **)(*(int *)param_1[1] + 0xc))(), cVar4 != '\0')) &&
     (DAT_00c71644 != (code *)0x0)) {
    (*DAT_00c71644)(param_1);
  }
  param_1[1] = (int)puVar7;
  *param_1 = (int)piVar6;
  local_8 = 0;
  local_14 = 1;
  (**(code **)(*piVar6 + 0x40))();
  (**(code **)(DAT_00c37990 + 0xc))(0xffffffff);
  iVar1 = *param_1;
  piVar6 = (int *)param_1[1];
  local_24 = *(undefined4 *)(iVar1 + 0x48);
  local_20 = 0;
  local_1c = (int *)0x0;
  iVar2 = local_20;
  piVar3 = local_1c;
  if (((piVar6 != (int *)0x0) &&
      (cVar4 = (**(code **)(*piVar6 + 4))(), iVar2 = local_20, piVar3 = local_1c, cVar4 != '\0')) &&
     ((iVar2 = iVar1, piVar3 = piVar6, local_1c != (int *)0x0 &&
      ((cVar4 = (**(code **)(*local_1c + 0xc))(), cVar4 != '\0' && (DAT_00c7163c != (code *)0x0)))))
     ) {
    (*DAT_00c7163c)(&local_20);
  }
  local_1c = piVar3;
  local_20 = iVar2;
  local_8 = 3;
  FUN_00a122d0(&param_5,&local_24);
  local_8 = 4;
  if (((local_1c != (int *)0x0) && (cVar4 = (**(code **)(*local_1c + 0xc))(), cVar4 != '\0')) &&
     (DAT_00c7163c != (code *)0x0)) {
    (*DAT_00c7163c)(&local_20);
  }
  local_8 = local_8 & 0xffffff00;
  (**(code **)(DAT_00c37990 + 0x10))();
  ExceptionList = local_10;
  return param_1;
}

