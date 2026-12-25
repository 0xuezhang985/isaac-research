/* Static decompiler output; not original source. Address 0x00429570 */

void FUN_00429570(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *in_ECX;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00af1b00;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *in_ECX = 2;
  in_ECX[1] = 0;
  local_18 = in_ECX;
  if (*(char *)(in_ECX + 6) == '\0') {
    FUN_0092dc30(0x341,0x3f800000,1,0,0x3f800000,0);
  }
  local_14 = *(int *)(DAT_00c71678 + 0x18300);
  iVar1 = *(int *)(local_14 + 0x1254);
  iVar4 = DAT_00c71678;
  while (iVar1 != 0) {
    iVar1 = *(int *)(iVar4 + 0x18300);
    uVar7 = 0;
    iVar2 = **(int **)(local_14 + 0x124c);
    if (*(int *)(iVar1 + 0x1254) != 0) {
      do {
        if (iVar2 == *(int *)(*(int *)(iVar1 + 0x124c) + uVar7 * 4)) {
          uVar5 = *(uint *)(iVar1 + 0x1254);
          if (uVar5 <= uVar7) {
            FUN_00a112c0(0x10,"EL: invalid index for remove\n",uVar3);
            uVar5 = *(uint *)(iVar1 + 0x1254);
          }
          uVar6 = uVar7;
          if (uVar7 < uVar5 - 1) {
            do {
              *(undefined4 *)(*(int *)(iVar1 + 0x124c) + uVar6 * 4) =
                   *(undefined4 *)(*(int *)(iVar1 + 0x124c) + 4 + uVar6 * 4);
              uVar6 = uVar6 + 1;
              uVar5 = *(uint *)(iVar1 + 0x1254);
            } while (uVar6 < uVar5 - 1);
          }
          *(uint *)(iVar1 + 0x1254) = uVar5 - 1;
          iVar4 = *(int *)(iVar1 + 0x1244);
          if (*(uint *)(iVar1 + 0x1240) < iVar4 + 1U) {
            FUN_00a112c0(0x10,"EL: not enough space for push_back\n",uVar3);
            iVar4 = *(int *)(iVar1 + 0x1244);
          }
          *(int *)(*(int *)(iVar1 + 0x123c) + iVar4 * 4) = iVar2;
          *(int *)(iVar1 + 0x1244) = *(int *)(iVar1 + 0x1244) + 1;
        }
        uVar7 = uVar7 + 1;
        iVar4 = DAT_00c71678;
      } while (uVar7 < *(uint *)(iVar1 + 0x1254));
    }
    in_ECX = local_18;
    iVar1 = *(int *)(local_14 + 0x1254);
  }
  iVar1 = *(int *)(iVar4 + 0x18300);
  uVar3 = 0;
  if (*(int *)(iVar1 + 0x1264) != 0) {
    do {
      iVar4 = *(int *)(*(int *)(iVar1 + 0x125c) + uVar3 * 4);
      uVar3 = uVar3 + 1;
      *(uint *)(iVar4 + 0x16c) = *(uint *)(iVar4 + 0x16c) & 0xffffffdf;
      *(undefined4 *)(iVar4 + 0x168) = *(undefined4 *)(iVar4 + 0x168);
    } while (uVar3 < *(uint *)(iVar1 + 0x1264));
  }
  FUN_006fd7c0(0xffffffed,0xffffffff,0x15,0,0xffffffff);
  FUN_008318a0();
  iVar1 = DAT_00c71678;
  iVar4 = 0;
  local_1c = 0;
  local_20 = 0x3f800000;
  *(undefined4 *)(DAT_00c71678 + 0x1b840) = 0;
  *(undefined4 *)(iVar1 + 0x1b848) = 0;
  *(undefined4 *)(iVar1 + 0x1b83c) = 0;
  *(undefined4 *)(iVar1 + 0x1b84c) = 0;
  *(undefined4 *)(iVar1 + 0x1b858) = 0;
  *(undefined4 *)(iVar1 + 0x1b85c) = 0;
  *(undefined4 *)(iVar1 + 0x1b860) = 0;
  *(undefined4 *)(iVar1 + 0x1bb74) = 0;
  if (*(char *)(in_ECX + 6) != '\0') {
    iVar4 = 0xff;
  }
  local_2c = ((float)iVar4 + 0.0) / 255.0;
  local_28 = local_2c;
  local_24 = local_2c;
  FUN_006f5210(0,0,&local_2c);
  ExceptionList = local_10;
  return;
}

