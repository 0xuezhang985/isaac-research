/* Static decompiler output; not original source. Address 0x00a280b0 */

int * FUN_00a280b0(int *param_1,undefined4 *param_2)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  int *in_ECX;
  byte *pbVar7;
  undefined4 *puVar8;
  bool bVar9;
  
  iVar3 = *in_ECX;
  puVar8 = *(undefined4 **)(iVar3 + 4);
  *param_1 = (int)puVar8;
  cVar1 = *(char *)((int)puVar8 + 0xd);
  param_1[1] = 0;
  param_1[2] = iVar3;
  if (cVar1 == '\0') {
    pbVar4 = (byte *)*param_2;
    do {
      pbVar7 = (byte *)puVar8[4];
      *param_1 = (int)puVar8;
      pbVar5 = pbVar4;
      do {
        bVar2 = *pbVar7;
        bVar9 = bVar2 < *pbVar5;
        if (bVar2 != *pbVar5) {
LAB_00a28100:
          uVar6 = -(uint)bVar9 | 1;
          goto LAB_00a28105;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar7[1];
        bVar9 = bVar2 < pbVar5[1];
        if (bVar2 != pbVar5[1]) goto LAB_00a28100;
        pbVar7 = pbVar7 + 2;
        pbVar5 = pbVar5 + 2;
      } while (bVar2 != 0);
      uVar6 = 0;
LAB_00a28105:
      if (-1 < (int)uVar6) {
        param_1[2] = (int)puVar8;
        puVar8 = (undefined4 *)*puVar8;
      }
      else {
        puVar8 = (undefined4 *)puVar8[2];
      }
      param_1[1] = (uint)(-1 < (int)uVar6);
    } while (*(char *)((int)puVar8 + 0xd) == '\0');
  }
  return param_1;
}

