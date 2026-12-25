/* Static decompiler output; not original source. Address 0x004bc460 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_004bc460(void)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int *in_ECX;
  uint uVar4;
  int iVar5;
  float fStack_4c;
  float fStack_48;
  uint auStack_44 [16];
  
  auStack_44[0xe] = DAT_00bf93b4 ^ (uint)&fStack_4c;
  iVar5 = *(int *)(DAT_00c71678 + 0x18300);
  if (in_ECX[0x114] == 0) {
    FUN_004b70c0();
    uVar1 = FUN_006eef60();
    in_ECX[0x114] = 1;
    iVar5 = uVar1 % 0xd2 + 0x96;
    in_ECX[0x117] = iVar5;
    in_ECX[0x118] = iVar5;
    return uVar1 / 0xd2;
  }
  if ((*(byte *)(*(int *)(iVar5 + 4) + 0x44) & 1) != 0) {
    FUN_004b78f0();
    (**(code **)(*in_ECX + 0x28))();
  }
  uVar4 = *(int *)(iVar5 + 0x12cc) + *(int *)(iVar5 + 0x12c8);
  uVar1 = 0;
  if (0 < (int)uVar4) {
    uVar1 = uVar4;
  }
  if ((0 < (int)uVar1) && (*(char *)((int)in_ECX + 0x173) != '\0')) {
    iVar5 = FUN_004bb350();
    if (iVar5 != 0) {
      FUN_004bb550(&fStack_4c);
      if ((fStack_4c != DAT_00c7b640) || (fStack_48 != DAT_00c7b644)) {
        auStack_44[0] = 0x337;
        auStack_44[1] = 0;
        auStack_44[2] = 0x334;
        auStack_44[3] = 0;
        auStack_44[0xc] = 0x124;
        auStack_44[4] = 0x33b;
        auStack_44[5] = 0;
        auStack_44[6] = 0xe3;
        auStack_44[7] = 0;
        auStack_44[0xd] = 0;
        auStack_44[8] = 0x57;
        auStack_44[9] = 0;
        auStack_44[10] = 0x21;
        auStack_44[0xb] = 0;
        uVar1 = FUN_006eef60();
        uVar2 = FUN_006eef60();
        iVar3 = FUN_006fe410(auStack_44[(uVar1 % 7) * 2],auStack_44[(uVar1 % 7) * 2 + 1],
                             &DAT_00c7b640,&DAT_00c7b640,0,0,uVar2,0);
        *(uint *)(iVar3 + 0x168) = *(uint *)(iVar3 + 0x168) & 0xfffffffb;
        *(undefined4 *)(iVar3 + 0x16c) = *(undefined4 *)(iVar3 + 0x16c);
        *(undefined4 *)(iVar3 + 0x34) = 0x38a;
        FUN_006b7be0(iVar5 + 0x334,&fStack_4c);
        FUN_004bb920(iVar3);
      }
    }
    uVar1 = FUN_006eef60();
    uVar4 = uVar1 % 0xd2 + 0x96;
    iVar5 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x10);
    iVar3 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
    *(undefined1 *)((int)in_ECX + 0x173) = 0;
    uVar1 = uVar4 / 2;
    if (iVar5 * iVar3 < 0x88) {
      uVar1 = uVar4;
    }
    in_ECX[0x117] = uVar1;
    in_ECX[0x118] = uVar1;
  }
  return uVar1;
}

