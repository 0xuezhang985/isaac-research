/* Static decompiler output; not original source. Address 0x006341a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

char FUN_006341a0(int *param_1)

{
  char cVar1;
  int local_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  undefined1 local_44 [4];
  undefined1 local_40 [4];
  undefined1 local_3c [4];
  int local_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int local_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  undefined8 local_18;
  int local_10;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  cVar1 = FUN_00771550(0x7f,0);
  if (cVar1 != '\0') {
    local_58 = param_1[0x10a];
    iStack_54 = param_1[0x10b];
    iStack_50 = param_1[0x10c];
    iStack_4c = param_1[0x10d];
    local_10 = param_1[0x46];
    local_38 = param_1[0x3c];
    iStack_34 = param_1[0x3d];
    iStack_30 = param_1[0x3e];
    iStack_2c = param_1[0x3f];
    local_28 = param_1[0x40];
    iStack_24 = param_1[0x41];
    iStack_20 = param_1[0x42];
    iStack_1c = param_1[0x43];
    local_18 = *(undefined8 *)(param_1 + 0x44);
    FUN_00633ea0(&local_58,&local_38,local_44,local_40,local_3c,1);
    param_1[0x10a] = local_58;
    param_1[0x10b] = iStack_54;
    param_1[0x10c] = iStack_50;
    param_1[0x10d] = iStack_4c;
    (**(code **)(*param_1 + 0x3c))(&local_38,0xffffffff,0xff,0,1);
  }
  return cVar1;
}

