/* Static decompiler output; not original source. Address 0x008d3360 */

/* WARNING: Removing unreachable block (ram,0x008d351e) */

void FUN_008d3360(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  undefined4 in_stack_ffffff88;
  undefined4 local_c [2];
  
  if (*(int *)(DAT_00c7169c + 0x4b3d8) == *(int *)(DAT_00c7169c + 0x4b3dc)) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = FUN_0090aeb0();
  }
  if (*(int *)(DAT_00c7169c + 0x4b3d8) == *(int *)(DAT_00c7169c + 0x4b3dc)) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = FUN_0090aeb0();
  }
  local_c[0] = 0x14;
  cVar1 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(uVar3,FUN_00a20940,local_c,0,0);
  if (cVar1 == '\0') {
    local_c[0] = 0x15;
    cVar1 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(uVar3,FUN_00a20940,local_c,0,0);
    if (cVar1 != '\0') goto LAB_008d3410;
    *(undefined4 *)(in_ECX + 0x648) = 0;
  }
  else {
LAB_008d3410:
    *(int *)(in_ECX + 0x648) = *(int *)(in_ECX + 0x648) + 1;
  }
  local_c[0] = 0x16;
  cVar1 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(uVar3,FUN_00a20940,local_c,0,0);
  if (cVar1 == '\0') {
    local_c[0] = 0x17;
    cVar1 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(uVar3,FUN_00a20940,local_c,0,0);
    if (cVar1 != '\0') goto LAB_008d3472;
    *(undefined4 *)(in_ECX + 0x64c) = 0;
  }
  else {
LAB_008d3472:
    *(int *)(in_ECX + 0x64c) = *(int *)(in_ECX + 0x64c) + 1;
  }
  local_c[0] = 0xf;
  cVar1 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(uVar2,FUN_00a20940,local_c,0,0);
  if (cVar1 == '\0') {
    FUN_008d84f0();
    if (((*(int *)(in_ECX + 0x1c) - *(int *)(in_ECX + 0x18) & 0xfffffffcU) != 0) &&
       (*(int *)(*(int *)(in_ECX + 0x18) + *(int *)(in_ECX + 0x24) * 4) != 0)) {
      local_c[0] = 0x1c;
      cVar1 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(uVar2,FUN_00a209e0,local_c,0,0);
      if (cVar1 != '\0') {
        uVar4 = *(int *)(in_ECX + 0x14) + 1U & 0x80000003;
        if ((int)uVar4 < 0) {
          uVar4 = (uVar4 - 1 | 0xfffffffc) + 1;
        }
        *(uint *)(in_ECX + 0x14) = uVar4;
        if ((uVar4 == 1) && (*(int *)(in_ECX + 0x38) == 0)) {
          uVar4 = 2;
          *(undefined4 *)(in_ECX + 0x14) = 2;
        }
        if (uVar4 == 2) {
          if (*(int *)(in_ECX + 0x4c) != 0) goto LAB_008d354d;
          *(undefined4 *)(in_ECX + 0x14) = 3;
        }
        else if (uVar4 != 3) goto LAB_008d354d;
        uVar2 = *(undefined4 *)(in_ECX + 0x14);
        if (*(int *)(in_ECX + 0x60) == 0) {
          uVar2 = 0;
        }
        *(undefined4 *)(in_ECX + 0x14) = uVar2;
      }
LAB_008d354d:
      FUN_008d3890();
      if (*(int *)(in_ECX + 0x38) == 0) {
        iVar7 = FUN_0040b430("DescriptionArrowUp");
        *(undefined1 *)(iVar7 + 0x74) = 0;
        iVar7 = FUN_0040b430("DescriptionArrowDown");
        *(undefined1 *)(iVar7 + 0x74) = 0;
        FUN_008d4040();
        FUN_008d42a0();
        return;
      }
      FUN_008d47c0(*(int *)(in_ECX + 0x38),(int *)(in_ECX + 0x44),in_ECX + 0x48,in_stack_ffffff88,
                   0x42c80000,*(int *)(in_ECX + 0x14) == 1);
      uVar2 = FUN_00417870(*(undefined4 *)(DAT_00c71678 + 0x24a20));
      uVar5 = FUN_0084e820(uVar2,*(undefined4 *)(*(int *)(in_ECX + 0x38) + 4));
      iVar7 = *(int *)(in_ECX + 0x44);
      iVar6 = FUN_0040b430("DescriptionArrowUp");
      *(bool *)(iVar6 + 0x74) = 0 < iVar7;
      uVar4 = *(uint *)(in_ECX + 0x48);
      iVar7 = FUN_0040b430("DescriptionArrowDown");
      *(bool *)(iVar7 + 0x74) = uVar4 < uVar5;
      FUN_008d4040();
      FUN_008d42a0();
      return;
    }
  }
  FUN_008d3250();
  *(undefined1 *)(in_ECX + 0x10) = 0;
  return;
}

