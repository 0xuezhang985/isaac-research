/* Static decompiler output; not original source. Address 0x007d8630 */

void FUN_007d8630(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int in_ECX;
  int local_28 [3];
  undefined4 local_1c;
  int local_18 [3];
  undefined4 local_c;
  
  cVar3 = FUN_007706e0(0x2cc,0);
  iVar2 = DAT_00c7169c;
  if (cVar3 != '\0') {
    *(int *)(in_ECX + 0x1fbc) = *(int *)(in_ECX + 0x1fbc) + param_1;
    iVar1 = *(int *)(iVar2 + 0x2a404);
    if ((0xb30 < (int)(*(int *)(iVar2 + 0x2a408) - iVar1 & 0xfffffffcU)) &&
       (iVar2 = *(int *)(iVar1 + 0xb30), iVar2 != 0)) {
      local_28[2] = *(undefined4 *)(iVar2 + 0x78);
      local_28[1] = 0;
      local_1c = 0;
      local_28[0] = iVar2;
      FUN_009303f0(local_28,0xffffffff);
    }
    if ((0xb30 < (int)(*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) &
                      0xfffffffcU)) &&
       (iVar2 = *(int *)(*(int *)(DAT_00c7169c + 0x2a404) + 0xb30), iVar2 != 0)) {
      local_18[2] = *(undefined4 *)(iVar2 + 0x78);
      local_18[1] = 0;
      local_c = 0;
      local_18[0] = iVar2;
      FUN_00930220(local_18,1,1);
    }
  }
  iVar2 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4);
  if ((iVar2 != 0) &&
     (*(short *)(iVar2 + 0x48) = *(short *)(iVar2 + 0x48) + (short)param_1,
     0x27 < *(ushort *)(iVar2 + 0x48))) {
    FUN_00929a20(0x246);
  }
  return;
}

