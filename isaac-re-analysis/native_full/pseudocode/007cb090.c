/* Static decompiler output; not original source. Address 0x007cb090 */

void FUN_007cb090(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *in_ECX;
  int *local_8;
  
  switch(in_ECX[0x6bb]) {
  case 0x1b:
    FUN_00758f90(2);
    return;
  case 0x1c:
    FUN_007588a0(2,0);
    FUN_00758a70(2,0,0);
    return;
  case 0x1d:
    FUN_007ce270();
    FUN_00758c20(1);
    return;
  case 0x1e:
    FUN_00758d00(2,0);
    return;
  case 0x2a:
    FUN_007ce270();
    FUN_007791f0();
    return;
  case 0x3a:
    local_8 = in_ECX;
    iVar2 = FUN_007ce270();
    uVar3 = FUN_006eef60();
    piVar4 = (int *)FUN_00428b20(1000,0x72,iVar2 + 0x33c,&DAT_00c7b640,0,0,uVar3);
    if (piVar4[0xf0] != 0) {
      local_8 = piVar4 + 0xf0;
      FUN_004cf210(&local_8);
    }
    piVar4[0xf0] = iVar2;
    if (iVar2 != 0) {
      FUN_004cdcf0(piVar4 + 0xf0);
    }
    piVar1 = piVar4 + 0xf1;
    if (piVar4[0xf1] != 0) {
      local_8 = piVar1;
      FUN_004cf210(&local_8);
    }
    *piVar1 = (int)in_ECX;
    FUN_004cdcf0(piVar1);
    piVar4[0x11e] = 0x42f00000;
    (**(code **)(*piVar4 + 0xc))();
    return;
  case 0x3b:
    FUN_007588a0(-in_ECX[0x4d0],0);
    in_ECX[0x4d3] = 1;
  }
  return;
}

