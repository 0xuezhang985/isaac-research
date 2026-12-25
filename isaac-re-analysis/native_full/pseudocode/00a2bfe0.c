/* Static decompiler output; not original source. Address 0x00a2bfe0 */

byte * FUN_00a2bfe0(byte *param_1)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  byte bVar7;
  byte *in_ECX;
  uint *in_EDX;
  byte *pbVar8;
  uint uVar9;
  
  bVar1 = *in_ECX;
  uVar6 = (uint)bVar1;
  if (bVar1 < 0x7f) {
    *in_EDX = uVar6;
    return in_ECX + 1;
  }
  pbVar8 = in_ECX;
  if (param_1 == (byte *)0x0) {
    do {
      param_1 = pbVar8;
      pbVar8 = param_1 + 1;
    } while (*param_1 != 0);
  }
  bVar7 = bVar1;
  if (bVar1 < 0xc0) {
    uVar9 = 0;
    pbVar8 = in_ECX;
    goto LAB_00a2c120;
  }
  uVar9 = (uint)(byte)"Sound manager has not been initialized\n"[bVar1 + 0x20];
  pbVar8 = in_ECX + uVar9;
  pbVar4 = in_ECX + (byte)"Sound manager has not been initialized\n"[bVar1 + 0x20] + 1;
  switch((uint)(byte)"Sound manager has not been initialized\n"[bVar1 + 0x20]) {
  case 0:
switchD_00a2c061_caseD_0:
LAB_00a2c120:
    if (0x41 < (byte)(bVar7 + 0x80)) {
      bVar3 = bVar7 < 0xf5;
      goto LAB_00a2c081;
    }
    break;
  case 1:
LAB_00a2c0be:
    bVar7 = (byte)uVar6;
    bVar2 = pbVar4[-1];
    if ((byte)(bVar2 + 0x80) < 0x40) {
      switch(uVar6 & 0xff) {
      case 0xe0:
        if (0x9f < bVar2) goto LAB_00a2c120;
        break;
      default:
        goto switchD_00a2c061_caseD_0;
      case 0xed:
        if (bVar2 < 0xa0) goto LAB_00a2c120;
        break;
      case 0xf0:
        if (0x8f < bVar2) goto LAB_00a2c120;
        break;
      case 0xf4:
        if (bVar2 < 0x90) goto LAB_00a2c120;
      }
    }
    break;
  case 2:
LAB_00a2c0a9:
    bVar7 = pbVar4[-1];
    uVar6 = (uint)CONCAT11(bVar7,bVar1);
    pbVar4 = pbVar4 + -1;
    if ((0x7f < bVar7) && (bVar7 < 0xc0)) goto LAB_00a2c0be;
    break;
  case 3:
    pbVar4 = pbVar4 + -1;
    if ((0x7f < *pbVar4) && (*pbVar4 < 0xc0)) goto LAB_00a2c0a9;
  }
  bVar3 = false;
LAB_00a2c081:
  if ((param_1 <= pbVar8) || (!bVar3)) {
    *in_EDX = 0;
    if (pbVar8 < param_1) {
      param_1 = pbVar8 + 1;
    }
    return param_1;
  }
  iVar5 = 0;
  switch(uVar9) {
  case 5:
    in_ECX = in_ECX + 1;
    iVar5 = (uint)bVar1 << 6;
  case 4:
    bVar1 = *in_ECX;
    in_ECX = in_ECX + 1;
    iVar5 = (iVar5 + (uint)bVar1) * 0x40;
  case 3:
    bVar1 = *in_ECX;
    in_ECX = in_ECX + 1;
    iVar5 = (iVar5 + (uint)bVar1) * 0x40;
  case 2:
    bVar1 = *in_ECX;
    in_ECX = in_ECX + 1;
    iVar5 = (iVar5 + (uint)bVar1) * 0x40;
  case 1:
    bVar1 = *in_ECX;
    in_ECX = in_ECX + 1;
    iVar5 = (iVar5 + (uint)bVar1) * 0x40;
  case 0:
    bVar1 = *in_ECX;
    in_ECX = in_ECX + 1;
    iVar5 = iVar5 + (uint)bVar1;
  }
  uVar6 = iVar5 - (&DAT_00b9c570)[uVar9];
  if (uVar6 < 0x10000) {
    if ((0xd7ff < uVar6) && (uVar6 < 0xdc00)) {
      *in_EDX = 0xfffd;
      return in_ECX;
    }
    *in_EDX = uVar6 & 0xffff;
    return in_ECX;
  }
  if (0x10ffff < uVar6) {
    *in_EDX = 0xfffd;
    return in_ECX;
  }
  *(ushort *)((int)in_EDX + 2) = ((ushort)uVar6 & 0x33f) + 0xdc00;
  *(short *)in_EDX = (short)(uVar6 >> 10) + -0x2800;
  return in_ECX;
}

