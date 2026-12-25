/* Static decompiler output; not original source. Address 0x005911b0 */

void FUN_005911b0(void)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  int in_ECX;
  char *pcVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  bool bVar12;
  undefined4 uVar13;
  undefined1 local_20 [4];
  float local_1c;
  float local_18;
  float *local_14;
  
  if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) == '\0')) {
    pbVar4 = *(byte **)(in_ECX + 0x7c);
    if (0xf < *(uint *)(pbVar4 + 0x14)) {
      pbVar4 = *(byte **)pbVar4;
    }
    pcVar8 = "Death";
    do {
      bVar1 = *pbVar4;
      bVar12 = bVar1 < (byte)*pcVar8;
      if (bVar1 != *pcVar8) {
LAB_00591217:
        uVar5 = -(uint)bVar12 | 1;
        goto LAB_0059121c;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar4[1];
      bVar12 = bVar1 < (byte)pcVar8[1];
      if (bVar1 != pcVar8[1]) goto LAB_00591217;
      pbVar4 = pbVar4 + 2;
      pcVar8 = pcVar8 + 2;
    } while (bVar1 != 0);
    uVar5 = 0;
LAB_0059121c:
    if (uVar5 == 0) {
      uVar5 = 0;
      local_14 = *(float **)(DAT_00c71678 + 0x18300);
      if (*(int *)((int)local_14 + 0x1264) != 0) {
        piVar11 = *(int **)((int)local_14 + 0x125c);
        do {
          iVar6 = *piVar11;
          if ((*(int *)(iVar6 + 0x28) == 3) && (*(int *)(iVar6 + 0x410) == *(int *)(in_ECX + 0xf40))
             ) {
            uVar2 = *(uint *)(iVar6 + 0x2c);
            local_1c = (float)(uVar2 & 0xffff);
            if ((uVar2 == 0x29) || (uVar2 == 0x28)) {
              *(short *)(in_ECX + 0xba6) = (short)uVar2;
              *(uint *)(in_ECX + 0x168) = *(uint *)(in_ECX + 0x168) | 0x11;
              *(undefined1 *)(in_ECX + 0x173) = 0;
              *(undefined4 *)(in_ECX + 0xb64) = 0x10;
              *(undefined4 *)(in_ECX + 0x188) = 0;
              *(undefined1 *)(in_ECX + 0x3b0) = 1;
              *(undefined4 *)(in_ECX + 0x16c) = *(undefined4 *)(in_ECX + 0x16c);
              if ((short)uVar2 == 0x51) {
                iVar6 = FUN_00770ca0(0x51,1);
                if (0 < iVar6) {
                  FUN_0078f840(0x51,0,0,1);
                }
                uVar13 = 0x51;
              }
              else {
                iVar6 = FUN_00770ca0(0xb,1);
                if (0 < iVar6) {
                  FUN_0078f840(0xb,0,0,1);
                }
                uVar13 = 0xb;
              }
              FUN_007ab380(uVar13,"Pickup","PlayerPickupSparkle");
              break;
            }
          }
          uVar5 = uVar5 + 1;
          piVar11 = piVar11 + 1;
        } while (uVar5 < *(uint *)((int)local_14 + 0x1264));
      }
      if (*(char *)(in_ECX + 0x173) != '\0') {
        local_14 = (float *)(in_ECX + 0x33c);
        iVar6 = FUN_00428b20(0x388,1,local_14,&DAT_00c7b640,0,0,*(undefined4 *)(in_ECX + 0x3ec));
        local_1c = *local_14;
        local_18 = local_14[1];
        iVar10 = (int)((local_1c - 40.0) / 40.0 + 0.5);
        iVar9 = (int)((local_18 - 120.0) / 40.0 + 0.5);
        if ((((iVar10 < 0) ||
             (iVar3 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc), iVar3 <= iVar10)) ||
            (iVar9 < 0)) || (*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x10) <= iVar9)) {
          iVar10 = -1;
        }
        else {
          iVar10 = iVar3 * iVar9 + iVar10;
        }
        iVar10 = FUN_007f0800(iVar10);
        if (iVar10 == 0) {
          *(float *)(iVar6 + 0x334) = local_1c;
          *(float *)(iVar6 + 0x338) = local_18;
          return;
        }
        puVar7 = (undefined4 *)FUN_00813520(local_20,local_14,0x42700000,0,0,0);
        uVar13 = puVar7[1];
        *(undefined4 *)(iVar6 + 0x334) = *puVar7;
        *(undefined4 *)(iVar6 + 0x338) = uVar13;
      }
    }
  }
  return;
}

