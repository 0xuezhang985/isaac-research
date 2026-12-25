/* Static decompiler output; not original source. Address 0x007e7070 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x007e7789) */
/* WARNING: Removing unreachable block (ram,0x007e778d) */
/* WARNING: Removing unreachable block (ram,0x007e7790) */
/* WARNING: Removing unreachable block (ram,0x007e779f) */
/* WARNING: Removing unreachable block (ram,0x007e7756) */
/* WARNING: Removing unreachable block (ram,0x007e72c4) */
/* WARNING: Removing unreachable block (ram,0x007e7253) */
/* WARNING: Removing unreachable block (ram,0x007e7269) */
/* WARNING: Removing unreachable block (ram,0x007e75fe) */
/* WARNING: Removing unreachable block (ram,0x007e7617) */
/* WARNING: Removing unreachable block (ram,0x007e7650) */
/* WARNING: Removing unreachable block (ram,0x007e7671) */
/* WARNING: Removing unreachable block (ram,0x007e7679) */
/* WARNING: Removing unreachable block (ram,0x007e7688) */
/* WARNING: Removing unreachable block (ram,0x007e769c) */
/* WARNING: Removing unreachable block (ram,0x007e76a6) */
/* WARNING: Removing unreachable block (ram,0x007e76b6) */
/* WARNING: Removing unreachable block (ram,0x007e76bf) */
/* WARNING: Removing unreachable block (ram,0x007e76cd) */
/* WARNING: Removing unreachable block (ram,0x007e76e2) */
/* WARNING: Removing unreachable block (ram,0x007e76f6) */
/* WARNING: Removing unreachable block (ram,0x007e7700) */
/* WARNING: Removing unreachable block (ram,0x007e770a) */
/* WARNING: Removing unreachable block (ram,0x007e7332) */
/* WARNING: Removing unreachable block (ram,0x007e733a) */
/* WARNING: Removing unreachable block (ram,0x007e73d8) */
/* WARNING: Removing unreachable block (ram,0x007e7381) */
/* WARNING: Removing unreachable block (ram,0x007e780c) */
/* WARNING: Removing unreachable block (ram,0x007e7394) */
/* WARNING: Removing unreachable block (ram,0x007e73da) */
/* WARNING: Removing unreachable block (ram,0x007e7715) */
/* WARNING: Removing unreachable block (ram,0x007e771f) */
/* WARNING: Removing unreachable block (ram,0x007e772c) */
/* WARNING: Removing unreachable block (ram,0x007e7740) */
/* WARNING: Removing unreachable block (ram,0x007e7742) */
/* WARNING: Removing unreachable block (ram,0x007e7401) */
/* WARNING: Removing unreachable block (ram,0x007e7438) */
/* WARNING: Removing unreachable block (ram,0x007e743c) */
/* WARNING: Removing unreachable block (ram,0x007e7440) */
/* WARNING: Removing unreachable block (ram,0x007e7454) */
/* WARNING: Removing unreachable block (ram,0x007e7445) */
/* WARNING: Removing unreachable block (ram,0x007e7462) */
/* WARNING: Removing unreachable block (ram,0x007e7466) */
/* WARNING: Removing unreachable block (ram,0x007e746a) */
/* WARNING: Removing unreachable block (ram,0x007e7478) */
/* WARNING: Removing unreachable block (ram,0x007e746f) */
/* WARNING: Removing unreachable block (ram,0x007e747b) */
/* WARNING: Removing unreachable block (ram,0x007e7485) */
/* WARNING: Removing unreachable block (ram,0x007e7489) */
/* WARNING: Removing unreachable block (ram,0x007e748d) */
/* WARNING: Removing unreachable block (ram,0x007e749b) */
/* WARNING: Removing unreachable block (ram,0x007e7492) */
/* WARNING: Removing unreachable block (ram,0x007e749e) */
/* WARNING: Removing unreachable block (ram,0x007e74a6) */
/* WARNING: Removing unreachable block (ram,0x007e74aa) */
/* WARNING: Removing unreachable block (ram,0x007e74ae) */
/* WARNING: Removing unreachable block (ram,0x007e74ba) */
/* WARNING: Removing unreachable block (ram,0x007e74b3) */
/* WARNING: Removing unreachable block (ram,0x007e74bd) */
/* WARNING: Removing unreachable block (ram,0x007e74d0) */
/* WARNING: Removing unreachable block (ram,0x007e7514) */
/* WARNING: Removing unreachable block (ram,0x007e751f) */
/* WARNING: Removing unreachable block (ram,0x007e7526) */
/* WARNING: Removing unreachable block (ram,0x007e7530) */
/* WARNING: Removing unreachable block (ram,0x007e753b) */
/* WARNING: Removing unreachable block (ram,0x007e76b8) */
/* WARNING: Removing unreachable block (ram,0x007e755f) */
/* WARNING: Removing unreachable block (ram,0x007e758c) */
/* WARNING: Removing unreachable block (ram,0x007e7567) */
/* WARNING: Removing unreachable block (ram,0x007e75bd) */
/* WARNING: Removing unreachable block (ram,0x007e72e0) */
/* WARNING: Removing unreachable block (ram,0x007e72f4) */
/* WARNING: Removing unreachable block (ram,0x007e776b) */
/* WARNING: Removing unreachable block (ram,0x007e777b) */
/* WARNING: Removing unreachable block (ram,0x007e77c8) */
/* WARNING: Removing unreachable block (ram,0x007e77d8) */
/* WARNING: Removing unreachable block (ram,0x007e77de) */

uint FUN_007e7070(void)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 local_724 [452];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00b00a71;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar2 = *(int *)(DAT_00c71678 + 0x18300);
  iVar1 = (int)((*(float *)(*in_ECX + 0x33c) - 40.0) / 40.0 + 0.5);
  iVar3 = (int)((*(float *)(*in_ECX + 0x340) - 120.0) / 40.0 + 0.5);
  if ((((iVar1 < 0) || (*(int *)(iVar2 + 0xc) <= iVar1)) || (iVar3 < 0)) ||
     (((*(int *)(iVar2 + 0x10) <= iVar3 ||
       (uVar4 = iVar3 * *(int *)(iVar2 + 0xc) + iVar1, 0x1bf < uVar4)) ||
      (*(int *)(iVar2 + 0x76c + uVar4 * 4) != 1000)))) {
    local_8 = 1;
    uStack_7 = 0;
    FUN_007e8810();
    FUN_007e8750(0,0);
    puVar5 = (undefined4 *)(*(int *)(DAT_00c71678 + 0x18300) + 0x76c);
    puVar6 = local_724;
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

