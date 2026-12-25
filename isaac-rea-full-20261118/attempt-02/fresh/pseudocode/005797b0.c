/* Static decompiler output; not original source. Address 0x005797b0 */

int * FUN_005797b0(void)

{
  int *piVar1;
  int in_ECX;
  undefined1 *puVar2;
  float in_XMM2_Da;
  float in_XMM3_Da;
  float local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  
  local_20 = *(float *)(in_ECX + 0x33c) + 0.0;
  local_1c = *(float *)(in_ECX + 0x340) + 4.0;
  local_18 = 0;
  local_14 = 0xc2000000;
  local_10 = in_XMM2_Da;
  local_c = in_XMM3_Da;
  piVar1 = (int *)FUN_0096f310(1,&local_20);
  if (local_c <= local_10) {
    puVar2 = &DAT_bf800000;
  }
  else {
    puVar2 = (undefined1 *)0x3f800000;
  }
  *(undefined1 *)(piVar1 + 0x130) = 1;
  piVar1[0x131] = 0x1e;
  piVar1[0x133] = (int)puVar2;
  piVar1[0xd6] = 0x447a0000;
  piVar1[0x132] = (int)(local_c - local_10);
  (**(code **)(*piVar1 + 0xc))();
  return piVar1;
}

