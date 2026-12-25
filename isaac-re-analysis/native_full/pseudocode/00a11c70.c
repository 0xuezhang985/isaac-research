/* Static decompiler output; not original source. Address 0x00a11c70 */

undefined4
FUN_00a11c70(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,char *param_5)

{
  char cVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  undefined4 *extraout_ECX;
  undefined4 *extraout_ECX_00;
  undefined4 *extraout_ECX_01;
  undefined4 *extraout_ECX_02;
  undefined4 *extraout_ECX_03;
  undefined4 *extraout_ECX_04;
  undefined4 *puVar7;
  char *_Dest;
  char *_Source;
  undefined **local_24;
  int *local_20;
  int *local_1c;
  undefined4 local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b10a5e;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_18 = 0;
  FUN_0040c4a0(0);
  local_8 = 1;
  switch(param_4) {
  case 0:
    iVar5 = FUN_00a0f4c0(0x60);
    if (iVar5 == 0) {
LAB_00a11d91:
      puVar7 = (undefined4 *)0x0;
    }
    else {
      FUN_00a69950();
      *extraout_ECX = KAGE::Graphics::ImagePng::vftable;
      puVar7 = extraout_ECX;
    }
    break;
  case 1:
    iVar5 = FUN_00a0f4c0(0x60);
    if (iVar5 == 0) goto LAB_00a11d91;
    FUN_00a69950();
    *extraout_ECX_00 = KAGE::Graphics::ImageJpg::vftable;
    puVar7 = extraout_ECX_00;
    break;
  case 2:
    iVar5 = FUN_00a0f4c0(0x60);
    if (iVar5 == 0) goto LAB_00a11d91;
    FUN_00a69950();
    *extraout_ECX_01 = KAGE::Graphics::ImageBmp::vftable;
    puVar7 = extraout_ECX_01;
    break;
  case 3:
    iVar5 = FUN_00a0f4c0(0x60);
    if (iVar5 == 0) goto LAB_00a11d91;
    FUN_00a69950();
    *extraout_ECX_02 = KAGE::Graphics::ImagePcx::vftable;
    puVar7 = extraout_ECX_02;
    break;
  case 4:
    iVar5 = FUN_00a0f4c0(0x60);
    if (iVar5 == 0) goto LAB_00a11d91;
    FUN_00a69950();
    *extraout_ECX_03 = KAGE::Graphics::ImageRGBA::vftable;
    puVar7 = extraout_ECX_03;
    break;
  case 5:
    iVar5 = FUN_00a0f4c0(0x60);
    if (iVar5 == 0) goto LAB_00a11d91;
    FUN_00a69950();
    *extraout_ECX_04 = KAGE::Graphics::ImagePlatform::vftable;
    puVar7 = extraout_ECX_04;
    break;
  default:
    FUN_00a112c0(8,"Unknown image format \'%d\' passed to LoadImage\n",param_4,uVar4);
    FUN_0040c4a0(0);
    local_8 = 2;
    goto LAB_00a11edd;
  }
  FUN_0040c7f0(puVar7);
  piVar2 = local_20;
  if ((local_20 == (int *)0x0) || ((**(code **)(*local_20 + 0x3c))(), param_2 == 0)) {
LAB_00a11e8b:
    FUN_0040c7f0(0);
  }
  else {
    local_24 = KAGE::Filesys::BufferedStream::vftable;
    local_8 = CONCAT31(local_8._1_3_,3);
    cVar3 = (**(code **)(*piVar2 + 0x38))(&local_24,param_5);
    if (cVar3 != '\0') {
      _Source = "unknown";
      if (param_5 != (char *)0x0) {
        _Source = param_5;
      }
      pcVar6 = _Source;
      if (_Source == (char *)0x0) {
        _Dest = (char *)0x0;
      }
      else {
        do {
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar1 != '\0');
        _Dest = (char *)FUN_00a0f4e0();
        pcVar6 = _Source;
        do {
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar1 != '\0');
        strncpy(_Dest,_Source,(size_t)(pcVar6 + (1 - (int)(_Source + 1))));
      }
      piVar2[0x10] = (int)_Dest;
    }
    FUN_00a12c00();
    local_8 = CONCAT31(local_8._1_3_,1);
    FUN_00a58200();
    if (cVar3 == '\0') goto LAB_00a11e8b;
    (**(code **)(*local_20 + 0x40))();
    FUN_00a120f0(&local_20);
  }
  FUN_0040c550(&local_20);
  local_8 = 4;
LAB_00a11edd:
  local_18 = 1;
  if (((local_1c != (int *)0x0) && (cVar3 = (**(code **)(*local_1c + 0xc))(), cVar3 != '\0')) &&
     (DAT_00c7163c != (code *)0x0)) {
    (*DAT_00c7163c)(&local_20);
  }
  ExceptionList = local_10;
  return param_1;
}

