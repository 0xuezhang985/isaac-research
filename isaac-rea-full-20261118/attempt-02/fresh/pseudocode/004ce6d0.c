/* Static decompiler output; not original source. Address 0x004ce6d0 */

void FUN_004ce6d0(void)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  char cVar5;
  byte *pbVar6;
  int in_ECX;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  bool bVar10;
  float fVar11;
  
  if (((*(float *)(in_ECX + 0x360) != DAT_00c7b640) || (*(float *)(in_ECX + 0x364) != DAT_00c7b644))
     && (*(int *)(in_ECX + 0xb64) != 0x10)) {
    fVar11 = *(float *)(in_ECX + 0x364);
    FUN_00499d60();
    for (fVar11 = fVar11 * -57.295776; fVar11 < 0.0; fVar11 = fVar11 + 360.0) {
    }
    for (; 360.0 <= fVar11; fVar11 = fVar11 - 360.0) {
    }
    uVar7 = (int)((fVar11 * 16.0) / 360.0 + 0.5) & 0x80000007;
    if ((int)uVar7 < 0) {
      uVar7 = (uVar7 - 1 | 0xfffffff8) + 1;
    }
    uVar2 = *(uint *)(in_ECX + 0xbc0);
    if (uVar2 != uVar7) {
      if (*(int *)(DAT_00c71678 + 0x264f8) - *(int *)(in_ECX + 0x328) < 2) {
        *(uint *)(in_ECX + 0xbc0) = uVar7;
      }
      else {
        iVar8 = uVar7 - uVar2;
        if (iVar8 < -4) {
          iVar8 = iVar8 + (-iVar8 - 5U & 0xfffffff8) + 8;
        }
        if (3 < iVar8) {
          iVar8 = iVar8 + (iVar8 + 4U >> 3) * -8;
        }
        uVar7 = uVar2 + 7;
        if (-1 < iVar8) {
          uVar7 = uVar2 + 1;
        }
        uVar7 = uVar7 & 0x80000007;
        if ((int)uVar7 < 0) {
          uVar7 = (uVar7 - 1 | 0xfffffff8) + 1;
        }
        *(uint *)(in_ECX + 0xbc0) = uVar7;
      }
    }
  }
  pbVar3 = (&PTR_s_Move1_00b1ee78)[*(int *)(in_ECX + 0xbc0)];
  if (*(int *)(in_ECX + 0xb64) == 0x10) {
    cVar5 = FUN_0040a5d0(pbVar3,1);
    if (((cVar5 != '\0') && (*(int *)(in_ECX + 0x7c) != 0)) &&
       (FUN_00408e00(), *(int *)(in_ECX + 0x7c) != 0)) {
      *(undefined1 *)(in_ECX + 0x8c) = 0;
      return;
    }
  }
  else {
    pbVar4 = *(byte **)(in_ECX + 0x7c);
    if (pbVar4 != (byte *)0x0) {
      pbVar6 = pbVar4;
      pbVar9 = pbVar3;
      if (0xf < *(uint *)(pbVar4 + 0x14)) {
        pbVar6 = *(byte **)pbVar4;
      }
      do {
        bVar1 = *pbVar6;
        bVar10 = bVar1 < *pbVar9;
        if (bVar1 != *pbVar9) {
LAB_004ce860:
          uVar7 = -(uint)bVar10 | 1;
          goto LAB_004ce865;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar6[1];
        bVar10 = bVar1 < pbVar9[1];
        if (bVar1 != pbVar9[1]) goto LAB_004ce860;
        pbVar6 = pbVar6 + 2;
        pbVar9 = pbVar9 + 2;
      } while (bVar1 != 0);
      uVar7 = 0;
LAB_004ce865:
      if (uVar7 == 0) {
        if (pbVar4[0x34] == 0) {
          return;
        }
        if (*(char *)(in_ECX + 0x8c) != '\0') {
          return;
        }
      }
    }
    cVar5 = FUN_0040a5d0(pbVar3,1);
    if (cVar5 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x8c) = 1;
    }
  }
  return;
}

