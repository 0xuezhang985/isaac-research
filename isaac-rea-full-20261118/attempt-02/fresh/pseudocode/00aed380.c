/* Static decompiler output; not original source. Address 0x00aed380 */

void FUN_00aed380(int param_1,uint param_2)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = param_2;
  uVar4 = *(uint *)(param_2 + 0x18);
  if (0x7fffffff < *(uint *)(param_2 + 0x18)) {
    FUN_00aeb3f0(param_2 - 1 & 0xffc00000,param_2,&param_2);
    uVar4 = param_2;
  }
  uVar4 = FUN_00aed620(uVar4);
  iVar1 = (uVar4 & 0xff) * 3 + 0x82;
  puVar2 = (uint *)(param_1 + iVar1 * 4);
  *(byte *)(uVar3 + 0xe) =
       *(int *)(param_1 + 8 + iVar1 * 4) == 0x10008 | *(byte *)(uVar3 + 0xe) & 0xfe;
  *(uint *)(uVar3 + 0x28) = *puVar2;
  *(undefined4 *)(uVar3 + 0x2c) = 0;
  if (*puVar2 == 0) {
    puVar2[1] = uVar3;
  }
  else {
    *(uint *)(*puVar2 + 0x2c) = uVar3;
  }
  *puVar2 = uVar3;
  FUN_00aed8a0(param_1,puVar2);
  *(int *)(param_1 + 0x62c) = *(int *)(param_1 + 0x62c) + 1;
  return;
}

