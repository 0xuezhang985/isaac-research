/* Static decompiler output; not original source. Address 0x008020d0 */

void FUN_008020d0(void)

{
  int iVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int in_ECX;
  int *piVar9;
  uint local_4c [4];
  undefined1 local_3c [8];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  uint local_20;
  int *local_1c;
  int *local_18;
  int *local_14;
  int local_10;
  uint local_c;
  undefined4 local_8;
  
  local_10 = in_ECX;
  iVar4 = FUN_009be080(0x212,DAT_00c71678 + 0x1baa8,1);
  piVar9 = (int *)(in_ECX + 0x1bb8);
  if (iVar4 == 0) {
    *(undefined1 *)(in_ECX + 0x1bbc) = 1;
  }
  else if (*(char *)(in_ECX + 0x1bbc) == '\0') {
    if ((*piVar9 == 0) && (uVar5 = 0, *(int *)(in_ECX + 0x1264) != 0)) {
      do {
        iVar4 = *(int *)(*(int *)(in_ECX + 0x125c) + uVar5 * 4);
        cVar3 = FUN_006ac560(0);
        if ((cVar3 != '\0') &&
           ((((*(uint *)(iVar4 + 0x168) & 0x20000000) == 0 &&
             ((*(uint *)(iVar4 + 0x16c) & 0x400) == 0)) && (*(int *)(iVar4 + 0x28) != 0x322)))) {
          cVar3 = FUN_006a8db0();
          if ((cVar3 != '\0') && (iVar1 = *(int *)(iVar4 + 0x3bc), *(int *)(iVar4 + 0x3bc) != 0)) {
            do {
              iVar6 = iVar1;
              iVar1 = *(int *)(iVar6 + 0x3bc);
            } while (iVar1 != 0);
            if (iVar6 != iVar4) goto LAB_008022c4;
          }
          piVar9 = (int *)(in_ECX + 0x1bb8);
          iVar4 = *(int *)(*(int *)(in_ECX + 0x125c) + uVar5 * 4);
          if (*piVar9 != iVar4) {
            if (*piVar9 != 0) {
              local_18 = piVar9;
              FUN_004cf210(&local_18);
            }
            *piVar9 = iVar4;
            if (iVar4 != 0) {
              FUN_004cdcf0(piVar9);
            }
          }
          uVar7 = FUN_006eef60();
          local_2c = *(undefined4 *)(*piVar9 + 0x33c);
          local_28 = *(undefined4 *)(*piVar9 + 0x340);
          local_14 = (int *)FUN_00428b20(1000,0x6d,&local_2c,&DAT_00c7b640,0,0,uVar7);
          iVar4 = *piVar9;
          piVar9 = local_14 + 0xf1;
          if (local_14[0xf1] != 0) {
            local_1c = piVar9;
            FUN_004cf210(&local_1c);
          }
          *piVar9 = iVar4;
          if (iVar4 != 0) {
            FUN_004cdcf0(piVar9);
          }
          (**(code **)(*local_14 + 0xc))();
          break;
        }
LAB_008022c4:
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(uint *)(in_ECX + 0x1264));
    }
    goto LAB_0080212a;
  }
  if (*piVar9 != 0) {
    local_1c = piVar9;
    FUN_004cf210(&local_1c);
    *piVar9 = 0;
  }
LAB_0080212a:
  if (((*(byte *)(*(int *)(in_ECX + 4) + 0x44) & 1) != 0) && (*(char *)(in_ECX + 0x1bbc) == '\0')) {
    piVar9 = (int *)(DAT_00c71678 + 0x1baa8);
    uVar5 = *(uint *)(*(int *)(in_ECX + 4) + 0x60);
    local_4c[1] = 1;
    local_4c[2] = 0x1b;
    local_8 = 0x1b;
    local_4c[3] = 0x1b;
    local_c = 0;
    local_4c[0] = uVar5;
    if (*(int *)(DAT_00c71678 + 0x1baac) - *piVar9 >> 2 != 0) {
      do {
        iVar4 = piVar9[1];
        if (iVar4 - *piVar9 >> 2 == 0) {
          FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
          iVar4 = piVar9[1];
        }
        piVar9 = (int *)*piVar9;
        if (local_c < (uint)(iVar4 - (int)piVar9 >> 2)) {
          piVar9 = piVar9 + local_c;
        }
        iVar4 = *piVar9;
        if ((*(int *)(iVar4 + 0x2c) == 0) &&
           (cVar3 = FUN_007706e0(0x212,0), iVar1 = local_10, cVar3 != '\0')) {
          if (uVar5 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
          uVar5 = uVar5 >> ((byte)local_4c._4_8_ & 0x1f) ^ uVar5;
          uVar5 = uVar5 << (SUB81(local_4c._4_8_,4) & 0x1f) ^ uVar5;
          local_4c[0] = uVar5 >> ((byte)local_8 & 0x1f) ^ uVar5;
          if ((local_4c[0] & 3) == 0) {
            FUN_007c3980(local_4c);
            local_8 = local_4c[3];
            in_ECX = local_10;
            uVar5 = local_4c[0];
          }
          else {
            if (local_4c[0] == 0) {
              FUN_00a112c0(0x10,"RNG Seed is zero!\n");
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
            local_20 = local_4c[0] >> ((byte)local_4c._4_8_ & 0x1f) ^ local_4c[0];
            local_20 = local_20 << (SUB81(local_4c._4_8_,4) & 0x1f) ^ local_20;
            local_20 = local_20 >> ((byte)local_8 & 0x1f) ^ local_20;
            local_24 = *(int *)(&DAT_00b6c9c0 + (local_20 % 5) * 4);
            local_14 = (int *)0x0;
            if (local_24 == 0x14) {
              local_14 = (int *)0x2;
            }
            else if (local_24 == 10) {
              local_14 = (int *)0x3;
            }
            if ((*(float *)(local_10 + 0x1bc0) == DAT_00c7b640) &&
               (*(float *)(local_10 + 0x1bc4) == DAT_00c7b644)) {
              local_30 = *(undefined4 *)(iVar4 + 0x340);
              local_34 = *(undefined4 *)(iVar4 + 0x33c);
              puVar8 = (undefined4 *)FUN_00813520(local_3c,&local_34,0x42200000,0,0,0);
              *(undefined4 *)(iVar1 + 0x1bc0) = *puVar8;
              *(undefined4 *)(iVar1 + 0x1bc4) = puVar8[1];
            }
            if (local_20 == 0) {
              FUN_00a112c0(0x10,"RNG Seed is zero!\n");
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
            uVar5 = local_20 >> ((byte)local_4c._4_8_ & 0x1f) ^ local_20;
            uVar5 = uVar5 << (SUB81(local_4c._4_8_,4) & 0x1f) ^ uVar5;
            uVar5 = uVar5 >> ((byte)local_8 & 0x1f) ^ uVar5;
            local_4c[0] = uVar5;
            piVar9 = (int *)FUN_00428b20(5,local_24,iVar1 + 0x1bc0,&DAT_00c7b640,iVar4,local_14,
                                         uVar5);
            (**(code **)(*piVar9 + 0xc))();
            in_ECX = iVar1;
          }
        }
        piVar9 = (int *)(DAT_00c71678 + 0x1baa8);
        local_c = local_c + 1;
      } while (local_c < (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *piVar9 >> 2));
    }
    *(undefined1 *)(in_ECX + 0x1bbc) = 1;
  }
  return;
}

