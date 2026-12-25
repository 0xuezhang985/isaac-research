/* Static decompiler output; not original source. Address 0x00aa9360 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00aa9360(char *param_1)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  bool bVar5;
  char local_2c [4];
  undefined1 local_28 [32];
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  pbVar2 = &DAT_00ba8de4;
  pbVar4 = (byte *)(param_1 + 0x14);
  do {
    bVar1 = *pbVar4;
    bVar5 = bVar1 < *pbVar2;
    if (bVar1 != *pbVar2) {
LAB_00aa93a0:
      uVar3 = -(uint)bVar5 | 1;
      goto LAB_00aa93a5;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar4[1];
    bVar5 = bVar1 < pbVar2[1];
    if (bVar1 != pbVar2[1]) goto LAB_00aa93a0;
    pbVar4 = pbVar4 + 2;
    pbVar2 = pbVar2 + 2;
  } while (bVar1 != 0);
  uVar3 = 0;
LAB_00aa93a5:
  if (uVar3 == 0) {
    strncpy(local_2c,param_1,0x20);
    FUN_00420a80(param_1,"03000000%.4s0000%.4s000000000000",local_2c,local_28);
  }
  return;
}

