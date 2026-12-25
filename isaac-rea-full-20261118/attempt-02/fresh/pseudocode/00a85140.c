/* Static decompiler output; not original source. Address 0x00a85140 */

uint FUN_00a85140(int param_1,byte *param_2,int param_3)

{
  byte *pbVar1;
  uint *puVar2;
  uint uVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  uint local_c;
  
  uVar12 = 0;
  pbVar1 = param_2 + param_3;
  local_c = 0;
  uVar11 = 0;
  cVar4 = '\0';
  uVar3 = (uint)*param_2;
  do {
    param_2 = param_2 + 1;
    if (param_2 == pbVar1) {
      bVar7 = (byte)DAT_00c7de50[1];
      bVar6 = cVar4 + bVar7;
      uVar11 = (1 << (bVar7 & 0x1f)) - 1U & uVar3 | local_c << (bVar7 & 0x1f);
      while (7 < bVar6) {
        bVar6 = bVar6 - 8;
        *(char *)(uVar12 + param_1) = (char)(uVar11 >> (bVar6 & 0x1f));
        uVar12 = uVar12 + 1;
      }
      if (uVar12 < (uint)(param_3 * 2)) {
        if (bVar6 != 0) {
          *(byte *)(uVar12 + param_1) =
               (('\x01' << (bVar6 & 0x1f)) - 1U & (byte)uVar11) << (8 - bVar6 & 0x1f);
          return uVar12 + 1;
        }
      }
      else {
        FUN_00a112c0(1,"ERROR! Cannot flush BitBuffer, not enough space left.\n");
      }
      return uVar12;
    }
    bVar7 = *param_2;
    cVar4 = (char)uVar11;
    uVar11 = (uint)CONCAT11(bVar7,cVar4);
    if (uVar3 != 0xffffffff) {
      uVar8 = DAT_00c7de50[2];
      for (uVar9 = *(uint *)(uVar8 + 4 + uVar3 * 0x10); uVar9 != 0xffffffff;
          uVar9 = *(uint *)(uVar8 + 8 + uVar9 * 0x10)) {
        if (*(byte *)(uVar8 + 0xc + uVar9 * 0x10) == bVar7) goto LAB_00a85289;
      }
    }
    bVar6 = (byte)DAT_00c7de50[1];
    bVar5 = cVar4 + bVar6;
    uVar11 = (uint)CONCAT11(bVar7,bVar5);
    local_c = local_c << (bVar6 & 0x1f) | (1 << (bVar6 & 0x1f)) - 1U & uVar3;
    puVar2 = DAT_00c7de50;
    while (DAT_00c7de50 = puVar2, 7 < bVar5) {
      bVar5 = (char)uVar11 - 8;
      uVar11 = CONCAT31((int3)(uVar11 >> 8),bVar5);
      *(char *)(uVar12 + param_1) = (char)(local_c >> (bVar5 & 0x1f));
      uVar12 = uVar12 + 1;
      puVar2 = DAT_00c7de50;
    }
    uVar8 = puVar2[1];
    uVar9 = *puVar2;
    if ((uint)(1 << ((byte)uVar8 & 0x1f)) <= uVar9) {
      do {
        uVar8 = uVar8 + 1;
      } while ((uint)(1 << ((byte)uVar8 & 0x1f)) <= uVar9);
      puVar2[1] = uVar8;
    }
    bVar7 = (byte)(uVar11 >> 8);
    if ((uVar3 != 0xffffffff) && (uVar9 < 0x1000)) {
      puVar13 = (uint *)(uVar9 * 0x10 + puVar2[2]);
      iVar10 = uVar3 * 0x10 + puVar2[2];
      *(byte *)(puVar13 + 3) = bVar7;
      *puVar13 = uVar3;
      puVar13[1] = 0xffffffff;
      puVar13[2] = *(uint *)(iVar10 + 4);
      *(uint *)(iVar10 + 4) = *puVar2;
      *puVar2 = *puVar2 + 1;
      uVar9 = *puVar2;
    }
    if (0xfff < uVar9) {
      iVar10 = 0;
      do {
        *(undefined4 *)(iVar10 + 4 + puVar2[2]) = 0xffffffff;
        iVar10 = iVar10 + 0x10;
      } while (iVar10 < 0x1000);
      *puVar2 = 0x100;
      puVar2[1] = 8;
    }
    uVar9 = (uint)bVar7;
LAB_00a85289:
    cVar4 = (char)uVar11;
    uVar3 = uVar9;
  } while( true );
}

