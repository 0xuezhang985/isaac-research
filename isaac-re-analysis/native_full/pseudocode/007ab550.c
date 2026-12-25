/* Static decompiler output; not original source. Address 0x007ab550 */

void FUN_007ab550(uint param_1,undefined4 param_2,byte *param_3)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  char cVar5;
  byte *pbVar6;
  uint uVar7;
  int in_ECX;
  undefined4 extraout_ECX;
  byte *pbVar8;
  bool bVar9;
  undefined4 local_1c;
  int local_18;
  undefined1 local_14 [8];
  int local_c;
  
  if (*(int *)(DAT_00c7169c + 0x2a414) - *(int *)(DAT_00c7169c + 0x2a410) >> 2 <=
      (int)(param_1 & 0x7fff)) {
    return;
  }
  iVar2 = *(int *)(*(int *)(DAT_00c7169c + 0x2a410) + (param_1 & 0x7fff) * 4);
  if (iVar2 == 0) {
    return;
  }
  local_18 = in_ECX;
  FUN_00407f10();
  iVar4 = DAT_00c7169c;
  local_1c = 0x506400;
  _Find_lower_bound<>(local_14,&local_1c);
  if (((*(char *)(local_c + 0xd) == '\0') && (*(uint *)(local_c + 0x10) < 0x506401)) &&
     (local_c != *(int *)(iVar4 + 0x2a670))) {
    local_c = local_c + 0x18;
  }
  else {
    local_c = FUN_00694fb0(5,0,0);
  }
  FUN_0040bd50(local_c + 0x74,0);
  FUN_0040bf30(1,iVar2 + 0x38);
  FUN_0040c000(extraout_ECX);
  pbVar3 = *(byte **)(in_ECX + 0x102c);
  if (pbVar3 != (byte *)0x0) {
    pbVar6 = pbVar3;
    pbVar8 = param_3;
    if (0xf < *(uint *)(pbVar3 + 0x14)) {
      pbVar6 = *(byte **)pbVar3;
    }
    do {
      bVar1 = *pbVar6;
      bVar9 = bVar1 < *pbVar8;
      if (bVar1 != *pbVar8) {
LAB_007ab650:
        uVar7 = -(uint)bVar9 | 1;
        goto LAB_007ab655;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar6[1];
      bVar9 = bVar1 < pbVar8[1];
      if (bVar1 != pbVar8[1]) goto LAB_007ab650;
      pbVar6 = pbVar6 + 2;
      pbVar8 = pbVar8 + 2;
    } while (bVar1 != 0);
    uVar7 = 0;
LAB_007ab655:
    if ((uVar7 == 0) && ((pbVar3[0x34] == 0 || (*(char *)(in_ECX + 0x103c) != '\0'))))
    goto LAB_007ab67d;
  }
  cVar5 = FUN_0040a5d0(param_3,1);
  if (cVar5 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x103c) = 1;
  }
LAB_007ab67d:
  *(undefined4 *)(local_18 + 0x108c) = 0;
  *(undefined4 *)(local_18 + 0x1090) = 0xc0800000;
  FUN_007abe90(param_2);
  return;
}

