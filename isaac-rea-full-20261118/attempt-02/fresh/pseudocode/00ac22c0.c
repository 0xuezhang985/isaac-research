/* Static decompiler output; not original source. Address 0x00ac22c0 */

void FUN_00ac22c0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  undefined1 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 *local_c;
  
  piVar4 = param_1;
  iVar1 = param_1[0x6a];
  if ((((param_1[0x5c] != 0) || (param_1[0x5d] != 0x3f)) || (param_1[0x5e] != 0)) ||
     (param_1[0x5f] != 0)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x7d;
    (**(code **)(*param_1 + 4))(param_1,0xffffffff);
  }
  piVar7 = param_1 + 0x4a;
  param_1 = (int *)0x0;
  if (0 < *piVar7) {
    local_c = (undefined4 *)(iVar1 + 0x1c);
    piVar7 = piVar4 + 0x4b;
    do {
      iVar2 = *(int *)(*piVar7 + 0x14);
      iVar3 = *(int *)(*piVar7 + 0x18);
      FUN_00ac2430(iVar2,iVar1 + 0x30 + iVar2 * 4);
      FUN_00ac2430(iVar3,iVar1 + 0x40 + iVar3 * 4);
      param_1 = (int *)((int)param_1 + 1);
      piVar7 = piVar7 + 1;
      *local_c = 0;
      local_c = local_c + 1;
    } while ((int)param_1 < piVar4[0x4a]);
  }
  if (0 < piVar4[0x51]) {
    piVar7 = piVar4 + 0x52;
    puVar6 = (undefined1 *)(iVar1 + 0xa0);
    puVar8 = (undefined4 *)(iVar1 + 0x78);
    do {
      iVar2 = piVar4[*piVar7 + 0x4b];
      puVar8[-10] = *(undefined4 *)(iVar1 + 0x30 + *(int *)(iVar2 + 0x14) * 4);
      *puVar8 = *(undefined4 *)(iVar1 + 0x40 + *(int *)(iVar2 + 0x18) * 4);
      if (*(char *)(iVar2 + 0x34) == '\0') {
        *puVar6 = 0;
        bVar5 = false;
      }
      else {
        *puVar6 = 1;
        bVar5 = 1 < *(int *)(iVar2 + 0x24);
      }
      puVar8 = puVar8 + 1;
      puVar6[10] = bVar5;
      piVar7 = piVar7 + 1;
      puVar6 = puVar6 + 1;
    } while ((int)(puVar6 + (-0xa0 - iVar1)) < piVar4[0x51]);
  }
  *(undefined4 *)(iVar1 + 0x18) = 0;
  *(undefined4 *)(iVar1 + 0x14) = 0;
  *(undefined1 *)(iVar1 + 0x10) = 0;
  *(int *)(iVar1 + 0x2c) = piVar4[0x3f];
  return;
}

