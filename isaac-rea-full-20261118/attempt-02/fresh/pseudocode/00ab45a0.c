/* Static decompiler output; not original source. Address 0x00ab45a0 */

void FUN_00ab45a0(void)

{
  int *in_ECX;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int local_c;
  int local_8;
  
  iVar4 = 8;
  iVar1 = in_ECX[100];
  if (*(char *)(iVar1 + 9) != '\0') {
    iVar4 = 1;
  }
  if ((0xffdc < in_ECX[8]) || (0xffdc < in_ECX[7])) {
    *(undefined4 *)(*in_ECX + 0x14) = 0x2a;
    *(undefined4 *)(*in_ECX + 0x18) = 0xffdc;
    (**(code **)*in_ECX)();
    iVar1 = in_ECX[100];
  }
  iVar3 = in_ECX[0x30];
  if (*(char *)(iVar1 + 9) == '\0') {
    if ((iVar3 == 8) || (iVar3 == 0xc)) goto LAB_00ab4638;
  }
  else if ((1 < iVar3) && (iVar3 < 0x11)) goto LAB_00ab4638;
  *(undefined4 *)(*in_ECX + 0x14) = 0x10;
  *(int *)(*in_ECX + 0x18) = in_ECX[0x30];
  (**(code **)*in_ECX)();
LAB_00ab4638:
  iVar1 = in_ECX[9];
  if (10 < iVar1) {
    *(undefined4 *)(*in_ECX + 0x14) = 0x1b;
    *(int *)(*in_ECX + 0x18) = in_ECX[9];
    *(undefined4 *)(*in_ECX + 0x1c) = 10;
    (**(code **)*in_ECX)();
    iVar1 = in_ECX[9];
  }
  iVar3 = in_ECX[0x31];
  iVar2 = 1;
  in_ECX[0x44] = 1;
  in_ECX[0x45] = 1;
  local_8 = 0;
  if (0 < iVar1) {
    iVar3 = 1;
    piVar5 = (int *)(in_ECX[0x31] + 0xc);
    do {
      iVar1 = piVar5[-1];
      if (((3 < iVar1 - 1U) || (*piVar5 < 1)) || (4 < *piVar5)) {
        *(undefined4 *)(*in_ECX + 0x14) = 0x13;
        (**(code **)*in_ECX)();
        iVar3 = in_ECX[0x44];
        iVar1 = piVar5[-1];
        iVar2 = in_ECX[0x45];
      }
      if (iVar3 <= iVar1) {
        iVar3 = iVar1;
      }
      in_ECX[0x44] = iVar3;
      if (iVar2 <= *piVar5) {
        iVar2 = *piVar5;
      }
      local_8 = local_8 + 1;
      in_ECX[0x45] = iVar2;
      piVar5 = piVar5 + 0x16;
      iVar1 = in_ECX[9];
    } while (local_8 < iVar1);
    iVar3 = in_ECX[0x31];
  }
  in_ECX[0x60] = iVar4;
  in_ECX[0x61] = (int)&DAT_00b4fd00;
  in_ECX[0x62] = 0x3f;
  in_ECX[0x47] = iVar4;
  in_ECX[0x46] = iVar4;
  local_c = 0;
  if (0 < iVar1) {
    piVar5 = (int *)(iVar3 + 0x24);
    local_8 = 0x3c;
    do {
      piVar5[1] = iVar4;
      *piVar5 = iVar4;
      piVar5[-2] = (in_ECX[7] * piVar5[-7] + -1 + in_ECX[0x44] * iVar4) / (in_ECX[0x44] * iVar4);
      piVar5[-1] = (in_ECX[8] * piVar5[-6] + -1 + in_ECX[0x45] * iVar4) / (in_ECX[0x45] * iVar4);
      *(undefined4 *)(local_8 + -0x28 + in_ECX[100]) = 0;
      *(int *)(local_8 + in_ECX[100]) = piVar5[-2] + -1;
      piVar5[2] = (in_ECX[7] * piVar5[-7] + -1 + in_ECX[0x44]) / in_ECX[0x44];
      iVar1 = in_ECX[8];
      iVar3 = in_ECX[0x45];
      *(undefined1 *)(piVar5 + 4) = 1;
      piVar5[0xb] = 0;
      piVar5[3] = (iVar1 * piVar5[-6] + -1 + iVar3) / iVar3;
      piVar5 = piVar5 + 0x16;
      local_c = local_c + 1;
      iVar1 = in_ECX[9];
      local_8 = local_8 + 4;
    } while (local_c < iVar1);
    iVar2 = in_ECX[0x45];
  }
  in_ECX[0x48] = (in_ECX[8] + -1 + iVar2 * iVar4) / (iVar2 * iVar4);
  if ((iVar1 <= in_ECX[0x4a]) && (*(char *)((int)in_ECX + 0xc9) == '\0')) {
    *(undefined1 *)(in_ECX[0x68] + 0x10) = 0;
    return;
  }
  *(undefined1 *)(in_ECX[0x68] + 0x10) = 1;
  return;
}

