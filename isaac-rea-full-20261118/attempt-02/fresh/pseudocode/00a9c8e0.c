/* Static decompiler output; not original source. Address 0x00a9c8e0 */

undefined4 FUN_00a9c8e0(int *param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  char cVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  
  puVar2 = (undefined4 *)param_1[6];
  iVar6 = puVar2[1];
  pbVar4 = (byte *)*puVar2;
  if (iVar6 == 0) {
    cVar3 = (*(code *)puVar2[3])(param_1);
    if (cVar3 == '\0') {
      return 0;
    }
    pbVar4 = (byte *)*puVar2;
    iVar6 = puVar2[1];
  }
  bVar1 = *pbVar4;
  pbVar4 = pbVar4 + 1;
  iVar6 = iVar6 + -1;
  if (iVar6 == 0) {
    cVar3 = (*(code *)puVar2[3])(param_1);
    if (cVar3 == '\0') {
      return 0;
    }
    pbVar4 = (byte *)*puVar2;
    iVar6 = puVar2[1];
  }
  iVar5 = (uint)*pbVar4 + (uint)bVar1 * 0x100 + -2;
  *(undefined4 *)(*param_1 + 0x14) = 0x5d;
  *(int *)(*param_1 + 0x18) = param_1[99];
  *(int *)(*param_1 + 0x1c) = iVar5;
  (**(code **)(*param_1 + 4))(param_1,1);
  *puVar2 = pbVar4 + 1;
  puVar2[1] = iVar6 + -1;
  if (0 < iVar5) {
    (**(code **)(param_1[6] + 0x10))(param_1,iVar5);
  }
  return 1;
}

