/* Static decompiler output; not original source. Address 0x00a9b550 */

uint FUN_00a9b550(undefined1 param_1,undefined1 param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  int *in_ECX;
  int iVar8;
  undefined1 in_DL;
  int iVar9;
  undefined1 *puVar10;
  byte *pbVar11;
  byte *pbVar12;
  
  puVar4 = (undefined4 *)in_ECX[6];
  puVar10 = (undefined1 *)*puVar4;
  iVar9 = puVar4[1];
  if (*(char *)(in_ECX[0x69] + 0xd) != '\0') {
    *(undefined4 *)(*in_ECX + 0x14) = 0x3c;
    (**(code **)*in_ECX)();
  }
  *(undefined1 *)((int)in_ECX + 0xc9) = in_DL;
  *(undefined1 *)(in_ECX[100] + 9) = param_1;
  *(undefined1 *)((int)in_ECX + 0xca) = param_2;
  if (iVar9 == 0) {
    uVar5 = (*(code *)puVar4[3])(in_ECX);
    if ((char)uVar5 == '\0') goto LAB_00a9b8a3;
    puVar10 = (undefined1 *)*puVar4;
    iVar9 = puVar4[1];
  }
  uVar1 = *puVar10;
  puVar10 = puVar10 + 1;
  iVar9 = iVar9 + -1;
  if (iVar9 == 0) {
    uVar5 = (*(code *)puVar4[3])(in_ECX);
    if ((char)uVar5 == '\0') goto LAB_00a9b8a3;
    puVar10 = (undefined1 *)*puVar4;
    iVar9 = puVar4[1];
  }
  uVar2 = *puVar10;
  pbVar11 = puVar10 + 1;
  iVar9 = iVar9 + -1;
  if (iVar9 == 0) {
    uVar5 = (*(code *)puVar4[3])(in_ECX);
    if ((char)uVar5 == '\0') goto LAB_00a9b8a3;
    pbVar11 = (byte *)*puVar4;
    iVar9 = puVar4[1];
  }
  pbVar12 = pbVar11 + 1;
  in_ECX[0x30] = (uint)*pbVar11;
  iVar9 = iVar9 + -1;
  if (iVar9 == 0) {
    uVar5 = (*(code *)puVar4[3])(in_ECX);
    if ((char)uVar5 == '\0') goto LAB_00a9b8a3;
    pbVar12 = (byte *)*puVar4;
    iVar9 = puVar4[1];
  }
  pbVar11 = pbVar12 + 1;
  iVar8 = (uint)*pbVar12 << 8;
  in_ECX[8] = iVar8;
  iVar9 = iVar9 + -1;
  if (iVar9 == 0) {
    uVar5 = (*(code *)puVar4[3])(in_ECX);
    if ((char)uVar5 == '\0') goto LAB_00a9b8a3;
    pbVar11 = (byte *)*puVar4;
    iVar9 = puVar4[1];
    iVar8 = in_ECX[8];
  }
  pbVar12 = pbVar11 + 1;
  in_ECX[8] = (uint)*pbVar11 + iVar8;
  iVar9 = iVar9 + -1;
  if (iVar9 == 0) {
    uVar5 = (*(code *)puVar4[3])(in_ECX);
    if ((char)uVar5 == '\0') goto LAB_00a9b8a3;
    pbVar12 = (byte *)*puVar4;
    iVar9 = puVar4[1];
  }
  pbVar11 = pbVar12 + 1;
  iVar8 = (uint)*pbVar12 << 8;
  in_ECX[7] = iVar8;
  iVar9 = iVar9 + -1;
  if (iVar9 == 0) {
    uVar5 = (*(code *)puVar4[3])(in_ECX);
    if ((char)uVar5 == '\0') goto LAB_00a9b8a3;
    pbVar11 = (byte *)*puVar4;
    iVar9 = puVar4[1];
    iVar8 = in_ECX[7];
  }
  pbVar12 = pbVar11 + 1;
  in_ECX[7] = (uint)*pbVar11 + iVar8;
  iVar9 = iVar9 + -1;
  if (iVar9 == 0) {
    uVar5 = (*(code *)puVar4[3])(in_ECX);
    if ((char)uVar5 == '\0') {
LAB_00a9b8a3:
      return uVar5 & 0xffffff00;
    }
    pbVar12 = (byte *)*puVar4;
    iVar9 = puVar4[1];
  }
  iVar9 = iVar9 + -1;
  iVar8 = *in_ECX;
  pbVar11 = pbVar12 + 1;
  in_ECX[9] = (uint)*pbVar12;
  *(int *)(iVar8 + 0x18) = in_ECX[99];
  *(int *)(iVar8 + 0x1c) = in_ECX[7];
  *(int *)(iVar8 + 0x20) = in_ECX[8];
  *(int *)(iVar8 + 0x24) = in_ECX[9];
  *(undefined4 *)(*in_ECX + 0x14) = 0x66;
  (**(code **)(*in_ECX + 4))(in_ECX,1);
  if (((in_ECX[8] == 0) || (in_ECX[7] == 0)) || (iVar8 = in_ECX[9], iVar8 < 1)) {
    *(undefined4 *)(*in_ECX + 0x14) = 0x21;
    (**(code **)*in_ECX)(in_ECX);
    iVar8 = in_ECX[9];
  }
  if (CONCAT11(uVar1,uVar2) - 8 != iVar8 * 3) {
    *(undefined4 *)(*in_ECX + 0x14) = 0xc;
    (**(code **)*in_ECX)(in_ECX);
    iVar8 = in_ECX[9];
  }
  iVar6 = in_ECX[0x31];
  if (iVar6 == 0) {
    iVar6 = (**(code **)in_ECX[1])(in_ECX,1,in_ECX[9] * 0x58);
    iVar8 = in_ECX[9];
    in_ECX[0x31] = iVar6;
  }
  _param_2 = 0;
  if (0 < iVar8) {
    puVar7 = (uint *)(iVar6 + 8);
    do {
      puVar7[-1] = _param_2;
      if (iVar9 == 0) {
        uVar5 = (*(code *)puVar4[3])(in_ECX);
        if ((char)uVar5 == '\0') goto LAB_00a9b8a3;
        pbVar11 = (byte *)*puVar4;
        iVar9 = puVar4[1];
      }
      pbVar12 = pbVar11 + 1;
      puVar7[-2] = (uint)*pbVar11;
      iVar9 = iVar9 + -1;
      if (iVar9 == 0) {
        uVar5 = (*(code *)puVar4[3])(in_ECX);
        if ((char)uVar5 == '\0') goto LAB_00a9b8a3;
        pbVar12 = (byte *)*puVar4;
        iVar9 = puVar4[1];
      }
      bVar3 = *pbVar12;
      pbVar12 = pbVar12 + 1;
      *puVar7 = (uint)(bVar3 >> 4);
      puVar7[1] = bVar3 & 0xf;
      iVar9 = iVar9 + -1;
      if (iVar9 == 0) {
        uVar5 = (*(code *)puVar4[3])(in_ECX);
        if ((char)uVar5 == '\0') goto LAB_00a9b8a3;
        pbVar12 = (byte *)*puVar4;
        iVar9 = puVar4[1];
      }
      iVar9 = iVar9 + -1;
      puVar7[2] = (uint)*pbVar12;
      pbVar11 = pbVar12 + 1;
      iVar8 = *in_ECX;
      *(uint *)(iVar8 + 0x18) = puVar7[-2];
      *(uint *)(iVar8 + 0x1c) = *puVar7;
      *(uint *)(iVar8 + 0x20) = puVar7[1];
      *(uint *)(iVar8 + 0x24) = puVar7[2];
      *(undefined4 *)(*in_ECX + 0x14) = 0x67;
      (**(code **)(*in_ECX + 4))(in_ECX,1);
      _param_2 = _param_2 + 1;
      puVar7 = puVar7 + 0x16;
    } while ((int)_param_2 < in_ECX[9]);
  }
  iVar8 = in_ECX[0x69];
  *(undefined1 *)(iVar8 + 0xd) = 1;
  *puVar4 = pbVar11;
  puVar4[1] = iVar9;
  return CONCAT31((int3)((uint)iVar8 >> 8),1);
}

