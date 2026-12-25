/* Static decompiler output; not original source. Address 0x004200a0 */

void FUN_004200a0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int in_ECX;
  int in_EDX;
  undefined4 *puVar5;
  int iVar6;
  
  if (in_ECX != in_EDX) {
    iVar6 = in_ECX - (int)param_1;
    puVar5 = param_1 + 7;
    do {
      puVar5[-1] = 0;
      puVar5[-6] = 0;
      *param_1 = 0;
      puVar5[-4] = 0;
      puVar5[-5] = 0;
      puVar5[-2] = 0;
      puVar5[-3] = 0;
      *puVar5 = 0;
      puVar5[-1] = DAT_00c7b640;
      uVar3 = DAT_00c7b644;
      uVar2 = puVar5[-1];
      *puVar5 = DAT_00c7b644;
      puVar5[-3] = uVar2;
      puVar5[-2] = uVar3;
      puVar5[-5] = uVar2;
      puVar5[-4] = uVar3;
      *param_1 = uVar2;
      puVar5[-6] = uVar3;
      puVar1 = (undefined4 *)(iVar6 + (int)param_1);
      uVar2 = puVar1[1];
      uVar3 = puVar1[2];
      uVar4 = puVar1[3];
      *param_1 = *puVar1;
      param_1[1] = uVar2;
      param_1[2] = uVar3;
      param_1[3] = uVar4;
      puVar1 = (undefined4 *)(iVar6 + 0x10 + (int)param_1);
      uVar2 = puVar1[1];
      uVar3 = puVar1[2];
      uVar4 = puVar1[3];
      param_1[4] = *puVar1;
      param_1[5] = uVar2;
      param_1[6] = uVar3;
      param_1[7] = uVar4;
      param_1[8] = *(undefined4 *)(iVar6 + 0x20 + (int)param_1);
      param_1 = param_1 + 9;
      puVar5 = puVar5 + 9;
    } while (iVar6 + (int)param_1 != in_EDX);
  }
  return;
}

