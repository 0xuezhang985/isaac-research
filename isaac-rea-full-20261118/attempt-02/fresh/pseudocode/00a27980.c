/* Static decompiler output; not original source. Address 0x00a27980 */

void FUN_00a27980(int *param_1,undefined4 *param_2)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  int *in_ECX;
  byte *pbVar4;
  bool bVar5;
  undefined1 local_10 [8];
  int local_8;
  
  FUN_00a280b0(local_10,param_2);
  if (*(char *)(local_8 + 0xd) == '\0') {
    pbVar4 = *(byte **)(local_8 + 0x10);
    pbVar2 = (byte *)*param_2;
    do {
      bVar1 = *pbVar2;
      bVar5 = bVar1 < *pbVar4;
      if (bVar1 != *pbVar4) {
LAB_00a279c6:
        uVar3 = -(uint)bVar5 | 1;
        goto LAB_00a279cb;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar5 = bVar1 < pbVar4[1];
      if (bVar1 != pbVar4[1]) goto LAB_00a279c6;
      pbVar2 = pbVar2 + 2;
      pbVar4 = pbVar4 + 2;
    } while (bVar1 != 0);
    uVar3 = 0;
LAB_00a279cb:
    if (-1 < (int)uVar3) {
      *param_1 = local_8;
      return;
    }
  }
  *param_1 = *in_ECX;
  return;
}

