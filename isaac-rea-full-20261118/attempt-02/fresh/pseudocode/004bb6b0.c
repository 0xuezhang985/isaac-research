/* Static decompiler output; not original source. Address 0x004bb6b0 */

undefined4 FUN_004bb6b0(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int in_ECX;
  uint uVar6;
  int iVar7;
  undefined1 *puVar8;
  float local_c;
  float local_8;
  
  iVar2 = *(int *)(DAT_00c71678 + 0x18300);
  iVar7 = (int)((*(float *)(in_ECX + 0x334) - 40.0) / 40.0 + 0.5);
  if ((((-1 < iVar7) && (iVar7 < *(int *)(iVar2 + 0xc))) &&
      (iVar3 = (int)((*(float *)(in_ECX + 0x338) - 120.0) / 40.0 + 0.5), -1 < iVar3)) &&
     (((iVar3 < *(int *)(iVar2 + 0x10) &&
       (uVar6 = *(int *)(iVar2 + 0xc) * iVar3 + iVar7, uVar6 < 0x1c0)) &&
      (bVar1 = *(byte *)(uVar6 + 0x746c + iVar2), bVar1 != 0xff)))) {
    if ((bVar1 & 0x40) == 0) {
      if ((bVar1 & 0x10) == 0) {
        uVar4 = bVar1 >> 5 & 1;
      }
      else {
        uVar4 = 0xffffffff;
      }
    }
    else {
      uVar4 = 0;
    }
    if (uVar4 != 0) {
      if ((*(byte *)(uVar6 + 0x746c + iVar2) & 0xf) == 0) {
        if ((int)uVar4 < 0) {
          puVar8 = &DAT_bf800000;
        }
        else {
          puVar8 = (undefined1 *)0x3f800000;
        }
        local_c = (float)puVar8 * 40.0 + *(float *)(in_ECX + 0x334);
        local_8 = *(float *)(in_ECX + 0x338) + 0.0;
        uVar5 = FUN_00812c90(&local_c);
        return uVar5;
      }
      if ((int)uVar4 < 0) {
        puVar8 = &DAT_bf800000;
      }
      else {
        puVar8 = (undefined1 *)0x3f800000;
      }
      local_c = *(float *)(in_ECX + 0x334) + 0.0;
      local_8 = (float)puVar8 * 40.0 + *(float *)(in_ECX + 0x338);
      uVar5 = FUN_00812c90(&local_c);
      return uVar5;
    }
  }
  return 0xffffffff;
}

