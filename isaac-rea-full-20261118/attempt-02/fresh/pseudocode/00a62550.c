/* Static decompiler output; not original source. Address 0x00a62550 */

bool epoxy_is_desktop_gl(void)

{
  char *_Str2;
  int iVar1;
  
                    /* 0x662550  3087  epoxy_is_desktop_gl */
  if (DAT_00c7de6c == 0) {
    _Str2 = (char *)(*(code *)epoxy_glGetString)(0x1f02);
    if (_Str2 != (char *)0x0) {
      iVar1 = strncmp("OpenGL ES",_Str2,9);
      return iVar1 != 0;
    }
  }
  return true;
}

