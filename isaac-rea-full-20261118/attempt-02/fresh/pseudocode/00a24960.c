/* Static decompiler output; not original source. Address 0x00a24960 */

void FUN_00a24960(int *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int *in_ECX;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  
  (*(code *)epoxy_glUseProgram)(in_ECX[0x13]);
  piVar5 = param_1;
  if (param_1 == (int *)0x0) {
    piVar5 = in_ECX + 0x10;
  }
  uVar6 = 0;
  iVar4 = *piVar5;
  if (piVar5[1] - iVar4 >> 2 != 0) {
    param_1 = (int *)0x0;
    do {
      puVar3 = (undefined4 *)(in_ECX[0xd] + (int)param_1);
      uVar1 = *(uint *)(iVar4 + uVar6 * 4);
      if (uVar1 < (uint)((int)(puVar3[4] - puVar3[3]) >> 2)) {
        uVar2 = *(undefined4 *)(puVar3[3] + uVar1 * 4);
        uVar1 = puVar3[2];
        if (uVar1 < 8) {
          (&DAT_00c79928)[uVar1] = uVar2;
        }
        else {
          (**(code **)(*in_ECX + 0x1c))(*puVar3,uVar1,uVar2,puVar3[1]);
        }
      }
      uVar6 = uVar6 + 1;
      iVar4 = *piVar5;
      param_1 = (int *)((int)param_1 + 0x18);
    } while (uVar6 < (uint)(piVar5[1] - iVar4 >> 2));
  }
  uVar6 = 0;
  do {
    if ((&DAT_00c79928)[uVar6] != 0) {
      (**(code **)(*in_ECX + 0x18))(uVar6,(&DAT_00c79928)[uVar6]);
    }
    uVar6 = uVar6 + 1;
  } while (uVar6 < 8);
  FUN_00a18530();
  return;
}

