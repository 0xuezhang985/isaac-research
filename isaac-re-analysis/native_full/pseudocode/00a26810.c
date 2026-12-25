/* Static decompiler output; not original source. Address 0x00a26810 */

char FUN_00a26810(void)

{
  char cVar1;
  byte bVar2;
  char *pcVar3;
  byte *pbVar4;
  uint uVar5;
  undefined4 *in_ECX;
  char *pcVar6;
  byte *pbVar7;
  bool bVar8;
  char cStack00000007;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af12f0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  pcVar3 = (char *)FUN_00a5a7a0(0,0,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  if (pcVar3 == (char *)0x0) {
    ExceptionList = local_10;
    return '\0';
  }
  pcVar6 = pcVar3;
  do {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  cVar1 = pcVar3[(int)pcVar6 - (int)(pcVar3 + 1)];
  pcVar6 = pcVar3 + ((int)pcVar6 - (int)(pcVar3 + 1));
  while ((cVar1 != '.' && (pcVar6 != pcVar3))) {
    pcVar6 = pcVar6 + -1;
    cVar1 = *pcVar6;
  }
  pbVar7 = (byte *)(pcVar6 + 1);
  FUN_00a26920();
  cStack00000007 = '\0';
  pbVar4 = &DAT_00b9c154;
  do {
    bVar2 = *pbVar7;
    bVar8 = bVar2 < *pbVar4;
    if (bVar2 != *pbVar4) {
LAB_00a268c0:
      uVar5 = -(uint)bVar8 | 1;
      goto LAB_00a268c5;
    }
    if (bVar2 == 0) break;
    bVar2 = pbVar7[1];
    bVar8 = bVar2 < pbVar4[1];
    if (bVar2 != pbVar4[1]) goto LAB_00a268c0;
    pbVar7 = pbVar7 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar2 != 0);
  uVar5 = 0;
LAB_00a268c5:
  if (uVar5 == 0) {
    cStack00000007 = FUN_00a26f20(pcVar3);
  }
  local_8 = 0;
  FUN_00a648b0(0,0);
  if ((cStack00000007 != '\0') && (in_ECX[2] != 0)) {
    *in_ECX = *(undefined4 *)(*(int *)in_ECX[1] + 0x10);
  }
  ExceptionList = local_10;
  return cStack00000007;
}

