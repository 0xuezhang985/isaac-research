/* Static decompiler output; not original source. Address 0x007376c0 */

/* WARNING: Removing unreachable block (ram,0x00737a9c) */
/* WARNING: Removing unreachable block (ram,0x00737780) */
/* WARNING: Removing unreachable block (ram,0x007377b3) */
/* WARNING: Removing unreachable block (ram,0x007377ba) */
/* WARNING: Removing unreachable block (ram,0x00737786) */
/* WARNING: Removing unreachable block (ram,0x0073779e) */
/* WARNING: Removing unreachable block (ram,0x00737aae) */
/* WARNING: Removing unreachable block (ram,0x00737abe) */
/* WARNING: Removing unreachable block (ram,0x00737ac4) */
/* WARNING: Removing unreachable block (ram,0x007377e4) */
/* WARNING: Removing unreachable block (ram,0x00737817) */
/* WARNING: Removing unreachable block (ram,0x0073781e) */
/* WARNING: Removing unreachable block (ram,0x007377ea) */
/* WARNING: Removing unreachable block (ram,0x00737802) */
/* WARNING: Removing unreachable block (ram,0x00737848) */
/* WARNING: Removing unreachable block (ram,0x0073787b) */
/* WARNING: Removing unreachable block (ram,0x00737882) */
/* WARNING: Removing unreachable block (ram,0x0073784e) */
/* WARNING: Removing unreachable block (ram,0x00737866) */
/* WARNING: Removing unreachable block (ram,0x007378b0) */
/* WARNING: Removing unreachable block (ram,0x007378e3) */
/* WARNING: Removing unreachable block (ram,0x007378ea) */
/* WARNING: Removing unreachable block (ram,0x007378b6) */
/* WARNING: Removing unreachable block (ram,0x007378ce) */
/* WARNING: Removing unreachable block (ram,0x00737914) */
/* WARNING: Removing unreachable block (ram,0x00737947) */
/* WARNING: Removing unreachable block (ram,0x0073794e) */
/* WARNING: Removing unreachable block (ram,0x0073791a) */
/* WARNING: Removing unreachable block (ram,0x00737932) */

int FUN_007376c0(uint param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00afd7dd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  iVar2 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 8);
  if ((iVar2 != 0xe) && (iVar2 != 0xf)) {
    FUN_004a11c0();
    FUN_004a11c0();
    FUN_004a11c0();
    FUN_004a11c0();
    FUN_004a11c0();
  }
  FUN_004a11c0();
  if (param_1 != 0) {
    param_1 = param_1 >> 4 ^ param_1;
    param_1 = param_1 << 5 ^ param_1;
    param_1 = param_1 >> 0xf ^ param_1;
    uVar3 = FUN_0049cbf0(param_1,0x900000005,7);
    iVar2 = DAT_00c7169c;
    if (*(undefined4 **)(DAT_00c7169c + 0x2a50c) == *(undefined4 **)(DAT_00c7169c + 0x2a510)) {
      FUN_00428590();
    }
    else {
      **(undefined4 **)(DAT_00c7169c + 0x2a50c) = FUN_00737af0;
      *(int *)(iVar2 + 0x2a50c) = *(int *)(iVar2 + 0x2a50c) + 4;
    }
    if (param_1 == 0) {
      FUN_00a112c0();
      pcVar1 = (code *)swi(3);
      iVar2 = (*pcVar1)();
      return iVar2;
    }
    param_1 = param_1 >> 4 ^ param_1;
    param_1 = param_1 << 5 ^ param_1;
    param_1 = param_1 >> 0xf ^ param_1;
    iVar2 = FUN_00733610(uVar3,param_1,9,0,0);
    if (iVar2 == 0) {
      if (param_1 == 0) {
        FUN_00a112c0();
        pcVar1 = (code *)swi(3);
        iVar2 = (*pcVar1)();
        return iVar2;
      }
      param_1 = param_1 >> 4 ^ param_1;
      param_1 = param_1 << 5 ^ param_1;
      iVar2 = FUN_00733610(0,param_1 >> 0xf ^ param_1,9,0x26,0);
    }
    *(int *)(DAT_00c7169c + 0x2a50c) = *(int *)(DAT_00c7169c + 0x2a50c) + -4;
    ExceptionList = local_10;
    return iVar2;
  }
  FUN_00a112c0();
  pcVar1 = (code *)swi(3);
  iVar2 = (*pcVar1)();
  return iVar2;
}

