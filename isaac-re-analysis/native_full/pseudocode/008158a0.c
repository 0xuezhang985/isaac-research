/* Static decompiler output; not original source. Address 0x008158a0 */

void FUN_008158a0(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  int iVar5;
  undefined4 uVar6;
  int in_ECX;
  uint uVar7;
  uint uVar8;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined8 local_1c;
  float local_10;
  float local_c;
  undefined4 local_8;
  
  if (*(int *)(in_ECX + 8) != 2) {
    FUN_00a112c0();
    return;
  }
  local_1c = 0x700000002;
  uVar8 = *(uint *)(*(int *)(in_ECX + 4) + 0x5c);
  local_8 = 7;
  if (*(int *)(in_ECX + 0x7080) != 0) {
    while( true ) {
      uVar7 = *(uint *)(in_ECX + 0x707c) & 1;
      iVar5 = *(int *)(*(int *)(in_ECX + 0x7074) +
                      (*(uint *)(in_ECX + 0x707c) >> 1 & *(int *)(in_ECX + 0x7078) - 1U) * 4);
      iVar2 = *(int *)(iVar5 + 4 + uVar7 * 8);
      uVar7 = *(uint *)(iVar5 + uVar7 * 8);
      if (-1 < iVar2) {
        cVar1 = *(char *)(iVar2 + 0xa4 + *(int *)(in_ECX + 4));
        if (cVar1 != -1) {
          *(char *)(iVar2 + 0xa4 + *(int *)(in_ECX + 4)) = cVar1 + '\x01';
        }
      }
      local_48 = 0;
      local_44 = 0;
      local_40 = 0;
      local_3c = 0;
      local_38 = DAT_00c7b640;
      local_30 = DAT_00c7b640;
      local_28 = 0;
      local_24 = 0;
      local_10 = (float)((int)uVar7 % *(int *)(in_ECX + 0xc)) * 40.0 + 40.0;
      local_34 = DAT_00c7b644;
      local_2c = DAT_00c7b644;
      local_c = (float)((int)uVar7 / *(int *)(in_ECX + 0xc)) * 40.0 + 120.0;
      if ((uVar7 < 0x1c0) && (piVar3 = *(int **)(in_ECX + 0x24 + uVar7 * 4), piVar3 != (int *)0x0))
      {
        (**(code **)(*piVar3 + 0x14))(1,&local_48);
      }
      if (uVar8 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      uVar8 = uVar8 >> ((byte)local_1c & 0x1f) ^ uVar8;
      uVar8 = uVar8 << ((byte)((ulonglong)local_1c >> 0x20) & 0x1f) ^ uVar8;
      uVar8 = uVar8 >> ((byte)local_8 & 0x1f) ^ uVar8;
      iVar5 = FUN_00428b20(5,0x96,&local_10,&DAT_00c7b640,0,0,uVar8);
      *(uint *)(iVar5 + 0x32c) = uVar7;
      uVar6 = FUN_006eef60();
      FUN_00428b20(1000,0xf,&local_10,&DAT_00c7b640,0,0,uVar6);
      FUN_00a112c0(1,"Spawn shop pickup (restock), Pos(%.2f,%.2f)\n");
      piVar3 = (int *)(in_ECX + 0x7080);
      *piVar3 = *piVar3 + -1;
      if (*piVar3 == 0) break;
      *(int *)(in_ECX + 0x707c) = *(int *)(in_ECX + 0x707c) + 1;
    }
    *(undefined4 *)(in_ECX + 0x707c) = 0;
  }
  if (uVar8 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  uVar8 = uVar8 >> ((byte)local_1c & 0x1f) ^ uVar8;
  uVar8 = uVar8 << ((byte)((ulonglong)local_1c >> 0x20) & 0x1f) ^ uVar8;
  *(uint *)(*(int *)(in_ECX + 4) + 0x5c) = uVar8 >> ((byte)local_8 & 0x1f) ^ uVar8;
  return;
}

