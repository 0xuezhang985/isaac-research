/* Static decompiler output; not original source. Address 0x00a21f40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a21f40(int *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  TypeDescriptor *pTVar4;
  undefined4 uVar5;
  int local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b118ad;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00a112c0(1,"Gamepad Disconnected:\n",DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  FUN_00a112c0(1,"  Description: %s\n",param_1[1]);
  uVar3 = 1;
  do {
    (**(code **)(PTR_vftable_00c57b2c + 0xc))(0xffffffff);
    iVar2 = DAT_00c57b24 - _DAT_00c57b20;
    local_8 = 0;
    (**(code **)(PTR_vftable_00c57b2c + 0x10))();
    local_8 = 0xffffffff;
    if ((uint)(iVar2 >> 3) <= uVar3) {
      ExceptionList = local_10;
      return;
    }
    FUN_00a20240(&local_18,uVar3);
    local_8 = 1;
    if ((local_18 != 0) &&
       (iVar2 = __RTDynamicCast(local_18,0,&KAGE::Input::InputDeviceBase::RTTI_Type_Descriptor,
                                &KAGE::Input::InputDeviceGamepad::RTTI_Type_Descriptor,0),
       iVar2 != 0)) {
      uVar5 = 0;
      pTVar4 = &KAGE::Input::InputDeviceGamepad::RTTI_Type_Descriptor;
      iVar2 = __RTDynamicCast(local_18,0,&KAGE::Input::InputDeviceBase::RTTI_Type_Descriptor,
                              &KAGE::Input::InputDeviceGamepad::RTTI_Type_Descriptor,0);
      if (*(int *)(iVar2 + 0x370) == *param_1) {
        FUN_00902d60(&local_18);
        FUN_00a20eb0(pTVar4,uVar5);
        local_8 = 2;
        if (local_14 == (int *)0x0) {
          ExceptionList = local_10;
          return;
        }
        cVar1 = (**(code **)(*local_14 + 0xc))();
        if (cVar1 == '\0') {
          ExceptionList = local_10;
          return;
        }
        if (DAT_00c7e814 == (code *)0x0) {
          ExceptionList = local_10;
          return;
        }
        (*DAT_00c7e814)(&local_18);
        ExceptionList = local_10;
        return;
      }
    }
    local_8 = 3;
    if (((local_14 != (int *)0x0) && (cVar1 = (**(code **)(*local_14 + 0xc))(), cVar1 != '\0')) &&
       (DAT_00c7e814 != (code *)0x0)) {
      (*DAT_00c7e814)(&local_18);
    }
    local_8 = 0xffffffff;
    uVar3 = uVar3 + 1;
  } while( true );
}

