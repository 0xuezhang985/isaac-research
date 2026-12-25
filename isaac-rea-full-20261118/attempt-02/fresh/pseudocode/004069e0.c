/* Static decompiler output; not original source. Address 0x004069e0 */

void FUN_004069e0(void)

{
  uint uVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  
  uVar1 = 0;
  do {
    dVar2 = ((double)(int)uVar1 + (double)(&DAT_00bacb00)[-((int)uVar1 >> 0x1f)]) / 6144.0;
    dVar2 = ((dVar2 + dVar2) - 1.0) * 3.0;
    dVar4 = dVar2 * 3.141592653589793;
    if (dVar2 == 0.0) {
      dVar2 = 1.0;
    }
    else {
      if (3.0 < ABS(dVar2)) {
        _wassert(L"CLOWNRESAMPLER_FABS(x) <= kernel_radius",
                 L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Core\\External\\clownresampler.h"
                 ,0x3f8);
      }
      dVar2 = dVar4 / 3.0;
      libm_sse2_sin_precise();
      dVar3 = dVar4;
      libm_sse2_sin_precise();
      dVar2 = (dVar2 * dVar3) / ((dVar4 / 3.0) * dVar4);
    }
    (&DAT_00c95a90)[uVar1] = (int)(dVar2 * 65536.0);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x1800);
  return;
}

