/* Static decompiler output; not original source. Address 0x0074cd70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_0074cd70(undefined4 param_1,uint param_2)

{
  int *piVar1;
  int *in_ECX;
  undefined4 local_5c;
  undefined1 local_58 [8];
  int local_50;
  int local_4c;
  int local_48;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&local_5c;
  local_5c = param_1;
  piVar1 = (int *)FUN_00740bc0(param_1,0xffffffff);
  if (((*(int *)(piVar1[4] + 8) != 5) || (piVar1[2] != *(int *)(DAT_00c71678 + 0x18314))) &&
     (-1 < *piVar1)) {
    if (((*(uint *)(piVar1[4] + 0x38 + (param_2 >> 5) * 4) & 1 << ((byte)param_2 & 0x1f)) != 0) &&
       ((8 < param_2 + 1 || (*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x724 + param_2 * 4) == 0))
       )) {
      FUN_0074cb50(local_58,local_5c,param_2);
      if ((*in_ECX == 0xd) && ((local_50 != 3 || (local_4c != 7)))) {
        FUN_00738260();
        return 0;
      }
      if ((0 < local_48) && ((-1 < local_50 || (((uint)piVar1[0x11] >> 10 & 1) != 0)))) {
        FUN_00738260();
        return 1;
      }
      FUN_00738260();
    }
  }
  return 0;
}

