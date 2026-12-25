/* Static decompiler output; not original source. Address 0x00acdf70 */

/* WARNING: Removing unreachable block (ram,0x00acdfd9) */
/* WARNING: Removing unreachable block (ram,0x00acdfb4) */
/* WARNING: Removing unreachable block (ram,0x00acdf8c) */
/* WARNING: Removing unreachable block (ram,0x00ace25d) */

uint FUN_00acdf70(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  byte bVar5;
  bool bVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  byte in_XCR0;
  
  piVar1 = (int *)cpuid_basic_info(0);
  uVar10 = 0;
  iVar2 = cpuid_Version_info(1);
  uVar8 = *(uint *)(iVar2 + 0xc);
  if (6 < *piVar1) {
    iVar3 = cpuid_Extended_Feature_Enumeration_info(7);
    uVar10 = *(uint *)(iVar3 + 4);
  }
  uVar9 = (((*(uint *)(iVar2 + 8) & 0x4000000 | 0x2000000) >> 9 | uVar8 & 0x180000) >> 9 |
          uVar8 & 0x200) >> 3 | (uVar10 & 0x200) << 2;
  if ((uVar8 & 0x1c000000) == 0x1c000000) {
    uVar4 = xinuse(0);
    bVar5 = in_XCR0 & (byte)uVar4;
    if (((bVar5 & 6) == 6) &&
       (uVar9 = uVar9 | (uVar8 & 0x20000000 | 0x1000000) >> 0xf | (uVar10 & 0x20) << 5 |
                        uVar8 & 0x1000, (bVar5 & 0xe0) == 0xe0)) {
      uVar9 = uVar9 | uVar10 >> 0x11 & 0x2000;
    }
  }
  pcVar7 = getenv("LIBYUV_DISABLE_X86");
  if ((pcVar7 == (char *)0x0) || (*pcVar7 == '0')) {
    bVar6 = false;
  }
  else {
    bVar6 = true;
  }
  uVar8 = uVar9 & 0xffffffef;
  if (!bVar6) {
    uVar8 = uVar9;
  }
  pcVar7 = getenv("LIBYUV_DISABLE_SSE2");
  if ((pcVar7 == (char *)0x0) || (*pcVar7 == '0')) {
    bVar6 = false;
  }
  else {
    bVar6 = true;
  }
  uVar10 = uVar8 & 0xffffffdf;
  if (!bVar6) {
    uVar10 = uVar8;
  }
  pcVar7 = getenv("LIBYUV_DISABLE_SSSE3");
  if ((pcVar7 == (char *)0x0) || (*pcVar7 == '0')) {
    bVar6 = false;
  }
  else {
    bVar6 = true;
  }
  uVar8 = uVar10 & 0xffffffbf;
  if (!bVar6) {
    uVar8 = uVar10;
  }
  pcVar7 = getenv("LIBYUV_DISABLE_SSE41");
  if ((pcVar7 == (char *)0x0) || (*pcVar7 == '0')) {
    bVar6 = false;
  }
  else {
    bVar6 = true;
  }
  uVar10 = uVar8 & 0xffffff7f;
  if (!bVar6) {
    uVar10 = uVar8;
  }
  pcVar7 = getenv("LIBYUV_DISABLE_SSE42");
  if ((pcVar7 == (char *)0x0) || (*pcVar7 == '0')) {
    bVar6 = false;
  }
  else {
    bVar6 = true;
  }
  uVar8 = uVar10 & 0xfffffeff;
  if (!bVar6) {
    uVar8 = uVar10;
  }
  pcVar7 = getenv("LIBYUV_DISABLE_AVX");
  if ((pcVar7 == (char *)0x0) || (*pcVar7 == '0')) {
    bVar6 = false;
  }
  else {
    bVar6 = true;
  }
  uVar10 = uVar8 & 0xfffffdff;
  if (!bVar6) {
    uVar10 = uVar8;
  }
  pcVar7 = getenv("LIBYUV_DISABLE_AVX2");
  if ((pcVar7 == (char *)0x0) || (*pcVar7 == '0')) {
    bVar6 = false;
  }
  else {
    bVar6 = true;
  }
  uVar8 = uVar10 & 0xfffffbff;
  if (!bVar6) {
    uVar8 = uVar10;
  }
  pcVar7 = getenv("LIBYUV_DISABLE_ERMS");
  if ((pcVar7 == (char *)0x0) || (*pcVar7 == '0')) {
    bVar6 = false;
  }
  else {
    bVar6 = true;
  }
  uVar10 = uVar8 & 0xfffff7ff;
  if (!bVar6) {
    uVar10 = uVar8;
  }
  pcVar7 = getenv("LIBYUV_DISABLE_FMA3");
  if ((pcVar7 == (char *)0x0) || (*pcVar7 == '0')) {
    bVar6 = false;
  }
  else {
    bVar6 = true;
  }
  uVar8 = uVar10 & 0xffffefff;
  if (!bVar6) {
    uVar8 = uVar10;
  }
  pcVar7 = getenv("LIBYUV_DISABLE_AVX3");
  if ((pcVar7 == (char *)0x0) || (*pcVar7 == '0')) {
    bVar6 = false;
  }
  else {
    bVar6 = true;
  }
  uVar10 = uVar8 & 0xffffdfff;
  if (!bVar6) {
    uVar10 = uVar8;
  }
  pcVar7 = getenv("LIBYUV_DISABLE_F16C");
  if ((pcVar7 == (char *)0x0) || (*pcVar7 == '0')) {
    bVar6 = false;
  }
  else {
    bVar6 = true;
  }
  uVar8 = uVar10 & 0xffffbfff;
  if (!bVar6) {
    uVar8 = uVar10;
  }
  pcVar7 = getenv("LIBYUV_DISABLE_ASM");
  if ((pcVar7 != (char *)0x0) && (*pcVar7 != '0')) {
    return 1;
  }
  return uVar8 | 1;
}

