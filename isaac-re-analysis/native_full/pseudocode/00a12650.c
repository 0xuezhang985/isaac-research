/* Static decompiler output; not original source. Address 0x00a12650 */

void FUN_00a12650(int param_1,undefined4 param_2)

{
  int *in_ECX;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined1 local_7c;
  undefined1 local_78 [116];
  
  local_8c = 0;
  local_9c = 0;
  local_90 = 0;
  local_98 = 0;
  local_84 = 0x3f800000;
  local_94 = 0x3f800000;
  local_80 = 0x3f800000;
  local_88 = 0x3f800000;
  local_7c = 0;
  FUN_00a10d00((float)((double)in_ECX[5] + (double)(&DAT_00bacb00)[-(in_ECX[5] >> 0x1f)]) +
               *(float *)(param_1 + 4),param_2);
  (**(code **)(*in_ECX + 0x10))(&local_9c,local_78,1);
  return;
}

