/* Static decompiler output; not original source. Address 0x00a26000 */

void FUN_00a26000(void)

{
  int in_ECX;
  double in_XMM1_Qa;
  double in_XMM2_Qa;
  
  if (in_ECX == 0) {
    _wassert(L"window != NULL",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\input.c"
             ,0x177);
  }
  if (in_XMM1_Qa <= -3.4028234663852886e+38) {
    _wassert(L"xpos > -FLT_MAX",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\input.c"
             ,0x178);
  }
  if (3.4028234663852886e+38 <= in_XMM1_Qa) {
    _wassert(L"xpos < FLT_MAX",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\input.c"
             ,0x179);
  }
  if (in_XMM2_Qa <= -3.4028234663852886e+38) {
    _wassert(L"ypos > -FLT_MAX",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\input.c"
             ,0x17a);
  }
  if (3.4028234663852886e+38 <= in_XMM2_Qa) {
    _wassert(L"ypos < FLT_MAX",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\input.c"
             ,0x17b);
  }
  if ((*(double *)(in_ECX + 0x1e0) != in_XMM1_Qa) || (*(double *)(in_ECX + 0x1e8) != in_XMM2_Qa)) {
    *(double *)(in_ECX + 0x1e0) = in_XMM1_Qa;
    *(double *)(in_ECX + 0x1e8) = in_XMM2_Qa;
    if (*(code **)(in_ECX + 0x298) != (code *)0x0) {
      (**(code **)(in_ECX + 0x298))();
    }
  }
  return;
}

