/* Static decompiler output; not original source. Address 0x00703670 */

/* WARNING: Type propagation algorithm not settling */

void FUN_00703670(int param_1)

{
  int in_ECX;
  int iVar1;
  int *piVar2;
  uint uVar3;
  float local_c [2];
  
  iVar1 = DAT_00c7169c;
  *(int *)(in_ECX + 0x26508) = param_1;
  if (*(char *)(iVar1 + 0x2a38e) != '\0') {
    iVar1 = *(int *)(in_ECX + 0x1baac);
    uVar3 = 0;
    piVar2 = *(int **)(in_ECX + 0x1baa8);
    if (iVar1 - (int)piVar2 >> 2 != 0) {
      do {
        if (iVar1 - (int)piVar2 >> 2 == 0) {
          FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
          iVar1 = *(int *)(in_ECX + 0x1baac);
          piVar2 = *(int **)(in_ECX + 0x1baa8);
        }
        if (uVar3 < (uint)(iVar1 - (int)piVar2 >> 2)) {
          piVar2 = piVar2 + uVar3;
        }
        local_c[1] = 0.5;
        local_c[0] = (float)param_1 / 60.0;
        (**(code **)(PTR_vftable_00c57b18 + 0x74))
                  (*(undefined4 *)(*piVar2 + 0x1618),FUN_00a20b70,local_c,local_c + 1,0);
        iVar1 = *(int *)(in_ECX + 0x1baac);
        uVar3 = uVar3 + 1;
        piVar2 = *(int **)(in_ECX + 0x1baa8);
      } while (uVar3 < (uint)(iVar1 - (int)piVar2 >> 2));
    }
  }
  return;
}

