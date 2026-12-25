/* Static decompiler output; not original source. Address 0x00961320 */

void FUN_00961320(float param_1,float param_2,undefined4 param_3)

{
  int in_ECX;
  uint uVar1;
  uint uVar2;
  undefined4 in_XMM3_Da;
  float local_10;
  float local_c;
  
  *(undefined4 *)(in_ECX + 0x488) = *(undefined4 *)(in_ECX + 0x484);
  *(undefined4 *)(in_ECX + 0x4a0) = *(undefined4 *)(in_ECX + 0x49c);
  *(undefined4 *)(in_ECX + 0x494) = *(undefined4 *)(in_ECX + 0x490);
  *(undefined4 *)(in_ECX + 0x4b4) = *(undefined4 *)(in_ECX + 0x4b0);
  *(undefined4 *)(in_ECX + 0x4bc) = 0;
  *(undefined4 *)(in_ECX + 0x4c4) = in_XMM3_Da;
  *(undefined4 *)(in_ECX + 0x4c0) = 0xc2c80000;
  *(undefined4 *)(in_ECX + 0x480) = 0x1e;
  *(undefined4 *)(in_ECX + 0x4a8) = 0;
  *(undefined4 *)(in_ECX + 0x47c) = 0x43160000;
  FUN_0096fd60(&local_10,(undefined4 *)(in_ECX + 0x33c),&param_1,&DAT_00c7b640,0,0x41a00000);
  *(undefined4 *)(in_ECX + 0x46c) = *(undefined4 *)(in_ECX + 0x33c);
  *(undefined4 *)(in_ECX + 0x470) = *(undefined4 *)(in_ECX + 0x340);
  *(float *)(in_ECX + 0x474) = param_1 * 200.0 + local_10;
  *(float *)(in_ECX + 0x478) = param_2 * 200.0 + local_c;
  uVar2 = *(uint *)(in_ECX + 0x41c);
  local_10 = (float)(uVar2 & DAT_00c34b6c);
  uVar1 = *(uint *)(in_ECX + 0x418);
  if (((*(uint *)(in_ECX + 0x410) & DAT_00c34b60) != 0 ||
       (*(uint *)(in_ECX + 0x414) & DAT_00c34b64) != 0) ||
     ((uVar1 & DAT_00c34b68) != 0 || local_10 != 0.0)) {
    FUN_0099fa60();
    uVar1 = *(uint *)(in_ECX + 0x418);
    uVar2 = *(uint *)(in_ECX + 0x41c);
  }
  if (((*(uint *)(in_ECX + 0x410) & DAT_00c34ba0) == 0 &&
       (*(uint *)(in_ECX + 0x414) & DAT_00c34ba4) == 0) &&
     ((uVar1 & DAT_00c34ba8) == 0 && (uVar2 & DAT_00c34bac) == 0)) {
    FUN_0099c790(0,param_3);
    return;
  }
  FUN_0099c790(1,param_3);
  return;
}

