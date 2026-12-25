/* Static decompiler output; not original source. Address 0x00aeb4d0 */

/* WARNING: Removing unreachable block (ram,0x00aeb51e) */

ulonglong FUN_00aeb4d0(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 in_EDX;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  
  iVar2 = DAT_00c71240;
  uVar1 = DAT_00c71180;
  puVar4 = (undefined4 *)0x0;
  if (DAT_00c71180 != 0) {
    puVar4 = &DAT_00c71180;
    LOCK();
    DAT_00c71180 = 0;
    UNLOCK();
    if (uVar1 != 0) {
      uVar5 = uVar1;
      if ((DAT_00c711c0 & 0xffc00000) == 0) {
        LOCK();
        DAT_00c711c0 = DAT_00c711c0 + 1 & 0x3fffff | uVar1;
        UNLOCK();
        LOCK();
        DAT_00c71200 = DAT_00c71200 + DAT_00c71240;
        UNLOCK();
        LOCK();
        DAT_00c71240 = 0;
        UNLOCK();
        return CONCAT44(iVar2,0xc71201);
      }
      do {
        uVar6 = uVar5;
        uVar5 = *(uint *)(uVar6 + 0x40);
        uVar7 = DAT_00c711c0;
      } while (*(uint *)(uVar6 + 0x40) != 0);
      do {
        iVar2 = DAT_00c71240;
        *(uint *)(uVar6 + 0x40) = uVar7 & 0xffc00000;
        LOCK();
        uVar5 = uVar7;
        uVar3 = uVar7 + 1 & 0x3fffff | uVar1;
        if (uVar7 != DAT_00c711c0) {
          uVar5 = DAT_00c711c0;
          uVar3 = DAT_00c711c0;
        }
        DAT_00c711c0 = uVar3;
        UNLOCK();
        bVar8 = uVar5 != uVar7;
        uVar7 = uVar5;
      } while (bVar8);
      LOCK();
      DAT_00c71200 = DAT_00c71200 + iVar2;
      UNLOCK();
      LOCK();
      DAT_00c71240 = DAT_00c71240 - iVar2;
      UNLOCK();
      return CONCAT44(uVar6,0xc71201);
    }
  }
  return CONCAT44(in_EDX,puVar4) & 0xffffffffffffff00;
}

