/* Static decompiler output; not original source. Address 0x00a65040 */

undefined4 FUN_00a65040(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = *(undefined4 **)(param_1 + 0x18);
  puVar1 = puVar2 + 8;
  iVar3 = (**(code **)(*(int *)puVar2[7] + 0x14))(puVar1,1,0x1000);
  if (iVar3 == 0) {
    *(undefined1 *)puVar1 = 0xff;
    iVar3 = 2;
    *(undefined1 *)((int)puVar2 + 0x21) = 0xd9;
  }
  *puVar2 = puVar1;
  puVar2[1] = iVar3;
  return 1;
}

