/* Static decompiler output; not original source. Address 0x00a65080 */

void FUN_00a65080(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if (0 < param_2) {
    piVar2 = *(int **)(param_1 + 0x18);
    iVar4 = piVar2[1];
    if (iVar4 < param_2) {
      do {
        puVar3 = *(undefined4 **)(param_1 + 0x18);
        param_2 = param_2 - iVar4;
        puVar1 = puVar3 + 8;
        iVar4 = (**(code **)(*(int *)puVar3[7] + 0x14))(puVar1,1,0x1000);
        if (iVar4 == 0) {
          *(undefined1 *)puVar1 = 0xff;
          iVar4 = 2;
          *(undefined1 *)((int)puVar3 + 0x21) = 0xd9;
        }
        *puVar3 = puVar1;
        puVar3[1] = iVar4;
        iVar4 = piVar2[1];
      } while (iVar4 < param_2);
    }
    *piVar2 = *piVar2 + param_2;
    piVar2[1] = iVar4 - param_2;
  }
  return;
}

