/* Static decompiler output; not original source. Address 0x00a79f40 */

undefined4 FUN_00a79f40(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int *in_ECX;
  
  iVar1 = FUN_00a79ef0();
  in_ECX[7] = iVar1;
  uVar2 = FUN_00a79ef0();
  uVar3 = FUN_00a79ef0();
  if (0xfffffff < uVar2) {
    return 0;
  }
  uVar4 = uVar2 * 3 + 0xffff >> 0x10;
  in_ECX[1] = uVar4;
  uVar4 = uVar4 * 0x10000 + uVar2 * -3;
  *in_ECX = uVar2 * 3;
  in_ECX[2] = uVar4;
  if (0xffff < uVar4) {
    _wassert(L"configuration->stretched_kernel_radius_delta < CLOWNRESAMPLER_TO_FIXED_POINT_FROM_INTEGER(1)"
             ,L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Core\\External\\clownresampler.h",
             0x445);
  }
  in_ECX[3] = (uVar3 & 0x3fffff) >> 6;
  return 1;
}

