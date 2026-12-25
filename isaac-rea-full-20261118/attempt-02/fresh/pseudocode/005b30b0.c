/* Static decompiler output; not original source. Address 0x005b30b0 */

void FUN_005b30b0(int param_1)

{
  int iVar1;
  bool bVar2;
  code *pcVar3;
  char cVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  int local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 local_18 [8];
  undefined1 local_10 [12];
  
  iVar1 = *(int *)(param_1 + 0x3bc);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x28) == 1)) {
    iVar9 = *(int *)(iVar1 + 0x1774);
    if ((int)(iVar9 - *(int *)(iVar1 + 6000) & 0xfffffff0U) < 0x2491) {
      FUN_00a112c0(0x10,"Collectible ID out of bounds!\n");
      iVar9 = *(int *)(iVar1 + 0x1774);
    }
    uVar5 = (iVar9 - *(int *)(iVar1 + 6000) >> 4) - 1;
    uVar8 = 0x249;
    if (uVar5 < 0x249) {
      uVar8 = uVar5;
    }
    local_30 = *(undefined4 *)(iVar1 + 0x33c);
    puVar10 = (uint *)(uVar8 * 0x10 + *(int *)(iVar1 + 6000));
    local_2c = *(undefined4 *)(iVar1 + 0x340);
    FUN_00813520(local_18,&local_30,0x42200000,0,0,0);
    uVar5 = *puVar10;
    if (uVar5 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      uVar5 = *puVar10;
      if (uVar5 == 0) {
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
    }
    uVar5 = uVar5 >> ((byte)puVar10[1] & 0x1f) ^ uVar5;
    uVar5 = uVar5 << ((byte)puVar10[2] & 0x1f) ^ uVar5;
    uVar5 = uVar5 >> ((byte)puVar10[3] & 0x1f) ^ uVar5;
    *puVar10 = uVar5;
    uVar6 = 3;
    if (*(int *)(param_1 + 0x30) == 1) {
      uVar6 = 6;
    }
    FUN_006fe410(5,10,local_18,&DAT_00c7b640,0,uVar6,uVar5,0);
    if (*(int *)(param_1 + 0x30) == 1) {
      bVar2 = 0 < *(int *)(DAT_00c71678 + 0x26568);
    }
    else {
      bVar2 = *(int *)(DAT_00c71678 + 0x26568) < 1;
    }
    local_38 = bVar2 + 1;
    do {
      local_24 = *(undefined4 *)(iVar1 + 0x340);
      local_28 = *(undefined4 *)(iVar1 + 0x33c);
      FUN_00813520(&local_30,&local_28,0x42200000,0,0,0);
      uVar5 = *puVar10;
      if (uVar5 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        uVar5 = *puVar10;
        if (uVar5 == 0) {
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
      }
      uVar5 = uVar5 >> ((byte)puVar10[1] & 0x1f) ^ uVar5;
      uVar5 = uVar5 << ((byte)puVar10[2] & 0x1f) ^ uVar5;
      uVar5 = uVar5 >> ((byte)puVar10[3] & 0x1f) ^ uVar5;
      *puVar10 = uVar5;
      uVar6 = FUN_00733610((*(int *)(param_1 + 0x30) != 1) + '\x03',uVar5,0,0,0);
      uVar5 = *puVar10;
      if (uVar5 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        uVar5 = *puVar10;
        if (uVar5 == 0) {
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
      }
      uVar5 = uVar5 >> ((byte)puVar10[1] & 0x1f) ^ uVar5;
      uVar5 = uVar5 << ((byte)puVar10[2] & 0x1f) ^ uVar5;
      uVar5 = uVar5 >> ((byte)puVar10[3] & 0x1f) ^ uVar5;
      *puVar10 = uVar5;
      FUN_006fe410(5,100,&local_30,&DAT_00c7b640,0,uVar6,uVar5,0);
      uVar6 = FUN_006eef60();
      FUN_006fe410(1000,0xf,&local_30,&DAT_00c7b640,0,0,uVar6,0);
      local_1c = *(undefined4 *)(iVar1 + 0x340);
      local_20 = *(undefined4 *)(iVar1 + 0x33c);
      puVar7 = (undefined4 *)FUN_00813520(local_10,&local_20,0x42200000,0,0,0);
      uVar5 = *puVar10;
      local_30 = *puVar7;
      local_2c = puVar7[1];
      if (uVar5 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        uVar5 = *puVar10;
        if (uVar5 == 0) {
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
      }
      uVar5 = uVar5 >> ((byte)puVar10[1] & 0x1f) ^ uVar5;
      uVar5 = uVar5 << ((byte)puVar10[2] & 0x1f) ^ uVar5;
      uVar5 = uVar5 >> ((byte)puVar10[3] & 0x1f) ^ uVar5;
      *puVar10 = uVar5;
      if (*(int *)(param_1 + 0x30) == 1) {
        iVar9 = 6;
      }
      else {
        uVar8 = uVar5;
        if (uVar5 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          uVar8 = *puVar10;
        }
        if (uVar8 == 0) {
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        uVar8 = uVar8 >> ((byte)puVar10[1] & 0x1f) ^ uVar8;
        uVar8 = uVar8 << ((byte)puVar10[2] & 0x1f) ^ uVar8;
        uVar8 = uVar8 >> ((byte)puVar10[3] & 0x1f) ^ uVar8;
        *puVar10 = uVar8;
        iVar9 = 4 - (uint)(uVar8 % 10 != 0);
      }
      FUN_006fe410(5,10,&local_30,&DAT_00c7b640,0,iVar9,uVar5,0);
      local_38 = local_38 + -1;
    } while (local_38 != 0);
    cVar4 = FUN_007706e0(0x248,0);
    if (cVar4 != '\0') {
      iVar9 = (uint)(*(int *)(DAT_00c71678 + 0x26568) < 1) * 4 + 4;
      do {
        local_20 = *(undefined4 *)(iVar1 + 0x33c);
        local_1c = *(undefined4 *)(iVar1 + 0x340);
        FUN_005c93b0(0x249,&local_20,0,0);
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
    iVar9 = DAT_00c71678;
    if (*(int *)(param_1 + 0x30) == 1) {
      local_38 = 0xf1;
      *(undefined4 *)(DAT_00c71678 + 0x2651c) = 0x3f800000;
      *(undefined4 *)(iVar9 + 0x26514) = 0x4b;
      FUN_00956780();
      uVar6 = 2;
    }
    else {
      local_38 = 0x10a;
      FUN_00956780();
      uVar6 = 0x14;
    }
    FUN_0092dc30(local_38,0x3f800000,uVar6,0,0x3f800000,0);
    FUN_00956780();
    FUN_0092dc30(0x10c,0x3f800000,2,0,0x3f800000,0);
    *(undefined1 *)(iVar1 + 0x139a) = 0;
    FUN_00407f10();
    *(undefined4 *)(iVar1 + 0x14c) = 0x3f800000;
    FUN_00408830(0);
    cVar4 = FUN_0040a5d0("Happy",1);
    if (cVar4 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(iVar1 + 0x8c) = 1;
    }
    *(undefined1 *)(iVar1 + 0x1398) = 1;
    *(undefined1 *)(iVar1 + 0x139a) = 0;
  }
  return;
}

