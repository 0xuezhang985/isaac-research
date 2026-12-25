/* Static decompiler output; not original source. Address 0x007d9200 */

void FUN_007d9200(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  int local_1c;
  int local_18 [3];
  undefined4 local_c;
  
  param_1 = param_1 + *(int *)(in_ECX + 0x209c);
  piVar1 = (int *)(in_ECX + 0x209c);
  *piVar1 = param_1;
  if (*(int *)(in_ECX + 0x1f2c) != 0) {
    local_1c = 99999;
    piVar3 = &local_1c;
    if (param_1 < 100000) {
      piVar3 = piVar1;
    }
    param_1 = *piVar3;
    *piVar1 = param_1;
  }
  if (99999 < param_1) {
    *piVar1 = 0;
    if ((0xb00 < (int)(*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) &
                      0xfffffffcU)) &&
       (iVar2 = *(int *)(*(int *)(DAT_00c7169c + 0x2a404) + 0xb00), iVar2 != 0)) {
      local_18[2] = *(undefined4 *)(iVar2 + 0x78);
      local_18[1] = 0;
      local_c = 0;
      local_18[0] = iVar2;
      FUN_00930220(local_18,1,1);
    }
    local_1c = 0x250;
    FUN_00956780();
    FUN_0092dc30(local_1c,0x3f800000,2,0,0x3f800000,0);
    local_1c = 0x28a;
    FUN_00956780();
    FUN_0092dc30(local_1c,0x3f800000,2,0,0x3f800000,0);
    FUN_007eb870();
  }
  *(uint *)(in_ECX + 0x1574) = *(uint *)(in_ECX + 0x1574) | 0x1000;
  *(undefined1 *)(in_ECX + 0x1518) = 1;
  return;
}

