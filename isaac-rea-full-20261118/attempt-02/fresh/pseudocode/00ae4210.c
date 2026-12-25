/* Static decompiler output; not original source. Address 0x00ae4210 */

uint FUN_00ae4210(void)

{
  uint uVar1;
  uint uVar2;
  uint local_1c;
  uint local_18;
  int local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  FUN_00ae4430(&local_8,&local_c);
  if (local_8 == local_c) {
    return 0;
  }
  FUN_00ae4410(&local_1c,0);
  local_8 = local_1c;
  local_c = local_18;
  if (local_14 == 0x6c65746e) {
    if (local_10 != 0x49656e69) {
      return 0;
    }
  }
  else {
    if (local_14 != 0x3638784d) {
      if (local_14 == 0x444d4163) {
        if (local_10 != 0x69746e65) {
          return 0;
        }
        if (local_18 != 0x68747541) {
          return 0;
        }
      }
      else {
        if (local_14 != 0x43534e20) {
          if (local_14 != 0x736c7561) {
            return 0;
          }
          if (local_10 != 0x48727561) {
            return 0;
          }
          if (local_18 != 0x746e6543) {
            return 0;
          }
          FUN_00ae4410(&local_1c,1);
          local_8 = local_1c;
          local_c = local_18;
          uVar1 = FUN_00ae44b0(local_10,local_14);
          if (0x80000000 < local_1c) {
            FUN_00ae4410(&local_1c,0x80000001);
            uVar2 = FUN_00ae4450(local_10,local_14);
            return uVar1 | uVar2;
          }
          return uVar1;
        }
        if (local_10 != 0x79622065) {
          return 0;
        }
        if (local_18 != 0x646f6547) {
          return 0;
        }
      }
      FUN_00ae4410(&local_1c,0x80000000);
      local_8 = local_1c;
      local_c = local_18;
      if (local_1c < 0x80000001) {
        uVar1 = 0;
      }
      else {
        FUN_00ae4410(&local_1c,0x80000001);
        local_8 = local_1c;
        local_c = local_18;
        uVar1 = FUN_00ae4450(local_10,local_14);
      }
      FUN_00ae4410(&local_1c,1);
      uVar2 = FUN_00ae44b0(local_10,local_14);
      return uVar1 | uVar2;
    }
    if (local_10 != 0x54656e69) {
      return 0;
    }
  }
  if (local_18 != 0x756e6547) {
    return 0;
  }
  FUN_00ae4410(&local_1c,1);
  uVar1 = FUN_00ae44b0(local_10,local_14);
  uVar2 = local_1c >> 4 & 0xf;
  if ((local_1c & 0xf00) == 0x600) {
    if (((uVar2 != 9) && (uVar2 != 0xd)) && (uVar2 != 0xe)) {
      return uVar1;
    }
    return uVar1 & 0xffffff9f;
  }
  return uVar1;
}

