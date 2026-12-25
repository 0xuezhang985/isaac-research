/* Static decompiler output; not original source. Address 0x00aef3e9 */

/* Library Function - Single Match
    ___scrt_initialize_crt
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

undefined1 ___scrt_initialize_crt(int param_1)

{
  char cVar1;
  
  if (param_1 == 0) {
    DAT_00c712e0 = 1;
  }
  FUN_00aeff8b();
  cVar1 = FUN_00709c30();
  if (cVar1 != '\0') {
    cVar1 = FUN_00709c30();
    if (cVar1 != '\0') {
      return 1;
    }
    FUN_00709c30(0);
  }
  return 0;
}

