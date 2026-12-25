/* Static decompiler output; not original source. Address 0x007597e0 */

void FUN_007597e0(uint param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  int iVar3;
  uint uVar4;
  
  if (-1 < *(int *)(in_ECX + 0x161c)) {
    if (*(int *)(DAT_00c71678 + 0x26614) < 2) {
      uVar4 = 0;
      if (*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2 != 0) {
        do {
          iVar1 = DAT_00c71678;
          iVar3 = *(int *)(DAT_00c71678 + 0x1baac);
          if (iVar3 - *(int *)(DAT_00c71678 + 0x1baa8) >> 2 == 0) {
            FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
            iVar3 = *(int *)(iVar1 + 0x1baac);
          }
          puVar2 = *(undefined4 **)(iVar1 + 0x1baa8);
          if (uVar4 < (uint)(iVar3 - (int)puVar2 >> 2)) {
            puVar2 = puVar2 + uVar4;
          }
          FUN_007596a0(*puVar2,param_1);
          uVar4 = uVar4 + 1;
        } while (uVar4 < (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8)
                               >> 2));
      }
      if ((param_1 & 1) != 0) {
        iVar3 = *(int *)(in_ECX + 0x1368);
        if (0x36 < iVar3) {
          FUN_00929a20(2);
          iVar3 = *(int *)(in_ECX + 0x1368);
        }
        iVar1 = DAT_00c71678;
        if (0x62 < iVar3) {
          puVar2 = (undefined4 *)(DAT_00c71678 + 0x26548);
          *(uint *)(DAT_00c71678 + 0x2654c) = *(uint *)(DAT_00c71678 + 0x2654c) | 0x800;
          *(undefined4 *)(iVar1 + 0x26548) = *puVar2;
          iVar3 = *(int *)(in_ECX + 0x1368);
        }
        if ((((iVar3 < 1) && ((*(uint *)(iVar1 + 0x2654c) & 0x800) != 0)) &&
            (*(char *)(iVar1 + 0x269eb) == '\0')) &&
           ((*(char *)(iVar1 + 0x269e9) == '\0' && (*(char *)(in_ECX + 0x202c) == '\0')))) {
          FUN_00929a20(0x247);
          return;
        }
      }
    }
    else {
      FUN_007596a0(in_ECX,param_1);
    }
  }
  return;
}

