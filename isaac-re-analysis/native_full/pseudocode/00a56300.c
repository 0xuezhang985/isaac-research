/* Static decompiler output; not original source. Address 0x00a56300 */

undefined1 * FUN_00a56300(undefined2 *param_1,undefined2 *param_2,undefined1 *param_3)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined1 *puVar3;
  
  puVar3 = param_3;
  if (param_1 != param_2) {
    puVar2 = param_1 + 4;
    do {
      *puVar3 = *(undefined1 *)(puVar2 + -4);
      *(undefined4 *)(puVar3 + 4) = *(undefined4 *)(puVar2 + -2);
      puVar3 = puVar3 + 0xc;
      *(undefined2 *)(param_3 + (-0xc - (int)param_1) + (int)(puVar2 + 6)) = *puVar2;
      puVar1 = puVar2 + 2;
      puVar2 = puVar2 + 6;
    } while (puVar1 != param_2);
  }
  return puVar3;
}

