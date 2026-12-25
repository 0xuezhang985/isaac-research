/* Static decompiler output; not original source. Address 0x00a25e20 */

void FUN_00a25e20(void)

{
  int in_ECX;
  double in_XMM1_Qa;
  double in_XMM2_Qa;
  
  if (in_ECX == 0) {
    _wassert(L"window != NULL",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\input.c"
             ,0x14f);
  }
  if (in_XMM1_Qa <= -3.4028234663852886e+38) {
    _wassert(L"xoffset > -FLT_MAX",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\input.c"
             ,0x150);
  }
  if (3.4028234663852886e+38 <= in_XMM1_Qa) {
    _wassert(L"xoffset < FLT_MAX",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\input.c"
             ,0x151);
  }
  if (in_XMM2_Qa <= -3.4028234663852886e+38) {
    _wassert(L"yoffset > -FLT_MAX",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\input.c"
             ,0x152);
  }
  if (3.4028234663852886e+38 <= in_XMM2_Qa) {
    _wassert(L"yoffset < FLT_MAX",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\input.c"
             ,0x153);
  }
  if (*(code **)(in_ECX + 0x2a0) != (code *)0x0) {
    (**(code **)(in_ECX + 0x2a0))();
  }
  return;
}

