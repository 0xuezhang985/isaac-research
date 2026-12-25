/* Static decompiler output; not original source. Address 0x006d9440 */

undefined4 FUN_006d9440(int *param_1,float *param_2,uint param_3)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x28) == 0xf5) {
    *(undefined4 *)(in_ECX + 0xbb0) = 0xc1a00000;
    *(uint *)(in_ECX + 0xbb4) = param_3 ^ 0x80000000;
    *(float *)(in_ECX + 0x360) = *param_2;
    *(float *)(in_ECX + 0x364) = param_2[1];
    *(undefined4 *)(in_ECX + 0x168) = *(undefined4 *)(in_ECX + 0x168);
    *(uint *)(in_ECX + 0x16c) = *(uint *)(in_ECX + 0x16c) & 0xffffffdf | 0x4000000;
    if (*param_1 == 1) {
      *(undefined4 *)(in_ECX + 0x188) = 3;
    }
    if (25.0 < *param_2 * *param_2 + param_2[1] * param_2[1]) {
      FUN_00956780();
      FUN_0092dc30(0x25d,0x3f800000,2,0,0x3f800000,0);
    }
  }
  else if ((*(uint *)(in_ECX + 0x16c) & 0x2000000) == 0) {
    return 0;
  }
  return 1;
}

