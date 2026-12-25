/* Static decompiler output; not original source. Address 0x00683060 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00683060(char param_1,int param_2,int *param_3)

{
  char cVar1;
  uint uVar2;
  int in_ECX;
  undefined4 extraout_ECX;
  int extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  float local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af816d;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 0;
  local_30 = (float)((double)*(int *)(param_2 + 0x10) +
                    (double)(&DAT_00bacb00)[-(*(int *)(param_2 + 0x10) >> 0x1f)]);
  local_2c = (float)((double)*(int *)(param_2 + 0x14) +
                    (double)(&DAT_00bacb00)[-(*(int *)(param_2 + 0x14) >> 0x1f)]);
  local_28 = DAT_00c79a4c;
  local_24 = DAT_00c79c50;
  local_20 = DAT_00c79c54;
  local_1c = DAT_00c7165c;
  local_18 = uVar2;
  if (param_1 != '\0') {
    FUN_00a14c00("Colorize",0xb,in_ECX + 0x10,in_ECX);
    FUN_00a14c00("ColorOffset",10,in_ECX + 0x20,extraout_ECX);
    in_ECX = extraout_ECX_00;
  }
  FUN_00a14c00("TextureSize",9,&local_30,in_ECX);
  FUN_00a14c00("PixelationAmount",8,&local_28,extraout_ECX_01);
  FUN_00a14c00("ClipPlane",10,&local_24,extraout_ECX_02);
  local_8 = 1;
  if (param_3 != (int *)0x0) {
    cVar1 = (**(code **)(*param_3 + 0xc))(uVar2);
    if ((cVar1 != '\0') && (DAT_00c7163c != (code *)0x0)) {
      (*DAT_00c7163c)(&param_2);
    }
  }
  ExceptionList = local_10;
  return;
}

