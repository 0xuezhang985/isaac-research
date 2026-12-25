/* Static decompiler output; not original source. Address 0x0055d180 */

uint FUN_0055d180(uint param_1)

{
  int iVar1;
  uint in_EAX;
  int iVar2;
  int in_ECX;
  
  iVar1 = DAT_00c71678;
  if (param_1 < 0x1c0) {
    in_EAX = *(uint *)(*(int *)(DAT_00c71678 + 0x18300) + 0x24 + param_1 * 4);
    if ((in_EAX != 0) &&
       (((*(int *)(in_EAX + 4) == 6 || (*(int *)(in_EAX + 4) == 0x1a)) &&
        (*(int *)(in_EAX + 0xc) == 1)))) {
      in_EAX = FUN_0055d070(param_1);
      if ((char)in_EAX != '\0') {
        iVar1 = *(int *)(*(int *)(iVar1 + 0x18300) + 0xc);
        iVar2 = (int)param_1 / iVar1;
        *(float *)(in_ECX + 0x33c) = (float)((int)param_1 % iVar1) * 40.0 + 40.0;
        *(float *)(in_ECX + 0x340) = (float)iVar2 * 40.0 + 120.0;
        return CONCAT31((int3)((uint)iVar2 >> 8),1);
      }
    }
  }
  return in_EAX & 0xffffff00;
}

