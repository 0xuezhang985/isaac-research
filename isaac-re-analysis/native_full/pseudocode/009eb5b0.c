/* Static decompiler output; not original source. Address 0x009eb5b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 * FUN_009eb5b0(undefined4 *param_1,uint param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  byte bVar4;
  char cVar5;
  byte local_10 [4];
  undefined4 local_c;
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  bVar4 = 0;
  for (uVar3 = param_2; uVar3 != 0; uVar3 = uVar3 >> 5) {
    cVar5 = bVar4 + (char)uVar3;
    bVar4 = cVar5 * '\x02' - (cVar5 >> 7);
  }
  param_2 = param_2 ^ 0xfef7ffd;
  *param_1 = 0;
  param_1[4] = 0;
  param_1[5] = 0xf;
  local_10[0] = (byte)(param_2 >> 0x1b);
  local_10[1] = (byte)(param_2 >> 0x16) & 0x1f;
  *(undefined1 *)param_1 = 0;
  local_10[2] = (byte)(param_2 >> 0x11) & 0x1f;
  param_1[4] = 9;
  local_10[3] = (byte)(param_2 >> 0xc) & 0x1f;
  local_c._0_2_ = CONCAT11((char)(param_2 >> 2),(char)(param_2 >> 7)) & 0x1f1f;
  local_c._0_3_ = (uint3)(ushort)local_c;
  local_c = CONCAT13(bVar4,(uint3)local_c) & 0x1fffffff;
  local_c = CONCAT13(local_c._3_1_,
                     CONCAT12((char)((param_2 << 8 | (uint)bVar4) >> 5),(ushort)local_c)) &
            0xff1fffff;
  memmove(param_1,"0000 0000",9);
  *(undefined1 *)((int)param_1 + 9) = 0;
  uVar3 = 0;
  do {
    if (uVar3 != 4) {
      uVar1 = uVar3 - 1;
      if (uVar3 < 5) {
        uVar1 = uVar3;
      }
      puVar2 = param_1;
      if (0xf < (uint)param_1[5]) {
        puVar2 = (undefined4 *)*param_1;
      }
      *(char *)((int)puVar2 + uVar3) = "ABCDEFGHJKLMNPQRSTWXYZ01234V6789"[local_10[uVar1]];
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 9);
  return param_1;
}

