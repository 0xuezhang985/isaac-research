/* Static decompiler output; not original source. Address 0x009163b0 */

/* WARNING: Removing unreachable block (ram,0x009165e0) */
/* WARNING: Removing unreachable block (ram,0x009165ef) */
/* WARNING: Removing unreachable block (ram,0x009165ff) */
/* WARNING: Removing unreachable block (ram,0x00916605) */
/* WARNING: Removing unreachable block (ram,0x009164ec) */
/* WARNING: Removing unreachable block (ram,0x009164b1) */
/* WARNING: Removing unreachable block (ram,0x0091651e) */

void FUN_009163b0(int param_1,int *param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 *in_ECX;
  uint uVar4;
  undefined8 local_1c;
  byte local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b09cc5;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 0;
  if (*(int *)(param_1 + 0xc) != 1) {
    FUN_00a112c0(0x10,"This function should only be called on consolidated messages",uVar2);
  }
  if (*(int *)(param_1 + 0xc) != 1) {
    FUN_00a112c0(0x10,"This function should only be called on consolidated messages",uVar2);
  }
  local_8 = CONCAT31(local_8._1_3_,1);
  local_1c = (ulonglong)(uint)local_1c;
  FUN_00a582e0((int)&local_1c + 4,4,1);
  *in_ECX = local_1c._4_4_;
  local_1c = 0;
  FUN_00a582e0(&local_1c,8,1);
  in_ECX[2] = (uint)local_1c;
  in_ECX[3] = local_1c._4_4_;
  local_1c = local_1c & 0xffffffff;
  FUN_00a582e0((int)&local_1c + 4,4,1);
  in_ECX[4] = local_1c._4_4_;
  local_11 = 0;
  FUN_00a582e0(&local_11,1,1);
  iVar3 = in_ECX[5];
  uVar4 = (uint)local_11;
  uVar2 = in_ECX[6] - iVar3 >> 4;
  if (uVar4 < uVar2) {
    iVar3 = uVar4 * 0x10 + iVar3;
  }
  else {
    if (uVar4 <= uVar2) goto LAB_00916573;
    if ((uint)(in_ECX[7] - iVar3 >> 4) < uVar4) {
      FUN_009166b0(uVar4,(int)&local_1c + 4);
      goto LAB_00916573;
    }
    iVar3 = FUN_00916670(in_ECX[6],uVar4 - uVar2,local_1c._4_4_);
  }
  in_ECX[6] = iVar3;
LAB_00916573:
  if (uVar4 != 0) {
    iVar3 = 0;
    do {
      FUN_00a582e0(in_ECX[5] + iVar3,0x10,1);
      iVar3 = iVar3 + 0x10;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  local_8 = 2;
  if (((param_2 != (int *)0x0) && (cVar1 = (**(code **)(*param_2 + 0xc))(), cVar1 != '\0')) &&
     (DAT_00c7f070 != (code *)0x0)) {
    (*DAT_00c7f070)(&param_1);
  }
  ExceptionList = local_10;
  return;
}

