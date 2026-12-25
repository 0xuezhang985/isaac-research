/* Static decompiler output; not original source. Address 0x009be850 */

void FUN_009be850(void)

{
  int iVar1;
  int *piVar2;
  int *in_ECX;
  int iVar3;
  uint uVar4;
  int local_28 [3];
  undefined4 local_1c;
  int local_18 [3];
  undefined4 local_c;
  
  uVar4 = 0;
  iVar3 = *in_ECX;
  if (in_ECX[1] - iVar3 >> 2 != 0) {
    do {
      if ((0x1c0 < (int)(*(int *)(DAT_00c7169c + 0x2a420) - *(int *)(DAT_00c7169c + 0x2a41c) &
                        0xfffffffcU)) &&
         (iVar1 = *(int *)(*(int *)(DAT_00c7169c + 0x2a41c) + 0x1c0), iVar1 != 0)) {
        local_28[2] = *(undefined4 *)(iVar1 + 0x78);
        local_28[1] = 0;
        local_1c = 0;
        local_28[0] = iVar1;
        FUN_00930220(local_28,1,1);
        iVar3 = *in_ECX;
      }
      iVar3 = *(int *)(*(int *)(iVar3 + uVar4 * 4) + 0x1e6c);
      if (iVar3 != 0) {
        if (*(char *)(iVar3 + 0x1519) == '\0') {
          for (piVar2 = *(int **)(iVar3 + 0x150c); piVar2 != *(int **)(iVar3 + 0x1510);
              piVar2 = piVar2 + 4) {
            if ((*(int *)*piVar2 == 0) && (((int *)*piVar2)[1] == 0x70)) goto LAB_009be966;
          }
        }
        if ((0x1c0 < (int)(*(int *)(DAT_00c7169c + 0x2a420) - *(int *)(DAT_00c7169c + 0x2a41c) &
                          0xfffffffcU)) &&
           (iVar3 = *(int *)(*(int *)(DAT_00c7169c + 0x2a41c) + 0x1c0), iVar3 != 0)) {
          local_18[2] = *(undefined4 *)(iVar3 + 0x78);
          local_18[1] = 0;
          local_c = 0;
          local_18[0] = iVar3;
          FUN_00930220(local_18,1,1);
        }
      }
LAB_009be966:
      uVar4 = uVar4 + 1;
      iVar3 = *in_ECX;
    } while (uVar4 < (uint)(in_ECX[1] - iVar3 >> 2));
  }
  return;
}

