/* Static decompiler output; not original source. Address 0x00a9f2b0 */

/* WARNING: Removing unreachable block (ram,0x00a9f46b) */
/* WARNING: Removing unreachable block (ram,0x00a9f47a) */
/* WARNING: Removing unreachable block (ram,0x00a9f48a) */
/* WARNING: Removing unreachable block (ram,0x00a9f490) */
/* WARNING: Removing unreachable block (ram,0x00a9f39a) */
/* WARNING: Removing unreachable block (ram,0x00a9f41a) */

void FUN_00a9f2b0(uint param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  char *in_ECX;
  char local_14 [4];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b14e3d;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  strncpy(in_ECX,"lhwm",4);
  iVar1 = param_1;
  local_8 = 0;
  FUN_00a582e0(local_14,4,1);
  iVar3 = strncmp(local_14,"lhwm",4);
  if (iVar3 != 0) {
    FUN_00a112c0(0x10,"Invalid localhost welcome message\n",uVar2);
  }
  param_1 = 0;
  FUN_00a582e0(&param_1,4,1);
  iVar3 = 0;
  if (iVar1 != 0) {
    iVar3 = iVar1;
  }
  *(int *)(in_ECX + 8) = iVar3;
  uVar2 = param_1 * 8;
  *(uint *)(in_ECX + 4) = param_1;
  param_1 = 0;
  if (iVar1 != 0) {
    param_1 = 0xff;
  }
  if (param_1 < uVar2) {
    FUN_00a57fc0();
  }
  param_1 = 0;
  FUN_00a582e0(&param_1,4,1);
  *(uint *)(in_ECX + 0xc) = param_1;
  ExceptionList = local_10;
  return;
}

