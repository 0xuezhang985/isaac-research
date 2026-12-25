/* Static decompiler output; not original source. Address 0x006c15c0 */

void FUN_006c15c0(byte *param_1,byte *param_2,byte *param_3,float param_4)

{
  float fVar1;
  byte bVar2;
  char cVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  uint uVar6;
  int in_ECX;
  byte *pbVar7;
  bool bVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  
  if ((*(char *)(in_ECX + 0xc63) != '\0') &&
     (*(float *)(in_ECX + 0xbac) <= 1.0 && *(float *)(in_ECX + 0xbac) != 1.0)) {
    param_4 = param_4 * 0.5;
  }
  fVar1 = *(float *)(in_ECX + 0x360);
  if (fVar1 * fVar1 + *(float *)(in_ECX + 0x364) * *(float *)(in_ECX + 0x364) < param_4 * param_4) {
    if (0xf < *(uint *)(param_3 + 0x14)) {
      param_3 = *(byte **)param_3;
    }
    cVar3 = FUN_0040a5d0(param_3,1);
    if (((cVar3 != '\0') && (*(int *)(in_ECX + 0x7c) != 0)) &&
       (FUN_00408e00(), *(int *)(in_ECX + 0x7c) != 0)) {
      *(undefined1 *)(in_ECX + 0x8c) = 0;
    }
    puVar4 = (undefined4 *)FUN_0067f1d0();
    *(undefined4 *)(in_ECX + 0xf30) = *puVar4;
    *(undefined4 *)(in_ECX + 0xf34) = puVar4[1];
    return;
  }
  if (ABS(fVar1) <= ABS(*(float *)(in_ECX + 0x364))) {
    if (*(float *)(in_ECX + 0x364) < 0.0) {
      param_3 = param_2;
    }
    if (0xf < *(uint *)(param_3 + 0x14)) {
      param_3 = *(byte **)param_3;
    }
    pbVar5 = *(byte **)(in_ECX + 0x7c);
    if (pbVar5 == (byte *)0x0) {
LAB_006c17ce:
      cVar3 = FUN_0040a5d0(param_3,1);
      if (cVar3 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x8c) = 1;
      }
    }
    else {
      pbVar7 = param_3;
      if (0xf < *(uint *)(pbVar5 + 0x14)) {
        pbVar5 = *(byte **)pbVar5;
      }
      do {
        bVar2 = *pbVar5;
        bVar8 = bVar2 < *pbVar7;
        if (bVar2 != *pbVar7) {
LAB_006c17b0:
          uVar6 = -(uint)bVar8 | 1;
          goto LAB_006c17b5;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar5[1];
        bVar8 = bVar2 < pbVar7[1];
        if (bVar2 != pbVar7[1]) goto LAB_006c17b0;
        pbVar5 = pbVar5 + 2;
        pbVar7 = pbVar7 + 2;
      } while (bVar2 != 0);
      uVar6 = 0;
LAB_006c17b5:
      if ((uVar6 != 0) ||
         ((*(char *)(*(int *)(in_ECX + 0x7c) + 0x34) != '\0' && (*(char *)(in_ECX + 0x8c) == '\0')))
         ) goto LAB_006c17ce;
    }
    bVar8 = false;
    goto LAB_006c1801;
  }
  if (0xf < *(uint *)(param_1 + 0x14)) {
    param_1 = *(byte **)param_1;
  }
  pbVar5 = *(byte **)(in_ECX + 0x7c);
  if (pbVar5 == (byte *)0x0) {
LAB_006c171e:
    cVar3 = FUN_0040a5d0(param_1,1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x8c) = 1;
    }
  }
  else {
    pbVar7 = param_1;
    if (0xf < *(uint *)(pbVar5 + 0x14)) {
      pbVar5 = *(byte **)pbVar5;
    }
    do {
      bVar2 = *pbVar5;
      bVar8 = bVar2 < *pbVar7;
      if (bVar2 != *pbVar7) {
LAB_006c1700:
        uVar6 = -(uint)bVar8 | 1;
        goto LAB_006c1705;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar5[1];
      bVar8 = bVar2 < pbVar7[1];
      if (bVar2 != pbVar7[1]) goto LAB_006c1700;
      pbVar5 = pbVar5 + 2;
      pbVar7 = pbVar7 + 2;
    } while (bVar2 != 0);
    uVar6 = 0;
LAB_006c1705:
    if ((uVar6 != 0) ||
       ((*(char *)(*(int *)(in_ECX + 0x7c) + 0x34) != '\0' && (*(char *)(in_ECX + 0x8c) == '\0'))))
    goto LAB_006c171e;
  }
  bVar8 = *(float *)(in_ECX + 0x360) <= 0.0 && *(float *)(in_ECX + 0x360) != 0.0;
LAB_006c1801:
  puVar10 = (undefined1 *)0x0;
  *(bool *)(in_ECX + 0x148) = bVar8;
  if (ABS(*(float *)(in_ECX + 0x360)) <= ABS(*(float *)(in_ECX + 0x364))) {
    puVar9 = (undefined1 *)0x0;
    if (0.0 <= *(float *)(in_ECX + 0x364)) {
      puVar10 = (undefined1 *)0x3f800000;
    }
    else {
      puVar10 = &DAT_bf800000;
    }
  }
  else if (0.0 <= *(float *)(in_ECX + 0x360)) {
    puVar9 = (undefined1 *)0x3f800000;
  }
  else {
    puVar9 = &DAT_bf800000;
  }
  *(undefined1 **)(in_ECX + 0xf30) = puVar9;
  *(undefined1 **)(in_ECX + 0xf34) = puVar10;
  return;
}

