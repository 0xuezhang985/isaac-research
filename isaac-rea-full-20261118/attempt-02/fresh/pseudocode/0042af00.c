/* Static decompiler output; not original source. Address 0x0042af00 */

undefined8 FUN_0042af00(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int local_20;
  int *local_1c;
  undefined8 local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af1d9d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar4 = 0;
  uVar2 = FUN_009b9480(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  if (uVar2 != 0) {
    do {
      iVar3 = FUN_009b9310(uVar4);
      if ((*(char *)(iVar3 + 0x173) == '\0') && (*(char *)(iVar3 + 0x20a9) == '\0')) {
        FUN_00a20390(&local_20,*(undefined4 *)(iVar3 + 0x1618));
        local_8 = 0;
        if (local_20 != 0) {
          iVar3 = __RTDynamicCast(local_20,0,&KAGE::Input::InputDeviceBase::RTTI_Type_Descriptor,
                                  &IsaacRepentancePlus::NetInputDevice::RTTI_Type_Descriptor,0);
          if ((iVar3 != 0) && (iVar3 = *(int *)(iVar3 + 0x374), iVar3 != 0)) {
            uVar5 = *(undefined4 *)(iVar3 + 8);
            uVar6 = *(undefined4 *)(iVar3 + 0xc);
            goto LAB_0042afd7;
          }
        }
        local_18 = 0;
        local_18._0_4_ = 0;
        local_18._4_4_ = 0;
        uVar5 = (undefined4)local_18;
        uVar6 = local_18._4_4_;
LAB_0042afd7:
        local_8 = 1;
        if (local_1c != (int *)0x0) {
          cVar1 = (**(code **)(*local_1c + 0xc))();
          if ((cVar1 != '\0') && (DAT_00c7e814 != (code *)0x0)) {
            (*DAT_00c7e814)(&local_20);
          }
        }
        ExceptionList = local_10;
        return CONCAT44(uVar6,uVar5);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar2);
  }
  ExceptionList = local_10;
  return 0;
}

