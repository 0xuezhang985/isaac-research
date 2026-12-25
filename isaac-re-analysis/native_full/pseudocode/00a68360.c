/* Static decompiler output; not original source. Address 0x00a68360 */

/* WARNING: Type propagation algorithm not settling */

void FUN_00a68360(void)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int in_ECX;
  undefined1 local_20 [8];
  int local_18;
  uint local_14 [3];
  uint local_8;
  
  if (*(int *)(in_ECX + 4) != 0) {
    iVar1 = *(int *)(*(int *)(in_ECX + 4) + 4);
    if (iVar1 != 0) {
      local_8 = 0;
      local_14[1] = 0;
      local_14[2] = local_14[2] & 0xffffff00;
      (**(code **)(PTR_vftable_00c37964 + 0x10))(1,&local_8,local_14 + 1,local_14 + 2);
      uVar3 = local_8;
      local_14[0] = local_8;
      _Find_lower_bound<>(local_20,local_14);
      if (((*(char *)(local_18 + 0xd) == '\0') && (*(uint *)(local_18 + 0x10) <= uVar3)) &&
         (local_18 != DAT_00c3796c)) {
        (**(code **)(**(int **)(local_18 + 0x14) + 8))(iVar1,local_14[2]);
      }
      else {
        FUN_00a112c0(0x10,"Invalid heap identifier specified");
      }
    }
    puVar2 = *(undefined4 **)(in_ECX + 4);
    if (puVar2 != (undefined4 *)0x0) {
      if (puVar2[-1] != 0) {
        (**(code **)*puVar2)(3);
        *(undefined4 *)(in_ECX + 4) = 0;
        *(undefined4 *)(in_ECX + 8) = 0;
        return;
      }
      FUN_00aef15c(puVar2 + -1,4);
      *(undefined4 *)(in_ECX + 4) = 0;
    }
    *(undefined4 *)(in_ECX + 8) = 0;
  }
  return;
}

