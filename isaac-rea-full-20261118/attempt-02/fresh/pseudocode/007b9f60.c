/* Static decompiler output; not original source. Address 0x007b9f60 */

undefined1 FUN_007b9f60(float *param_1,char param_2)

{
  float fVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar7;
  undefined1 uVar8;
  float fVar9;
  float fVar10;
  undefined1 local_3c [8];
  int local_34;
  int *local_30;
  double local_2c;
  double local_24;
  float local_18;
  float local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00affddd;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar6 = *(int *)(in_ECX + 0x1618);
  FUN_00a20390(&local_34,iVar6);
  local_8 = 0;
  if (local_34 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = __RTDynamicCast(local_34,0,&KAGE::Input::InputDeviceBase::RTTI_Type_Descriptor,
                            &IsaacRepentancePlus::NetInputDevice::RTTI_Type_Descriptor,0,uVar3);
  }
  if (param_2 == '\0') {
    if ((iVar4 == 0) || (*(char *)(iVar4 + 0x3d4) == '\0')) goto LAB_007b9fe7;
    *param_1 = *(float *)(iVar4 + 0x398);
    param_1[1] = *(float *)(iVar4 + 0x39c);
LAB_007ba1ff:
    iVar6 = FUN_00779320();
    if (iVar6 == 0) {
      local_18 = *(float *)(in_ECX + 0x33c);
      local_14 = *(float *)(in_ECX + 0x340);
    }
    else {
      local_18 = *(float *)(iVar6 + 0x33c);
      local_14 = *(float *)(iVar6 + 0x340);
    }
    *param_1 = (*param_1 - local_18) * 0.2;
    param_1[1] = (param_1[1] - local_14) * 0.2;
  }
  else {
    if (iVar4 != 0) {
      if (*(int *)(iVar4 + 0x378) == 0) {
        iVar6 = -0x21524111;
      }
      else {
        iVar6 = *(int *)(*(int *)(iVar4 + 0x378) + 0xc);
      }
    }
LAB_007b9fe7:
    uVar8 = 0;
    if ((*(char *)(DAT_00c7169c + 0x2a3a6) == '\0') || (iVar6 != 0)) goto LAB_007ba260;
    iVar4 = FUN_00a264f0();
    iVar6 = DAT_00c7999c;
    if (iVar4 == 0) goto LAB_007ba260;
    if (DAT_00c7999c == 0) {
      _wassert(L"window != NULL",
               L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\input.c"
               ,0x310);
    }
    local_24 = 0.0;
    local_2c = 0.0;
    if (DAT_00c73680 == 0) {
      FUN_00a69f60(0x10001,0);
    }
    else if (*(int *)(iVar6 + 0x70) == 0x34003) {
      local_24 = *(double *)(iVar6 + 0x1e0);
      local_2c = *(double *)(iVar6 + 0x1e8);
    }
    else {
      (*DAT_00c736a0)(iVar6,&local_24,&local_2c);
    }
    _param_2 = (float)local_24;
    local_14 = (float)local_2c;
    cVar2 = FUN_00827b70();
    uVar7 = extraout_ECX;
    if (cVar2 != '\0') {
      piVar5 = (int *)FUN_00a19530(local_3c,extraout_ECX);
      _param_2 = (float)((double)*piVar5 + (double)(&DAT_00bacb00)[-(*piVar5 >> 0x1f)]) - _param_2;
      uVar7 = extraout_ECX_00;
    }
    iVar4 = FUN_00a19530(local_3c,uVar7);
    iVar6 = DAT_00c7169c;
    fVar9 = DAT_00c78edc - 182.0;
    fVar10 = (float)((double)*(int *)(iVar4 + 4) +
                    (double)(&DAT_00bacb00)[-(*(int *)(iVar4 + 4) >> 0x1f)]) / DAT_00c79980;
    fVar1 = *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1208);
    *param_1 = ((_param_2 / fVar10 - *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1204)) -
               (DAT_00c78dc4 - 338.0) * 0.5) / 0.65 + 60.0;
    param_1[1] = ((local_14 / fVar10 - fVar1) - fVar9 * 0.5) / 0.65 + 140.0;
    if (*(int *)(iVar6 + 0x4b3d8) == *(int *)(iVar6 + 0x4b3dc)) goto LAB_007ba1ff;
  }
  uVar8 = 1;
LAB_007ba260:
  local_8 = 1;
  if (local_30 != (int *)0x0) {
    cVar2 = (**(code **)(*local_30 + 0xc))();
    if ((cVar2 != '\0') && (DAT_00c7e814 != (code *)0x0)) {
      (*DAT_00c7e814)(&local_34);
    }
  }
  ExceptionList = local_10;
  return uVar8;
}

