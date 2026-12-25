/* Static decompiler output; not original source. Address 0x00aadd10 */

uint epoxy_has_wgl_extension(undefined4 param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  uint uVar3;
  
                    /* 0x6add10  3086  epoxy_has_wgl_extension */
  pcVar1 = (code *)(*(code *)epoxy_wglGetProcAddress)("wglGetExtensionsStringARB");
  if (pcVar1 == (code *)0x0) {
    uVar2 = __acrt_iob_func(2,
                            "Implementation unexpectedly missing WGL_ARB_extensions_string.  Probably a libepoxy bug.\n"
                           );
    uVar3 = FUN_008c5d50(uVar2);
    return uVar3 & 0xffffff00;
  }
  (*pcVar1)(param_1);
  uVar3 = FUN_00a62620();
  return uVar3;
}

