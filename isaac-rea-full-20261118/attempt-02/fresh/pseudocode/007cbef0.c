/* Static decompiler output; not original source. Address 0x007cbef0 */

int * FUN_007cbef0(void)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  int in_ECX;
  uint uVar9;
  uint uVar10;
  int *piStack_14;
  int iStack_10;
  int iStack_c;
  
  piVar7 = *(int **)(in_ECX + 0x1d9c);
  piVar8 = (int *)(in_ECX + 0x1d9c);
  if (piVar7 != (int *)0x0) {
    if (*(int *)(in_ECX + 0x26c8) != 0) {
      return piVar7;
    }
    (**(code **)(*piVar7 + 0x28))();
  }
  cVar4 = FUN_007706e0(0x26b,0);
  if ((cVar4 == '\0') || (*(int *)(in_ECX + 0x13c0) != 0x11)) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  uVar10 = *(uint *)(in_ECX + 0x1f08);
  uVar9 = 0;
  if (-1 < (int)uVar10) {
    uVar9 = uVar10 / 0xa9;
    uVar10 = uVar10 % 0xa9;
  }
  if (((((bVar3) && (uVar10 != 0xfffe7961)) &&
       ((piVar7 = *(int **)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4) + 0x10),
        piVar7 == (int *)0x0 || ((piVar7[2] != 0x10 || (*piVar7 != 0x23)))))) &&
      (uVar9 == *(uint *)(DAT_00c71678 + 0x1830c))) &&
     (iVar5 = FUN_00740bc0(uVar10,uVar9), iVar5 != *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4)))
  {
    return (int *)0x0;
  }
  iStack_10 = *(int *)(in_ECX + 0x33c);
  iStack_c = *(int *)(in_ECX + 0x340);
  if ((bVar3) && (*(int *)(in_ECX + 0x1f08) != -99999)) {
    iStack_10 = *(int *)(in_ECX + 0x1f0c);
    iStack_c = *(int *)(in_ECX + 0x1f10);
  }
  uVar6 = FUN_006eef60();
  piVar7 = (int *)FUN_006fe410(3,900,&iStack_10,&DAT_00c7b640,0,0,uVar6,0);
  piVar7[0xcf] = iStack_10;
  piVar7[0xd0] = iStack_c;
  FUN_006ac2a0(*(undefined4 *)(in_ECX + 0x370),*(undefined4 *)(in_ECX + 0x374),
               *(undefined4 *)(in_ECX + 0x378),0xffffffff);
  piVar7[0x39] = *(int *)(in_ECX + 0x14f0);
  piVar7[0x3a] = *(int *)(in_ECX + 0x14f4);
  if (piVar7 + 0x3c != (int *)(in_ECX + 0x16e0)) {
    iVar5 = *(int *)(in_ECX + 0x16e4);
    iVar1 = *(int *)(in_ECX + 0x16e8);
    iVar2 = *(int *)(in_ECX + 0x16ec);
    piVar7[0x3c] = *(int *)(in_ECX + 0x16e0);
    piVar7[0x3d] = iVar5;
    piVar7[0x3e] = iVar1;
    piVar7[0x3f] = iVar2;
    iVar5 = *(int *)(in_ECX + 0x16f4);
    iVar1 = *(int *)(in_ECX + 0x16f8);
    iVar2 = *(int *)(in_ECX + 0x16fc);
    piVar7[0x40] = *(int *)(in_ECX + 0x16f0);
    piVar7[0x41] = iVar5;
    piVar7[0x42] = iVar1;
    piVar7[0x43] = iVar2;
    *(undefined8 *)(piVar7 + 0x44) = *(undefined8 *)(in_ECX + 0x1700);
    piVar7[0x46] = *(int *)(in_ECX + 0x1708);
  }
  piVar7[0x5a] = piVar7[0x5a] & 0xfffffffb;
  piVar7[0x5b] = piVar7[0x5b];
  if (*piVar8 != 0) {
    piStack_14 = piVar8;
    FUN_004cf210(&piStack_14);
  }
  *piVar8 = (int)piVar7;
  FUN_004cdcf0(piVar8);
  iVar1 = DAT_00c71678;
  iVar5 = *(int *)(DAT_00c71678 + 0x18304);
  if (iVar5 != -0x10) {
    *(int *)(in_ECX + 0x1f08) = iVar5;
    if (-1 < iVar5) {
      *(int *)(in_ECX + 0x1f08) = *(int *)(iVar1 + 0x1830c) * 0xa9 + iVar5;
    }
    *(int *)(in_ECX + 0x1f0c) = iStack_10;
    *(int *)(in_ECX + 0x1f10) = iStack_c;
  }
  if (!bVar3) {
    uVar6 = FUN_006eef60();
    piVar8 = (int *)FUN_006fe410(1000,0x72,in_ECX + 0x33c,&DAT_00c7b640,0,0,uVar6,0);
    if (piVar8[0xf0] != 0) {
      piStack_14 = piVar8 + 0xf0;
      FUN_004cf210(&piStack_14);
    }
    piVar8[0xf0] = (int)piVar7;
    FUN_004cdcf0(piVar8 + 0xf0);
    if (piVar8[0xf1] != 0) {
      piStack_14 = piVar8 + 0xf1;
      FUN_004cf210(&piStack_14);
    }
    piVar8[0xf1] = in_ECX;
    FUN_004cdcf0(piVar8 + 0xf1);
    piVar8[0x11e] = 0x42f00000;
    (**(code **)(*piVar8 + 0xc))();
  }
  return piVar7;
}

