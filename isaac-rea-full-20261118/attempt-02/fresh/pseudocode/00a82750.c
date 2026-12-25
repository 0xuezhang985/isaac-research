/* Static decompiler output; not original source. Address 0x00a82750 */

char * FUN_00a82750(void)

{
  undefined4 in_ECX;
  
  switch(in_ECX) {
  case 0x3000:
    return "Success";
  case 0x3001:
    return "EGL is not or could not be initialized";
  case 0x3002:
    return "EGL cannot access a requested resource";
  case 0x3003:
    return "EGL failed to allocate resources for the requested operation";
  case 0x3004:
    return "An unrecognized attribute or attribute value was passed in the attribute list";
  case 0x3005:
    return "An EGLConfig argument does not name a valid EGL frame buffer configuration";
  case 0x3006:
    return "An EGLContext argument does not name a valid EGL rendering context";
  case 0x3007:
    return 
    "The current surface of the calling thread is a window, pixel buffer or pixmap that is no longer valid"
    ;
  case 0x3008:
    return "An EGLDisplay argument does not name a valid EGL display connection";
  case 0x3009:
    return "Arguments are inconsistent";
  case 0x300a:
    return "A NativePixmapType argument does not refer to a valid native pixmap";
  case 0x300b:
    return "A NativeWindowType argument does not refer to a valid native window";
  case 0x300c:
    return "One or more argument values are invalid";
  case 0x300d:
    return "An EGLSurface argument does not name a valid surface configured for GL rendering";
  case 0x300e:
    return "The application must destroy all contexts and reinitialise";
  default:
    return "ERROR: UNKNOWN EGL ERROR";
  }
}

