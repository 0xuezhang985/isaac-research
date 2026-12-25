/* Static decompiler output; not original source. Address 0x0071f2b0 */

undefined4 FUN_0071f2b0(char param_1)

{
  undefined4 uVar1;
  int *in_ECX;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  if (param_1 == '\0') {
    local_30 = 0;
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    local_20 = DAT_00c7b640;
    local_1c = DAT_00c7b644;
    local_18 = DAT_00c7b640;
    local_14 = DAT_00c7b644;
    local_10 = 0;
    local_c = 0;
    uVar1 = (**(code **)(*in_ECX + 0x10))(4,&local_30);
    return uVar1;
  }
  if (3 < in_ECX[3]) {
    return 0;
  }
  in_ECX[0xf] = 0;
  FUN_0040a380("Blown",0);
  FUN_0071f3f0();
  if ((uint)in_ECX[9] < 0x1c0) {
    *(undefined4 *)(*(int *)(DAT_00c71678 + 0x18300) + 0x76c + in_ECX[9] * 4) = 900;
  }
  in_ECX[3] = 4;
  in_ECX[0x55] = -1;
  return 1;
}

