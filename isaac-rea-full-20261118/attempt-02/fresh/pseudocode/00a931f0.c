/* Static decompiler output; not original source. Address 0x00a931f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00a931f0(void)

{
  undefined4 uVar1;
  int in_ECX;
  undefined2 *in_EDX;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  char local_d;
  byte local_c;
  undefined1 local_b;
  undefined1 local_a;
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if (((((byte)(*(char *)(in_EDX + 1) - 1U) < 0xc) &&
       (local_d = *(char *)((int)in_EDX + 3), (byte)(local_d - 1U) < 0x1f)) &&
      (local_c = *(byte *)(in_EDX + 2), local_c < 0x18)) && (*(byte *)(in_EDX + 3) < 0x3d)) {
    local_f = (undefined1)*in_EDX;
    local_10 = (undefined1)((ushort)*in_EDX >> 8);
    local_e = *(undefined1 *)(in_EDX + 1);
    local_b = *(undefined1 *)((int)in_EDX + 5);
    local_a = *(undefined1 *)(in_EDX + 3);
    FUN_00a91030(&local_10,7);
    return;
  }
  if (*(code **)(in_ECX + 0x44) != (code *)0x0) {
    (**(code **)(in_ECX + 0x44))();
    return;
  }
  uVar1 = __acrt_iob_func(2,"libpng warning: %s\n","Invalid time specified for tIME chunk");
  FUN_008c5d50(uVar1);
  return;
}

