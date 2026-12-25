/* Static decompiler output; not original source. Address 0x007bf1a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int * FUN_007bf1a0(undefined4 param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int **ppiVar5;
  int in_ECX;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  bool bVar9;
  float fVar10;
  int *piStack_b4;
  int *piStack_b0;
  int local_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_8c [4];
  undefined4 local_88;
  int local_84;
  int local_80;
  undefined4 local_7c;
  uint uStack_6c;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  undefined4 uStack_58;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_8c;
  uStack_9c = 0;
  uStack_a0 = 0x44;
  local_88 = param_1;
  piVar7 = (int *)0x1;
  local_84 = param_2;
  iStack_a4 = 0x7bf1df;
  cVar2 = FUN_007706e0();
  uStack_9c = 0;
  if (cVar2 != '\0') {
    piVar7 = (int *)0x9;
  }
  uStack_a0 = 0x76;
  iStack_a4 = 0x7bf1f4;
  iVar3 = FUN_00770ca0();
  if ((1 < iVar3) && (bVar9 = piVar7 == (int *)0x9, piVar7 = (int *)0xb, bVar9)) {
    piVar7 = (int *)0xe;
  }
  local_80 = *(int *)(param_2 + 0x33c);
  local_7c = *(undefined4 *)(param_2 + 0x340);
  uStack_9c = 0;
  iStack_a4 = param_2 + 0x34c;
  uStack_a8 = 10;
  local_ac = local_88;
  piStack_b0 = &local_80;
  piStack_b4 = piVar7;
  piVar7 = (int *)FUN_0096f310();
  local_ac = in_ECX + 0x14c4;
  uStack_9c = 1;
  uStack_a0 = 0;
  iStack_a4 = 0xff;
  uStack_a8 = 0xffffffff;
  piStack_b0 = (int *)0x7bf260;
  (**(code **)(*piVar7 + 0x3c))();
  piStack_b0 = (int *)0x7bf265;
  uVar4 = FUN_006eef60();
  piStack_b0 = (int *)0x0;
  piStack_b4 = (int *)((uVar4 & 1) * 2 + -1);
  FUN_007bf6c0(auStack_8c,2,0x3f800000);
  (**(code **)(*piVar7 + 0x40))(uStack_58);
  uVar8 = ~DAT_00c34b78;
  uVar6 = ~DAT_00c34b7c;
  uVar4 = ~DAT_00c34b74;
  piVar7[0x10a] = ~DAT_00c34b70 & uStack_6c;
  piVar7[0x10b] = uVar4 & uStack_68;
  piVar7[0x10c] = uVar8 & uStack_64;
  piVar7[0x10d] = uVar6 & uStack_60;
  fVar10 = (float)piStack_b4 * 0.017453292;
  *(undefined1 *)((int)piVar7 + 0x517) = 1;
  FUN_0041d520();
  if (fVar10 <= -0.5) {
    iVar3 = -0x3ee00000;
  }
  else {
    iVar3 = 0x453b8000;
  }
  piVar1 = piVar7 + 0xef;
  piVar7[0xd6] = iVar3;
  if (*piVar1 != 0) {
    piStack_b4 = piVar1;
    FUN_004cf210(&piStack_b4);
  }
  *piVar1 = (int)piStack_b0;
  FUN_004cdcf0(piVar1);
  if (((*(int *)(in_ECX + 0x13c0) == 7) || (cVar2 = FUN_00930640(0xa2), cVar2 != '\0')) &&
     (cVar2 = FUN_007706e0(0x76,0), cVar2 == '\0')) {
    piStack_b4 = (int *)0x42700000;
    piStack_b0 = (int *)(*(float *)(in_ECX + 0x1480) * 0.25 + 32.0);
    ppiVar5 = &piStack_b0;
    if ((float)piStack_b0 <= 60.0) {
      ppiVar5 = &piStack_b4;
    }
    piVar7[0x134] = (int)*ppiVar5;
  }
  return piVar7;
}

