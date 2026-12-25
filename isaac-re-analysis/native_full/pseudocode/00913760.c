/* Static decompiler output; not original source. Address 0x00913760 */

void FUN_00913760(int param_1,int *param_2,int *param_3)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int *_Dst;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  piVar1 = param_3;
  puStack_c = &LAB_00b09a7d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  FUN_00a112c0(1,"[Frame: %d] Input device (ID = %d) disconnected \n",param_3[3],
               *(undefined4 *)(param_1 + 0xc),DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  _Dst = (int *)*piVar1;
  param_3 = (int *)__RTDynamicCast(param_1,0,&KAGE::Input::InputDeviceBase::RTTI_Type_Descriptor,
                                   &IsaacRepentancePlus::NetInputDevice::RTTI_Type_Descriptor,0);
  piVar3 = (int *)piVar1[1];
  if (_Dst != piVar3) {
    do {
      if ((param_3 == (int *)0x0) || ((int *)*_Dst != param_3)) {
        if (*(int *)(*_Dst + 0x378) == 0) {
          iVar4 = -0x21524111;
        }
        else {
          iVar4 = *(int *)(*(int *)(*_Dst + 0x378) + 0xc);
        }
        if (iVar4 == *(int *)(param_1 + 0xc)) {
          FUN_00902f10(0);
          piVar3 = (int *)piVar1[1];
        }
        _Dst = _Dst + 1;
      }
      else {
        memmove(_Dst,_Dst + 1,(int)piVar3 - (int)(_Dst + 1));
        piVar1[1] = piVar1[1] + -4;
        piVar3 = (int *)piVar1[1];
      }
    } while (_Dst != piVar3);
  }
  local_8 = 1;
  if (param_2 != (int *)0x0) {
    cVar2 = (**(code **)(*param_2 + 0xc))();
    if ((cVar2 != '\0') && (DAT_00c7e814 != (code *)0x0)) {
      (*DAT_00c7e814)(&param_1);
    }
  }
  ExceptionList = local_10;
  return;
}

