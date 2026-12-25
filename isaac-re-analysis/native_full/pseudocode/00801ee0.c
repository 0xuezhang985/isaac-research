/* Static decompiler output; not original source. Address 0x00801ee0 */

void FUN_00801ee0(void)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 local_10;
  undefined4 local_c;
  
  piVar4 = DAT_00c71678;
  if ((DAT_00c71678[0x9a72] == 2) || (DAT_00c71678[0x9a72] == 3)) {
    if (0 < *(int *)(in_ECX + 0x723c)) {
      iVar6 = *(int *)(in_ECX + 0x723c) + -1;
      *(int *)(in_ECX + 0x723c) = iVar6;
      iVar5 = *(int *)(in_ECX + 0x12c4) + *(int *)(in_ECX + 0x12c0);
      iVar2 = 0;
      if (0 < iVar5) {
        iVar2 = iVar5;
      }
      if ((iVar2 < 1) && (0x13 < iVar6)) {
        piVar4[0x60da] = piVar4[0x60cd];
        *(undefined4 *)(in_ECX + 0x723c) = 0x13;
      }
      else if (iVar6 == 0) {
        FUN_00816910(1);
        piVar4 = DAT_00c71678;
      }
    }
    if ((((*piVar4 == 7) && (*(int *)(in_ECX + 8) == 5)) && ((piVar4[0x60e7] & 0x1000U) == 0)) &&
       (uVar7 = 0, piVar4[0x6eab] - piVar4[0x6eaa] >> 2 != 0)) {
      while( true ) {
        iVar2 = FUN_00417870(uVar7);
        if (*(float *)(iVar2 + 0x340) <= 320.0 && *(float *)(iVar2 + 0x340) != 320.0) break;
        uVar7 = uVar7 + 1;
        if ((uint)(DAT_00c71678[0x6eab] - DAT_00c71678[0x6eaa] >> 2) <= uVar7) {
          return;
        }
      }
      if (iVar2 != 0) {
        FUN_007e1d50(9,*(undefined4 *)(DAT_00c7169c + 0x2a354));
        puVar1 = (uint *)(*(int *)(in_ECX + 4) + 0x44);
        *puVar1 = *puVar1 & 0xffffffbf;
        DAT_00c71678[0x60e7] = DAT_00c71678[0x60e7] | 0x1000;
        if (*(int *)(*(int *)(*(int *)(in_ECX + 4) + 0x10) + 0xc) == 0) {
          uVar3 = FUN_006eef60();
          local_10 = *(undefined4 *)(iVar2 + 0x33c);
          local_c = *(undefined4 *)(iVar2 + 0x340);
          piVar4 = (int *)FUN_006fe410(0x14,0,&local_10,&DAT_00c7b640,0,0xffffffff,uVar3,0);
          piVar4[0x5a] = piVar4[0x5a] & 0xfffffffb;
          piVar4[0x5b] = piVar4[0x5b];
          (**(code **)(*piVar4 + 0xc))();
        }
        FUN_00823080(0);
        local_10 = 0xbe;
        FUN_00956780();
        FUN_0092dc30(local_10,0x3f800000,2,0,0x3f800000,0);
      }
    }
  }
  return;
}

