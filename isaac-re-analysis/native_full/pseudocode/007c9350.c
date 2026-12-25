/* Static decompiler output; not original source. Address 0x007c9350 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int * FUN_007c9350(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  int in_ECX;
  float fVar6;
  float fVar7;
  undefined4 local_c0;
  int iStack_bc;
  int iStack_b8;
  int iStack_b4;
  float fStack_b0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  undefined8 uStack_9c;
  int iStack_94;
  undefined1 local_78 [52];
  float fStack_44;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&local_c0;
  uVar3 = FUN_006eef60(0);
  local_c0 = 0x3f800000;
  fVar7 = 1.4013e-45;
  FUN_007bf6c0(local_78,1,0x3f800000,(uVar3 & 1) * 2 + -1);
  FUN_007aaea0(&local_c0,param_1,0);
  uVar4 = FUN_006eef60();
  piVar5 = (int *)FUN_006fe410(1000,10,in_ECX + 0x33c,&stack0xffffff38,in_ECX,0,uVar4,0);
  (**(code **)(*piVar5 + 0x40))
            ((fStack_44 * 6.0 * *(float *)(in_ECX + 0x157c)) / *(float *)(in_ECX + 0x1470));
  iVar1 = DAT_00c7169c;
  piVar5[0x117] = 0x3c;
  piVar5[0x118] = 0x3c;
  fVar6 = fStack_44 * DAT_00c37940;
  fStack_44 = fStack_44 * DAT_00c3793c;
  piVar5[0x61] = 0;
  piVar5[0x3a] = (int)fVar6;
  piVar5[0x39] = (int)fStack_44;
  if (*(int *)(iVar1 + 0x4b3d8) != *(int *)(iVar1 + 0x4b3dc)) {
    cVar2 = FUN_0090b100(*(undefined4 *)(in_ECX + 0x1618));
    if (cVar2 == '\0') {
      iStack_bc = piVar5[0x3c];
      iStack_b8 = piVar5[0x3d];
      iStack_b4 = piVar5[0x3e];
      iStack_94 = piVar5[0x46];
      iStack_ac = piVar5[0x40];
      iStack_a8 = piVar5[0x41];
      iStack_a4 = piVar5[0x42];
      iStack_a0 = piVar5[0x43];
      uStack_9c = *(undefined8 *)(piVar5 + 0x44);
      if ((DAT_00c71678 == 0) || (*(int *)(DAT_00c71678 + 0x26614) < 2)) {
        fVar7 = (float)*(int *)(DAT_00c7169c + 0x2a3e8) * 0.09 + 0.1;
      }
      fStack_b0 = (float)piVar5[0x3f] * fVar7;
      (**(code **)(*piVar5 + 0x3c))(&iStack_bc,0xffffffff,0xff,0,1);
    }
  }
  (**(code **)(*piVar5 + 0xc))();
  return piVar5;
}

