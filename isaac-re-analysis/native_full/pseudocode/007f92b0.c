/* Static decompiler output; not original source. Address 0x007f92b0 */

float10 FUN_007f92b0(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  float local_c;
  
  local_c = 0.01;
  iVar3 = FUN_009be080(0x33,DAT_00c71678 + 0x6eaa,1);
  if (iVar3 != 0) {
    local_c = 0.11;
  }
  iVar3 = FUN_009be080(0x104,DAT_00c71678 + 0x6eaa,1);
  if (iVar3 != 0) {
    local_c = local_c + 0.15;
  }
  iVar3 = FUN_009be750(0x33);
  if (1 < iVar3) {
    local_c = local_c + 0.05;
  }
  iVar3 = FUN_009be080(0x22,DAT_00c71678 + 0x6eaa,1);
  if ((iVar3 != 0) || (iVar3 = FUN_009be080(0x3b,DAT_00c71678 + 0x6eaa,1), iVar3 != 0)) {
    local_c = local_c + 0.125;
  }
  iVar3 = FUN_009be080(0x4e,DAT_00c71678 + 0x6eaa,1);
  if (iVar3 != 0) {
    local_c = local_c + 0.175;
  }
  if ((*(byte *)(DAT_00c71678 + 0x60e7) & 1) != 0) {
    local_c = local_c + 0.35;
  }
  iVar3 = FUN_00740bc0(DAT_00c71678[0x60c1],0xffffffff);
  if ((DAT_00c71678[0x60c5] == *(int *)(iVar3 + 8)) &&
     (*(char *)(DAT_00c71678[0x60c0] + 0x120c) != '\0')) {
    iVar3 = FUN_009be080(0x259,DAT_00c71678 + 0x6eaa,1);
    if (iVar3 != 0) {
      local_c = local_c + 0.15;
    }
  }
  else {
    local_c = local_c + 0.35;
  }
  if ((*(byte *)(DAT_00c71678 + 0x60e7) & 4) == 0) {
    local_c = local_c + 0.99;
  }
  else {
    iVar3 = FUN_009be080(0x259,DAT_00c71678 + 0x6eaa,1);
    if (iVar3 != 0) {
      local_c = local_c + 0.4;
    }
  }
  if ((*(byte *)(DAT_00c71678 + 0x60e7) & 0x40) != 0) {
    local_c = local_c + 0.1;
  }
  iVar3 = FUN_009be6b0(0xae);
  if (iVar3 != 0) {
    iVar3 = FUN_007cb6e0(0xae);
    if (iVar3 == 1) {
      local_c = local_c + 0.1;
    }
    else if (iVar3 == 2) {
      local_c = local_c + 0.15;
    }
    else if (iVar3 == 3) {
      local_c = local_c + 0.2;
    }
  }
  iVar3 = FUN_009be6b0(7);
  if (iVar3 != 0) {
    iVar3 = FUN_007cb6e0(7);
    if (iVar3 == 2) {
      local_c = local_c + 0.05;
    }
    else if (iVar3 == 3) {
      local_c = local_c + 0.1;
    }
  }
  iVar3 = FUN_009be080(0x29d,DAT_00c71678 + 0x6eaa,1);
  piVar1 = DAT_00c71678;
  if (iVar3 != 0) {
    local_c = local_c + 0.069;
  }
  iVar4 = FUN_0041b770(0x124);
  iVar3 = piVar1[0x9955];
  local_c = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) * 0.1 + local_c;
  if (iVar3 != 0) {
    if ((piVar1[1] == 4) || (piVar1[1] == 5)) {
      iVar4 = *piVar1 + 1;
    }
    else {
      iVar4 = *piVar1;
    }
    if ((iVar4 == iVar3) || (iVar4 - iVar3 == 1)) {
      local_c = local_c * 0.25;
    }
    else if (iVar4 - iVar3 == 2) {
      local_c = local_c * 0.5;
    }
  }
  if (*(char *)((int)piVar1 + 9) != '\0') {
    local_c = 0.0;
  }
  iVar3 = FUN_009be080(0xd7,piVar1 + 0x6eaa,1);
  if ((iVar3 != 0) || (cVar2 = FUN_009305f0(0xd7), cVar2 != '\0')) {
    local_c = 66.6;
  }
  if ((DAT_00c71678[0x998f] == 0x11) && ((DAT_00c71678[0x9952] & 0x20000000U) == 0)) {
    local_c = 1.0;
  }
  iVar3 = FUN_009be080(499,DAT_00c71678 + 0x6eaa,1);
  if (iVar3 != 0) {
    local_c = 1.0;
  }
  iVar3 = DAT_00c71678[0x9a72];
  if (((iVar3 == 2) || (iVar3 == 3)) &&
     (local_c = 1.0, (uint)DAT_00c71678[0x60cd] < (iVar3 == 3) + 0xb)) {
    local_c = 0.0;
  }
  return (float10)local_c;
}

