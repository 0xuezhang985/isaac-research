/* Static decompiler output; not original source. Address 0x00aea6b0 */

void FUN_00aea6b0(int param_1,char param_2)

{
  NTSTATUS NVar1;
  uint uVar2;
  undefined1 uVar3;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  if (param_2 == '\0') {
    NVar1 = BCryptGenRandom((BCRYPT_ALG_HANDLE)0x0,(PUCHAR)&local_24,0x20,2);
    if (-1 < NVar1) {
      uVar3 = 0;
      goto LAB_00aea8c6;
    }
    FUN_00ae79e0("unable to use secure randomness\n");
  }
  uVar2 = FUN_00aea110(0);
  if (uVar2 == 0) {
    local_24 = 0x4ca56ae5;
    local_20 = 0xe7a169b6;
LAB_00aea728:
    uVar2 = (local_20 >> 0x10 ^ local_20) * 0x7feb352d;
    local_1c = (uVar2 >> 0xf ^ uVar2) * -0x7b935975;
    local_1c = local_1c >> 0x10 ^ local_1c;
    if (local_1c == 0) {
      local_18 = 0x4ca56ae5;
      local_14 = 0xe7a169b6;
      goto LAB_00aea783;
    }
LAB_00aea819:
    uVar2 = (local_1c >> 0x10 ^ local_1c) * 0x7feb352d;
    local_18 = (uVar2 >> 0xf ^ uVar2) * -0x7b935975;
    local_18 = local_18 >> 0x10 ^ local_18;
    if (local_18 != 0) goto LAB_00aea93e;
    local_14 = 0x4ca56ae5;
    local_10 = 0xe7a169b6;
LAB_00aea874:
    uVar2 = (local_10 >> 0x10 ^ local_10) * 0x7feb352d;
    local_c = (uVar2 >> 0xf ^ uVar2) * -0x7b935975;
    local_c = local_c >> 0x10 ^ local_c;
    uVar2 = local_c;
    if (local_c == 0) {
      uVar2 = 0x11;
    }
  }
  else {
    uVar2 = (uVar2 >> 0x10 ^ uVar2) * 0x7feb352d;
    uVar2 = (uVar2 >> 0xf ^ uVar2) * -0x7b935975;
    local_24 = uVar2 >> 0x10 ^ uVar2;
    if (local_24 == 0) {
      local_20 = 0x4ca56ae5;
      local_1c = 0xe7a169b6;
      goto LAB_00aea819;
    }
    uVar2 = (uVar2 >> 0x10 ^ local_24) * 0x7feb352d;
    local_20 = (uVar2 >> 0xf ^ uVar2) * -0x7b935975;
    local_20 = local_20 >> 0x10 ^ local_20;
    if (local_20 != 0) goto LAB_00aea728;
    local_1c = 0x4ca56ae5;
    local_18 = 0xe7a169b6;
LAB_00aea93e:
    uVar2 = (local_18 >> 0x10 ^ local_18) * 0x7feb352d;
    local_14 = (uVar2 >> 0xf ^ uVar2) * -0x7b935975;
    local_14 = local_14 >> 0x10 ^ local_14;
    if (local_14 == 0) {
      local_10 = 0x4ca56ae5;
      uVar2 = 0xe7a169b6;
      local_c = 0xe7a169b6;
    }
    else {
LAB_00aea783:
      uVar2 = (local_14 >> 0x10 ^ local_14) * 0x7feb352d;
      local_10 = (uVar2 >> 0xf ^ uVar2) * -0x7b935975;
      local_10 = local_10 >> 0x10 ^ local_10;
      if (local_10 != 0) goto LAB_00aea874;
      local_c = 0x4ca56ae5;
      uVar2 = 0x4ca56ae5;
    }
  }
  uVar2 = (uVar2 >> 0x10 ^ uVar2) * 0x7feb352d;
  local_8 = (uVar2 >> 0xf ^ uVar2) * -0x7b935975;
  local_8 = local_8 >> 0x10 ^ local_8;
  uVar3 = 1;
LAB_00aea8c6:
  *(undefined1 *)(param_1 + 0x84) = uVar3;
  FUN_00aea540(param_1,&local_24,param_1,0);
  return;
}

