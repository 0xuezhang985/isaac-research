/* Static decompiler output; not original source. Address 0x0062aab0 */

void FUN_0062aab0(void)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  int iVar6;
  int iVar7;
  float10 fVar8;
  float fVar9;
  undefined1 local_18 [8];
  float local_10;
  undefined1 local_c [4];
  float local_8;
  
  if (*(char *)(in_ECX + 0x172) == '\0') {
    return;
  }
  if (*(int *)(in_ECX + 0x410) == 0) {
    return;
  }
  if (*(char *)(*(int *)(in_ECX + 0x410) + 0x172) == '\0') {
    return;
  }
  *(int *)(in_ECX + 0xd8c) = *(int *)(in_ECX + 0xd8c) + 1;
  iVar6 = 0;
  iVar7 = 0;
  local_8 = 0.0;
  cVar2 = FUN_007706e0(0xf7,0);
  switch(*(undefined4 *)(in_ECX + 0x2c)) {
  case 0x14:
    if (cVar2 == '\0') {
      iVar7 = 0x28;
      local_8 = 0.35;
    }
    else {
      iVar7 = 0x28;
      local_8 = 0.42;
    }
    break;
  case 0x15:
    if (cVar2 == '\0') {
      iVar7 = 0x14;
      local_8 = 0.5;
    }
    else {
      iVar7 = 0x14;
      local_8 = 0.57;
    }
    break;
  case 0x16:
    if (cVar2 == '\0') {
      iVar7 = 10;
      local_8 = 0.35;
      iVar6 = 2;
    }
    else {
      iVar7 = 10;
      local_8 = 0.42;
      iVar6 = 2;
    }
    break;
  case 0x17:
    if (cVar2 == '\0') {
      iVar7 = 10;
      local_8 = 0.125;
      iVar6 = 3;
    }
    else {
      iVar7 = 10;
      local_8 = 0.166;
      iVar6 = 3;
    }
    break;
  case 0x34:
    iVar6 = 2;
    cVar2 = FUN_007706e0(0xf7,0);
    if (cVar2 != '\0') {
      iVar6 = 3;
    }
    do {
      FUN_00813520(local_18,in_ECX + 0x33c,0,0,0,0);
      piVar1 = (int *)(*(int *)(in_ECX + 0x410) + 0x1370);
      *piVar1 = *piVar1 + 1;
      uVar3 = FUN_00638e30(&DAT_00c7b640);
      FUN_0064bb70(uVar3);
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    iVar7 = 0;
    iVar6 = 0;
    break;
  case 0x39:
    if (cVar2 == '\0') {
      local_8 = 0.18;
    }
    else {
      local_8 = 0.22;
    }
    uVar3 = FUN_007e9020(4);
    switch(uVar3) {
    case 0:
      iVar7 = 10;
      iVar6 = FUN_007e9020(6);
      iVar6 = iVar6 + 1;
      break;
    case 1:
      iVar7 = 0x14;
      iVar6 = FUN_007e9020(4);
      iVar6 = iVar6 + 1;
      break;
    case 2:
      iVar7 = 0x1e;
      iVar6 = FUN_007e9020(3);
      iVar6 = iVar6 + 1;
      break;
    case 3:
      iVar7 = 0x28;
      iVar6 = FUN_007e9020(2);
      iVar6 = iVar6 + 1;
    }
    break;
  case 0x52:
    local_10 = 0.8;
    local_8 = 0.0;
    if (cVar2 == '\0') {
      local_10 = 1.0;
    }
    fVar8 = (float10)FUN_007e9080();
    local_10 = (float)(fVar8 * (float10)local_10);
    fVar9 = local_10;
    if (*(int *)(*(int *)(in_ECX + 0x410) + 0x13c0) == 0x24) {
      fVar9 = local_10 * 0.75;
    }
    if (fVar9 < 0.1) {
      iVar7 = 0x15e;
      fVar9 = 1.0;
      goto LAB_0062acdf;
    }
    if (fVar9 < 0.35) {
      uVar3 = FUN_007e9020(7);
      switch(uVar3) {
      case 0:
        iVar7 = 10;
        fVar9 = 1.0;
        break;
      case 1:
        iVar7 = 0x14;
        fVar9 = 1.0;
        break;
      case 2:
        iVar7 = 0x1e;
        fVar9 = 1.0;
        break;
      case 3:
        iVar7 = 0x28;
        fVar9 = 1.0;
        break;
      case 4:
        iVar7 = 0x5a;
        fVar9 = 1.0;
        break;
      case 5:
        iVar7 = 300;
        fVar9 = 1.0;
        break;
      case 6:
        iVar7 = 0x46;
      default:
        fVar9 = 1.0;
      }
      goto LAB_0062acdf;
    }
    break;
  case 0x58:
    if (*(int *)(in_ECX + 0xd88) == 1) {
      local_10 = 1.12104e-43;
      uVar3 = 100;
      if (cVar2 != '\0') {
        uVar3 = 0x50;
      }
      iVar4 = FUN_007e9020(uVar3);
      if (*(int *)(*(int *)(in_ECX + 0x410) + 0x13c0) == 0x24) {
        iVar4 = (iVar4 << 2) / 3;
      }
      fVar9 = local_8;
      if (iVar4 < 0x21) {
        *(int *)(in_ECX + 0xda8) = *(int *)(in_ECX + 0xda8) + 1;
      }
      goto LAB_0062acdf;
    }
    break;
  case 0x5b:
    if (cVar2 == '\0') {
      iVar7 = 300;
      local_8 = 0.125;
    }
    else {
      iVar7 = 300;
      local_8 = 0.166;
    }
    break;
  case 0x5e:
    local_10 = 1.12104e-43;
    uVar3 = 100;
    if (cVar2 != '\0') {
      uVar3 = 0x50;
    }
    local_8 = 0.0;
    iVar4 = FUN_007e9020(uVar3);
    if (*(int *)(*(int *)(in_ECX + 0x410) + 0x13c0) == 0x24) {
      iVar4 = (iVar4 << 2) / 3;
    }
    if (iVar4 < 10) {
      iVar4 = FUN_007e9020(3);
      if (iVar4 == 0) {
        uVar3 = FUN_006eef60();
        FUN_00428b20(5,0x5a,in_ECX + 0x33c,&DAT_00c7b640,0,0,uVar3);
      }
      else {
        piVar1 = (int *)(*(int *)(in_ECX + 0x410) + 0x1370);
        *piVar1 = *piVar1 + 1;
        uVar3 = FUN_00638e30(&DAT_00c7b640);
        FUN_0064bb70(uVar3);
      }
    }
    break;
  case 0x70:
    if (cVar2 == '\0') {
      iVar7 = 0x46;
      fVar9 = 0.125;
    }
    else {
      iVar7 = 0x46;
      fVar9 = 0.166;
    }
    goto LAB_0062acdf;
  case 0x72:
    if (cVar2 == '\0') {
      iVar7 = 0x45;
      local_8 = 0.125;
    }
    else {
      iVar7 = 0x45;
      local_8 = 0.166;
    }
  }
  fVar9 = local_8;
LAB_0062acdf:
  if (*(int *)(*(int *)(in_ECX + 0x410) + 0x13c0) == 0x24) {
    fVar9 = fVar9 * 0.75;
  }
  uVar5 = *(uint *)(in_ECX + 0xd8c) & 0x800003ff;
  if ((int)uVar5 < 0) {
    uVar5 = (uVar5 - 1 | 0xfffffc00) + 1;
  }
  if ((((iVar7 != 0) && (0.0 < fVar9)) &&
      ((1.0 <= fVar9 || ((int)((float)(int)uVar5 * fVar9) < (int)((float)(int)(uVar5 + 1) * fVar9)))
      )) && (((iVar7 != 10 || (cVar2 = FUN_00771550(0x16,0), cVar2 == '\0')) ||
             (uVar5 = FUN_006eef60(), uVar5 % 5 == 0)))) {
    if (*(int *)(in_ECX + 0x2c) == 0x5b) {
      uVar3 = FUN_007e90f0();
      iVar6 = FUN_00734180(uVar3,0,0xffffffff,0,1);
    }
    FUN_00813520(local_c,in_ECX + 0x33c,0,0,0,0);
    FUN_007e90f0();
    uVar3 = FUN_007e90f0();
    FUN_00428b20(5,iVar7,local_c,&DAT_00c7b640,in_ECX,iVar6,uVar3);
    cVar2 = FUN_0040a5d0(&DAT_00b1de50,1);
    if (cVar2 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x8c) = 1;
    }
    if (*(int *)(in_ECX + 0x2c) == 0x16) {
      local_10 = 3.06884e-43;
      FUN_00956780();
      FUN_0092dc30(local_10,0x3f800000,2,0,0x3f800000,0);
    }
  }
  iVar6 = *(int *)(in_ECX + 0x2c);
  if (iVar6 == 0x5d) {
    if (*(int *)(in_ECX + 0x30) != 0) {
      *(undefined4 *)(in_ECX + 0xd88) = 1;
      return;
    }
  }
  else if (iVar6 == 0xdd) {
    if (*(int *)(in_ECX + 0xd80) < 6) {
      local_10 = 6.60012e-43;
      *(int *)(in_ECX + 0xd80) = *(int *)(in_ECX + 0xd80) + 1;
      FUN_00956780();
      FUN_0092dc30(local_10,0x3f800000,2,0,0x3f800000,0);
      FUN_006402f0();
      return;
    }
  }
  else if (((iVar6 != 0xee) && (iVar6 == 0xce)) &&
          ((*(char *)(in_ECX + 0x173) == '\0' &&
           (1 < *(int *)(DAT_00c71678 + 0x264f8) - *(int *)(in_ECX + 0x328))))) {
    if (*(int *)(in_ECX + 0xf20) == 0x1ea) {
      uVar3 = FUN_0043eb10();
      FUN_0043d7f0(uVar3);
      *(undefined4 *)(in_ECX + 0x380) = *(undefined4 *)(in_ECX + 900);
    }
    else if (*(int *)(in_ECX + 0xf20) == 0x203) {
      *(undefined4 *)(in_ECX + 0x380) = *(undefined4 *)(in_ECX + 900);
      return;
    }
  }
  return;
}

