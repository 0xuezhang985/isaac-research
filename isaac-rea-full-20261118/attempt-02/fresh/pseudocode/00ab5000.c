/* Static decompiler output; not original source. Address 0x00ab5000 */

void FUN_00ab5000(int param_1,int param_2,undefined4 *param_3,int *param_4)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  byte *pbVar4;
  uint uVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  uint local_c;
  int local_8;
  
  piVar3 = param_4;
  param_4 = (int *)0x0;
  iVar2 = *piVar3;
  if (0 < *(int *)(param_1 + 0x114)) {
    uVar5 = *(uint *)(param_2 + 0x2c);
    do {
      local_8 = 0;
      do {
        pbVar7 = (byte *)*param_3;
        if (local_8 == 0) {
          pbVar4 = (byte *)param_3[-1];
        }
        else {
          pbVar4 = (byte *)param_3[1];
        }
        local_c = 0;
        puVar6 = *(undefined1 **)(iVar2 + (int)param_4 * 4);
        param_4 = (int *)((int)param_4 + 1);
        if (uVar5 != 0) {
          do {
            bVar1 = *pbVar7;
            pbVar7 = pbVar7 + 1;
            *puVar6 = (char)((local_8 != 0) + 1 + (uint)*pbVar4 + (uint)bVar1 * 3 >> 2);
            uVar5 = *(uint *)(param_2 + 0x2c);
            local_c = local_c + 1;
            pbVar4 = pbVar4 + 1;
            puVar6 = puVar6 + 1;
          } while (local_c < uVar5);
        }
        local_8 = local_8 + 1;
      } while (local_8 < 2);
      param_3 = param_3 + 1;
    } while ((int)param_4 < *(int *)(param_1 + 0x114));
  }
  return;
}

