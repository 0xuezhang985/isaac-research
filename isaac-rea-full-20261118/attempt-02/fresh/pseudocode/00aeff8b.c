/* Static decompiler output; not original source. Address 0x00aeff8b */

/* WARNING: Removing unreachable block (ram,0x00aefff9) */
/* WARNING: Removing unreachable block (ram,0x00aeffbe) */
/* WARNING: Removing unreachable block (ram,0x00af0070) */

undefined4 FUN_00aeff8b(void)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  undefined8 uVar4;
  BOOL BVar5;
  uint uVar6;
  uint uVar7;
  uint in_XCR0;
  uint local_18;
  uint local_14;
  
  DAT_00c7162c = 0;
  DAT_00bf93a0 = DAT_00bf93a0 | 1;
  BVar5 = IsProcessorFeaturePresent(10);
  uVar6 = DAT_00bf93a0;
  if (BVar5 != 0) {
    piVar1 = (int *)cpuid_basic_info(0);
    puVar2 = (uint *)cpuid_Version_info(1);
    uVar7 = puVar2[3];
    if (((piVar1[1] == 0x756e6547 && piVar1[3] == 0x6c65746e) && piVar1[2] == 0x49656e69) &&
       (((((uVar6 = *puVar2 & 0xfff3ff0, uVar6 == 0x106c0 || (uVar6 == 0x20660)) ||
          (uVar6 == 0x20670)) || ((uVar6 == 0x30650 || (uVar6 == 0x30660)))) || (uVar6 == 0x30670)))
       ) {
      DAT_00c71630 = DAT_00c71630 | 1;
    }
    if (*piVar1 < 7) {
      local_14 = 0;
    }
    else {
      iVar3 = cpuid_Extended_Feature_Enumeration_info(7);
      local_14 = *(uint *)(iVar3 + 4);
      if ((local_14 & 0x200) != 0) {
        DAT_00c71630 = DAT_00c71630 | 2;
      }
    }
    DAT_00c7162c = 1;
    uVar6 = DAT_00bf93a0 | 2;
    if ((uVar7 & 0x100000) != 0) {
      uVar6 = DAT_00bf93a0 | 6;
      DAT_00c7162c = 2;
      if (((uVar7 & 0x8000000) != 0) && ((uVar7 & 0x10000000) != 0)) {
        uVar4 = xinuse(0);
        local_18 = in_XCR0 & (uint)uVar4;
        if ((local_18 & 6) == 6) {
          DAT_00c7162c = 3;
          uVar6 = DAT_00bf93a0 | 0xe;
          if ((local_14 & 0x20) != 0) {
            DAT_00c7162c = 5;
            uVar6 = DAT_00bf93a0 | 0x2e;
            if (((local_14 & 0xd0030000) == 0xd0030000) && ((local_18 & 0xe0) == 0xe0)) {
              DAT_00bf93a0 = DAT_00bf93a0 | 0x6e;
              DAT_00c7162c = 6;
              uVar6 = DAT_00bf93a0;
            }
          }
        }
      }
    }
  }
  DAT_00bf93a0 = uVar6;
  return 0;
}

