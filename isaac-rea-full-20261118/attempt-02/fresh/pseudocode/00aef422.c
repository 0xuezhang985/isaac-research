/* Static decompiler output; not original source. Address 0x00aef422 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___scrt_initialize_onexit_tables
   
   Library: Visual Studio 2019 Release */

undefined4 ___scrt_initialize_onexit_tables(int param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (DAT_00c712e1 != '\0') {
    return 1;
  }
  if ((param_1 != 0) && (param_1 != 1)) {
    FUN_00af0244(5);
    pcVar1 = (code *)swi(3);
    uVar3 = (*pcVar1)();
    return uVar3;
  }
  iVar2 = ___scrt_is_ucrt_dll_in_use();
  if ((iVar2 == 0) || (param_1 != 0)) {
    DAT_00c712e4 = 0xffffffff;
    _DAT_00c712e8 = 0xffffffff;
    _DAT_00c712ec = 0xffffffff;
    _DAT_00c712f0 = 0xffffffff;
    _DAT_00c712f4 = 0xffffffff;
    _DAT_00c712f8 = 0xffffffff;
LAB_00aef495:
    DAT_00c712e1 = '\x01';
    uVar3 = 1;
  }
  else {
    iVar2 = initialize_onexit_table(&DAT_00c712e4);
    if (iVar2 == 0) {
      iVar2 = initialize_onexit_table(&DAT_00c712f0);
      if (iVar2 == 0) goto LAB_00aef495;
    }
    uVar3 = 0;
  }
  return uVar3;
}

