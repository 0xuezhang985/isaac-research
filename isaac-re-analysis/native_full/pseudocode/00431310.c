/* Static decompiler output; not original source. Address 0x00431310 */

void FUN_00431310(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *in_ECX;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  
  if (param_1 == 0) {
    *in_ECX = 0;
    in_ECX[1] = 0;
    in_ECX[2] = 0;
    in_ECX[3] = 0;
    uVar1 = DAT_00c7b640;
    uVar3 = DAT_00c7b644;
  }
  else {
    *in_ECX = *(undefined4 *)(param_1 + 0x28);
    in_ECX[1] = *(undefined4 *)(param_1 + 0x2c);
    in_ECX[2] = *(undefined4 *)(param_1 + 0x34);
    in_ECX[3] = *(undefined4 *)(param_1 + 0x38);
    uVar1 = *(undefined4 *)(param_1 + 0x33c);
    uVar3 = *(undefined4 *)(param_1 + 0x340);
  }
  in_ECX[4] = uVar1;
  in_ECX[5] = uVar3;
  uVar1 = DAT_00c7b640;
  uVar3 = DAT_00c7b644;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x360);
    uVar3 = *(undefined4 *)(param_1 + 0x364);
  }
  in_ECX[6] = uVar1;
  in_ECX[7] = uVar3;
  if ((param_1 == 0) || ((*(uint *)(param_1 + 0x168) & 0x100) == 0)) {
    uVar5 = 0;
    if (param_1 != 0) goto LAB_004313dc;
    uVar5 = 0;
LAB_004313f5:
    uVar4 = 0;
    if (param_1 != 0) goto LAB_004313fb;
  }
  else {
    uVar5 = 1;
LAB_004313dc:
    if ((*(uint *)(param_1 + 0x168) & 0x20000000) == 0) goto LAB_004313f5;
    uVar4 = 2;
LAB_004313fb:
    if ((*(uint *)(param_1 + 0x16c) & 0x400000) != 0) {
      uVar2 = 4;
      goto LAB_00431416;
    }
  }
  uVar2 = 0;
LAB_00431416:
  in_ECX[9] = param_1;
  in_ECX[8] = uVar2 | uVar4 | uVar5;
  return;
}

