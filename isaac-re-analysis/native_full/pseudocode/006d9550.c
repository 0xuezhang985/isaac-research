/* Static decompiler output; not original source. Address 0x006d9550 */

int * FUN_006d9550(undefined4 param_1,int *param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int *in_ECX;
  int *local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00afacc0;
  local_1c = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_24 = in_ECX;
  piVar3 = (int *)FUN_006fe410(9,8,in_ECX + 0xcf,param_3,in_ECX,
                               *param_2 << 0x10 | (uint)*(ushort *)(param_2 + 1),param_2[4],0);
  if (*param_2 == 0xe) {
    piVar3[0xe0] = (int)(float)param_2[2];
    if (param_2[1] == 7) {
      piVar3[0x108] = 0x40800000;
      FUN_006ac2a0(*(float *)(piVar3[0xcc] + 0x38) * 3.0,DAT_00c3793c ^ 0x80000000,
                   DAT_00c37940 ^ 0x80000000,0xffffffff);
    }
    if (param_2[5] == 1) {
      piVar3[0x5a] = piVar3[0x5a] | 0x40000;
      piVar3[0x5b] = piVar3[0x5b];
    }
  }
  piVar3[0x112] = param_4;
  piVar3[0x104] = -0x3e100000;
  piVar3[0x106] = 0x3f4ccccd;
  piVar3[0x105] = -0x3f600000;
  FUN_00407690(param_1);
  FUN_00407ae0(uVar2);
  local_14 = 0;
  FUN_00407f10();
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  uVar2 = 0;
  local_14 = 0xffffffff;
  if (piVar3[0x32] != 0) {
    do {
      iVar4 = FUN_0040b220(uVar2);
      *(undefined4 *)(iVar4 + 0x40) = DAT_00c7b640;
      *(undefined4 *)(iVar4 + 0x44) = DAT_00c7b644;
      iVar4 = FUN_0040b220(uVar2);
      uVar2 = uVar2 + 1;
      *(uint *)(iVar4 + 0x34) = DAT_00c3793c;
      *(uint *)(iVar4 + 0x38) = DAT_00c37940;
    } while (uVar2 < (uint)piVar3[0x32]);
  }
  piVar1 = local_24;
  uVar2 = local_24[0x5a];
  if ((uVar2 & 0x100) != 0) {
    piVar3[0x10e] = piVar3[0x10e] | 0x80;
    piVar3[0x10f] = piVar3[0x10f];
    if (piVar3[0xef] != 0) {
      local_24 = piVar3 + 0xef;
      FUN_004cf210(&local_24);
    }
    piVar3[0xef] = (int)piVar1;
    FUN_004cdcf0(piVar3 + 0xef);
    uVar2 = piVar1[0x5a];
  }
  if ((uVar2 & 0x20000000) != 0) {
    piVar3[0x10e] = piVar3[0x10e] | 0x80000000;
    piVar3[0x10f] = piVar3[0x10f];
  }
  (**(code **)(*piVar3 + 0xc))();
  ExceptionList = local_1c;
  return piVar3;
}

