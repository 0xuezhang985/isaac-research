/* Static decompiler output; not original source. Address 0x008276e0 */

int FUN_008276e0(int param_1)

{
  float fVar1;
  code *pcVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  float fVar10;
  uint local_34 [5];
  undefined8 local_20;
  float local_18;
  float local_14;
  float local_10;
  int local_c;
  float local_8;
  
  iVar8 = 0;
  local_34[0] = *(uint *)(param_1 + 0x3ec);
  uVar9 = 0;
  local_34[1] = 3;
  local_34[2] = 5;
  local_34[3] = 0x19;
  do {
    if ((iVar8 != 0) && (iVar8 != *(int *)(param_1 + 0x2c))) goto LAB_00827735;
    iVar8 = FUN_007fa920(local_34,1);
    uVar9 = uVar9 + 1;
  } while (uVar9 < 10);
  if (iVar8 == 0) {
    return 0;
  }
LAB_00827735:
  fVar1 = *(float *)(param_1 + 0x33c);
  local_8 = *(float *)(param_1 + 0x340);
  if (local_34[0] == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    pcVar2 = (code *)swi(3);
    iVar8 = (*pcVar2)();
    return iVar8;
  }
  uVar9 = local_34[0] >> ((byte)local_34._4_8_ & 0x1f) ^ local_34[0];
  local_20 = 0x100000003;
  uVar9 = uVar9 << (SUB81(local_34._4_8_,4) & 0x1f) ^ uVar9;
  uVar9 = uVar9 >> ((byte)local_34[3] & 0x1f) ^ uVar9;
  local_14 = 1.96182e-44;
  if (uVar9 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    pcVar2 = (code *)swi(3);
    iVar8 = (*pcVar2)();
    return iVar8;
  }
  uVar6 = uVar9 >> 3 ^ uVar9;
  uVar6 = uVar6 << 1 ^ uVar6;
  uVar6 = uVar6 >> 0xe ^ uVar6;
  fVar10 = (float)((double)(int)uVar6 + (double)(&DAT_00bacb00)[-((int)uVar6 >> 0x1f)]) *
           2.3283062e-10 * 3.14;
  fVar10 = fVar10 + fVar10;
  local_14 = fVar10;
  FUN_0041d540();
  local_10 = fVar10 * 15.0;
  FUN_0041d520();
  local_14 = local_14 * 15.0;
  if (uVar9 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    pcVar2 = (code *)swi(3);
    iVar8 = (*pcVar2)();
    return iVar8;
  }
  uVar9 = uVar9 >> ((byte)local_34._4_8_ & 0x1f) ^ uVar9;
  uVar9 = uVar9 << (SUB81(local_34._4_8_,4) & 0x1f) ^ uVar9;
  local_20 = CONCAT44(fVar1 + local_10,(undefined4)local_20);
  local_18 = local_8 + local_14;
  iVar8 = FUN_00428b20(5,iVar8,(int)&local_20 + 4,&DAT_00c7b640,0,0,
                       uVar9 >> ((byte)local_34[3] & 0x1f) ^ uVar9);
  if ((*(int *)(iVar8 + 0x28) == 5) &&
     (((iVar7 = *(int *)(iVar8 + 0x2c), iVar7 == 0x34 || (iVar7 == 0x36)) || (iVar7 == 0x39)))) {
    iVar7 = (int)((fVar1 - 40.0) / 40.0 + 0.5);
    iVar5 = (int)((local_8 - 120.0) / 40.0 + 0.5);
    if ((((iVar7 < 0) || (*(int *)(local_c + 0xc) <= iVar7)) || (iVar5 < 0)) ||
       (*(int *)(local_c + 0x10) <= iVar5)) {
      iVar7 = -1;
    }
    else {
      iVar7 = *(int *)(local_c + 0xc) * iVar5 + iVar7;
    }
    cVar3 = FUN_00822820(iVar7,0);
    if (cVar3 == '\0') {
      FUN_006e30a0(5,0x32,1,0,0,0);
    }
  }
  if ((*(uint *)(param_1 + 0x16c) & 0x100) != 0) {
    *(uint *)(iVar8 + 0x16c) = *(uint *)(iVar8 + 0x16c) | 0x100;
    *(undefined4 *)(iVar8 + 0x168) = *(undefined4 *)(iVar8 + 0x168);
  }
  uVar4 = FUN_006eed30();
  *(undefined4 *)(iVar8 + 0x528) = uVar4;
  *(float *)(param_1 + 0x33c) = fVar1 - local_10;
  *(float *)(param_1 + 0x340) = local_8 - local_14;
  return param_1;
}

