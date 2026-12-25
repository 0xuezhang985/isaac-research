/* Static decompiler output; not original source. Address 0x0043e9f0 */

void FUN_0043e9f0(void)

{
  int iVar1;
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
  
  if ((float)in_ECX[0x3cc] <= 0.25) {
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
    (**(code **)(*in_ECX + 0x24))(&local_30);
  }
  else {
    in_ECX[0x3cc] = (int)((float)in_ECX[0x3cc] * 0.5);
    in_ECX[0x39] = (int)((float)in_ECX[0x39] * 0.5);
    in_ECX[0x3a] = (int)((float)in_ECX[0x3a] * 0.5);
    iVar1 = FUN_005c93b0(in_ECX[0xc],in_ECX + 0xcf,1,0);
    if (iVar1 != 0) {
      *(int *)(iVar1 + 0xf30) = in_ECX[0x3cc];
      *(int *)(iVar1 + 0xe4) = in_ECX[0x39];
      *(int *)(iVar1 + 0xe8) = in_ECX[0x3a];
      return;
    }
  }
  return;
}

