/* Static decompiler output; not original source. Address 0x00aea220 */

void FUN_00aea220(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  memset(param_2,0,0x88);
  if (DAT_00c6a080 == '\0') {
    uVar1 = param_1[1];
    uVar2 = param_1[2];
    uVar3 = param_1[3];
    *param_2 = *param_1;
    param_2[1] = uVar1;
    param_2[2] = uVar2;
    param_2[3] = uVar3;
    uVar1 = param_1[5];
    uVar2 = param_1[6];
    uVar3 = param_1[7];
    param_2[4] = param_1[4];
    param_2[5] = uVar1;
    param_2[6] = uVar2;
    param_2[7] = uVar3;
    uVar1 = param_1[9];
    uVar2 = param_1[10];
    uVar3 = param_1[0xb];
    param_2[8] = param_1[8];
    param_2[9] = uVar1;
    param_2[10] = uVar2;
    param_2[0xb] = uVar3;
    uVar1 = param_1[0xd];
    uVar2 = param_1[0xe];
    uVar3 = param_1[0xf];
    param_2[0xc] = param_1[0xc];
    param_2[0xd] = uVar1;
    param_2[0xe] = uVar2;
    param_2[0xf] = uVar3;
  }
  else {
    puVar5 = param_2;
    for (iVar4 = 0x40; iVar4 != 0; iVar4 = iVar4 + -1) {
      *(undefined1 *)puVar5 = *(undefined1 *)param_1;
      param_1 = (undefined4 *)((int)param_1 + 1);
      puVar5 = (undefined4 *)((int)puVar5 + 1);
    }
  }
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  param_2[0xe] = param_2;
  param_2[0xf] = 0;
  FUN_00aea2a0(param_2);
  return;
}

