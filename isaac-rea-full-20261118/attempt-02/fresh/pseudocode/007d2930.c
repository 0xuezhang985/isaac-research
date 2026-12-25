/* Static decompiler output; not original source. Address 0x007d2930 */

undefined4 FUN_007d2930(int *param_1,float *param_2,uint param_3)

{
  int in_ECX;
  
  if (((*(char *)(in_ECX + 0x1570) != '\0') || (*(int *)(in_ECX + 0x184) != 5)) ||
     (*(float *)(in_ECX + 0x350) < 0.0)) {
    if (*param_1 != 1) {
      return 0;
    }
  }
  else if (*param_1 != 1) goto LAB_007d299b;
  *(float *)(in_ECX + 0x360) = *(float *)(in_ECX + 0x360) * 0.3;
  *(float *)(in_ECX + 0x364) = *(float *)(in_ECX + 0x364) * 0.3;
LAB_007d299b:
  *(uint *)(in_ECX + 0x1e70) = param_3 ^ 0x80000000;
  *(undefined4 *)(in_ECX + 0x350) = 0;
  *(float *)(in_ECX + 0x360) = *(float *)(in_ECX + 0x360) + *param_2;
  *(float *)(in_ECX + 0x364) = param_2[1] + *(float *)(in_ECX + 0x364);
  return 1;
}

