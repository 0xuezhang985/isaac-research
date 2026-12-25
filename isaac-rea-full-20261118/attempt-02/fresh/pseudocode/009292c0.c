/* Static decompiler output; not original source. Address 0x009292c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_009292c0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  tm *ptVar5;
  undefined4 uVar6;
  __time64_t local_51c;
  undefined1 local_514 [1280];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0a9c0;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (*(int *)(DAT_00c7169c + 0x4b3d8) == *(int *)(DAT_00c7169c + 0x4b3dc)) {
    local_14 = uVar4;
    local_51c = _time64((__time64_t *)0x0);
    ptVar5 = _localtime64(&local_51c);
    iVar1 = ptVar5->tm_year;
    iVar2 = ptVar5->tm_mon;
    iVar3 = ptVar5->tm_mday;
    uVar6 = FUN_00929240(uVar4);
    FUN_00420a80(&DAT_00c93e50,"%s/save_backups/",&DAT_00c72a28);
    FUN_0041e420(local_514,0x500,"%s%d.%s",&DAT_00c93e50,
                 (iVar2 + iVar1 * 100 + 0x2e631) * 100 + iVar3,uVar6);
    local_8 = 0;
    FUN_00a648b0(0,0);
    local_8 = 0xffffffff;
    FUN_009293d0(local_514);
  }
  ExceptionList = local_10;
  return;
}

