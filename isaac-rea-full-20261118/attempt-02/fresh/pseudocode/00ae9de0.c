/* Static decompiler output; not original source. Address 0x00ae9de0 */

/* WARNING: Removing unreachable block (ram,0x00ae9e36) */

void FUN_00ae9de0(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00b15150;
  local_10 = ExceptionList;
  if (DAT_00c6a070 == '\0') {
    ExceptionList = &local_10;
    FUN_00ae7930("process init: 0x%zx\n",&ExceptionList);
    DAT_00c6a070 = '\x01';
    FUN_00ae9d90();
    iVar2 = cpuid_Extended_Feature_Enumeration_info(7);
    DAT_00c6a080 = (byte)(*(uint *)(iVar2 + 8) >> 4) & 1;
    FUN_00ae8670();
    FUN_00ae9cc0();
    FUN_00ae7930("secure level: %d\n",0);
    FUN_00ae9f10();
    FlsSetValue(DAT_00bf92e8,(PVOID)0x0);
    FUN_00aeefd0();
    cVar1 = FUN_00ae8090(7);
    if (cVar1 != '\0') {
      iVar2 = FUN_00ae8040(7,0,0x20000);
      iVar3 = FUN_00ae8000(8);
      if (iVar3 == -1) {
        FUN_00ae6230(iVar2,0,iVar2 * 500);
      }
      else {
        FUN_00ae5fd0(iVar2,iVar3);
      }
    }
    cVar1 = FUN_00ae8090(9);
    if ((cVar1 != '\0') && (iVar2 = FUN_00ae8000(9), 0 < iVar2)) {
      FUN_00ae6300(iVar2 << 10,1,1);
    }
  }
  ExceptionList = local_10;
  return;
}

