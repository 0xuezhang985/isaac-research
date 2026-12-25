/* Static decompiler output; not original source. Address 0x007e7820 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x007e7f20) */
/* WARNING: Removing unreachable block (ram,0x007e7f24) */
/* WARNING: Removing unreachable block (ram,0x007e7f26) */
/* WARNING: Removing unreachable block (ram,0x007e7f35) */
/* WARNING: Removing unreachable block (ram,0x007e7eed) */
/* WARNING: Removing unreachable block (ram,0x007e7a6a) */
/* WARNING: Removing unreachable block (ram,0x007e79f9) */
/* WARNING: Removing unreachable block (ram,0x007e7a0f) */
/* WARNING: Removing unreachable block (ram,0x007e7d95) */
/* WARNING: Removing unreachable block (ram,0x007e7dae) */
/* WARNING: Removing unreachable block (ram,0x007e7de7) */
/* WARNING: Removing unreachable block (ram,0x007e7e08) */
/* WARNING: Removing unreachable block (ram,0x007e7e10) */
/* WARNING: Removing unreachable block (ram,0x007e7e1f) */
/* WARNING: Removing unreachable block (ram,0x007e7e33) */
/* WARNING: Removing unreachable block (ram,0x007e7e3d) */
/* WARNING: Removing unreachable block (ram,0x007e7e4d) */
/* WARNING: Removing unreachable block (ram,0x007e7e56) */
/* WARNING: Removing unreachable block (ram,0x007e7e64) */
/* WARNING: Removing unreachable block (ram,0x007e7e79) */
/* WARNING: Removing unreachable block (ram,0x007e7e8d) */
/* WARNING: Removing unreachable block (ram,0x007e7e97) */
/* WARNING: Removing unreachable block (ram,0x007e7ea1) */
/* WARNING: Removing unreachable block (ram,0x007e7ad8) */
/* WARNING: Removing unreachable block (ram,0x007e7ae0) */
/* WARNING: Removing unreachable block (ram,0x007e7b29) */
/* WARNING: Removing unreachable block (ram,0x007e7fa0) */
/* WARNING: Removing unreachable block (ram,0x007e7b3f) */
/* WARNING: Removing unreachable block (ram,0x007e7b89) */
/* WARNING: Removing unreachable block (ram,0x007e7eac) */
/* WARNING: Removing unreachable block (ram,0x007e7eb6) */
/* WARNING: Removing unreachable block (ram,0x007e7ec3) */
/* WARNING: Removing unreachable block (ram,0x007e7ed7) */
/* WARNING: Removing unreachable block (ram,0x007e7ed9) */
/* WARNING: Removing unreachable block (ram,0x007e7bb0) */
/* WARNING: Removing unreachable block (ram,0x007e7be7) */
/* WARNING: Removing unreachable block (ram,0x007e7beb) */
/* WARNING: Removing unreachable block (ram,0x007e7bef) */
/* WARNING: Removing unreachable block (ram,0x007e7c03) */
/* WARNING: Removing unreachable block (ram,0x007e7bf4) */
/* WARNING: Removing unreachable block (ram,0x007e7c11) */
/* WARNING: Removing unreachable block (ram,0x007e7c15) */
/* WARNING: Removing unreachable block (ram,0x007e7c19) */
/* WARNING: Removing unreachable block (ram,0x007e7c27) */
/* WARNING: Removing unreachable block (ram,0x007e7c1e) */
/* WARNING: Removing unreachable block (ram,0x007e7c2a) */
/* WARNING: Removing unreachable block (ram,0x007e7c34) */
/* WARNING: Removing unreachable block (ram,0x007e7c38) */
/* WARNING: Removing unreachable block (ram,0x007e7c3c) */
/* WARNING: Removing unreachable block (ram,0x007e7c4a) */
/* WARNING: Removing unreachable block (ram,0x007e7c41) */
/* WARNING: Removing unreachable block (ram,0x007e7c4d) */
/* WARNING: Removing unreachable block (ram,0x007e7c55) */
/* WARNING: Removing unreachable block (ram,0x007e7c59) */
/* WARNING: Removing unreachable block (ram,0x007e7c5d) */
/* WARNING: Removing unreachable block (ram,0x007e7c69) */
/* WARNING: Removing unreachable block (ram,0x007e7c62) */
/* WARNING: Removing unreachable block (ram,0x007e7c6c) */
/* WARNING: Removing unreachable block (ram,0x007e7c80) */
/* WARNING: Removing unreachable block (ram,0x007e7cc4) */
/* WARNING: Removing unreachable block (ram,0x007e7cd3) */
/* WARNING: Removing unreachable block (ram,0x007e7cde) */
/* WARNING: Removing unreachable block (ram,0x007e7e4f) */
/* WARNING: Removing unreachable block (ram,0x007e7d02) */
/* WARNING: Removing unreachable block (ram,0x007e7d23) */
/* WARNING: Removing unreachable block (ram,0x007e7d0a) */
/* WARNING: Removing unreachable block (ram,0x007e7d54) */
/* WARNING: Removing unreachable block (ram,0x007e7a86) */
/* WARNING: Removing unreachable block (ram,0x007e7a9a) */
/* WARNING: Removing unreachable block (ram,0x007e7f02) */
/* WARNING: Removing unreachable block (ram,0x007e7f12) */
/* WARNING: Removing unreachable block (ram,0x007e7f5e) */
/* WARNING: Removing unreachable block (ram,0x007e7f6e) */
/* WARNING: Removing unreachable block (ram,0x007e7f74) */

uint FUN_007e7820(void)

{
  int iVar1;
  float *in_ECX;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 local_728 [452];
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00b00ad1;
  local_10 = ExceptionList;
  local_18 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar2 = *(int *)(DAT_00c71678 + 0x18300);
  iVar3 = (int)((*in_ECX - 40.0) / 40.0 + 0.5);
  iVar1 = (int)((in_ECX[1] - 120.0) / 40.0 + 0.5);
  if ((((iVar3 < 0) || (*(int *)(iVar2 + 0xc) <= iVar3)) || (iVar1 < 0)) ||
     (((*(int *)(iVar2 + 0x10) <= iVar1 ||
       (uVar4 = *(int *)(iVar2 + 0xc) * iVar1 + iVar3, 0x1bf < uVar4)) ||
      (*(int *)(iVar2 + 0x76c + uVar4 * 4) != 1000)))) {
    local_8 = 1;
    uStack_7 = 0;
    FUN_007e8810();
    FUN_007e8750(0,0);
    puVar5 = (undefined4 *)(*(int *)(DAT_00c71678 + 0x18300) + 0x76c);
    puVar6 = local_728;
    for (iVar2 = 0x1c0; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    uVar4 = DAT_00c71678 & 0xffffff00;
  }
  else {
    uVar4 = 0x300;
  }
  ExceptionList = local_10;
  return uVar4;
}

