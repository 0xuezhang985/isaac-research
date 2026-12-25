/* Static decompiler output; not original source. Address 0x006f5290 */

void FUN_006f5290(float param_1,uint param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  if (param_2 < 0xc) {
    *(float *)(in_ECX + 0x265b8) = param_1;
    uVar1 = *param_3;
    uVar2 = param_3[1];
    uVar3 = param_3[2];
    *(uint *)(in_ECX + 0x265bc) = param_2;
    *(undefined4 *)(in_ECX + 0x265a4) = uVar1;
    *(undefined4 *)(in_ECX + 0x265a8) = uVar2;
    *(undefined4 *)(in_ECX + 0x265ac) = uVar3;
    *(undefined4 *)(in_ECX + 0x265b0) = *(undefined4 *)(in_ECX + 0x265b0);
    *(undefined4 *)(in_ECX + 0x265b4) = 0;
    *(float *)(in_ECX + 0x265b0) = param_1 + *(float *)(in_ECX + 0x265b0);
    return;
  }
  FUN_00a112c0(8,"Invalid target specified to Game::Fadeout()\n");
  return;
}

