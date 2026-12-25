/* Static decompiler output; not original source. Address 0x00a17780 */

undefined1 * FUN_00a17780(undefined1 *param_1,undefined1 *param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  
  puVar2 = param_1;
  puVar3 = param_3;
  if (param_1 != param_2) {
    do {
      uVar1 = *puVar2;
      puVar2 = puVar2 + 8;
      *puVar3 = uVar1;
      *(undefined4 *)(puVar3 + 4) = *(undefined4 *)(puVar3 + (int)(param_1 + (4 - (int)param_3)));
      puVar3 = puVar3 + 8;
    } while (puVar2 != param_2);
  }
  FUN_00a16ec0(puVar2);
  return puVar3;
}

