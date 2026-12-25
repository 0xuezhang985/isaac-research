/* Static decompiler output; not original source. Address 0x007c8050 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_007c8050(int param_1)

{
  uint uVar1;
  code *pcVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int in_ECX;
  int iVar7;
  uint *puVar8;
  undefined1 auStack_34 [4];
  int local_30;
  undefined4 local_2c [2];
  int local_24;
  uint local_20 [7];
  
  local_20[5] = DAT_00bf93b4 ^ (uint)auStack_34;
  cVar3 = FUN_007706e0(0x19d,0);
  if (cVar3 != '\0') {
    iVar7 = 0xf;
    local_30 = 5;
    if (1 < *(int *)(DAT_00c71678 + 0x26614)) {
      local_30 = 0x14;
      iVar7 = 0x3c;
    }
    local_24 = *(int *)(in_ECX + 0x1930) / local_30;
    if (*(int *)(DAT_00c71678 + 0x26614) < 2) {
      param_1 = 1;
    }
    else {
      param_1 = param_1 << 3;
    }
    param_1 = *(int *)(in_ECX + 0x1930) + param_1;
    *(int *)(in_ECX + 0x1930) = param_1;
    if (iVar7 <= param_1) {
      iVar7 = *(int *)(in_ECX + 6000);
      puVar8 = (uint *)(iVar7 + 0x19d0);
      local_20[0] = 0x40;
      local_20[1] = 0x80;
      local_20[2] = 0x100;
      local_20[3] = 0x200;
      local_20[4] = 0x400;
      uVar4 = *puVar8;
      if (uVar4 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        uVar4 = *puVar8;
        if (uVar4 == 0) {
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
      }
      uVar4 = uVar4 >> ((byte)*(undefined4 *)(iVar7 + 0x19d4) & 0x1f) ^ uVar4;
      uVar4 = uVar4 << ((byte)*(undefined4 *)(iVar7 + 0x19d8) & 0x1f) ^ uVar4;
      uVar4 = uVar4 >> ((byte)*(undefined4 *)(iVar7 + 0x19dc) & 0x1f) ^ uVar4;
      *puVar8 = uVar4;
      iVar7 = 0;
      do {
        uVar1 = local_20[(int)(uVar4 % 5 + iVar7) % 5];
        if ((*(uint *)(in_ECX + 0x1938) & uVar1) == 0) {
          local_2c[0] = 0x3f2;
          FUN_00956780();
          FUN_0092dc30(local_2c[0],0x3f800000,2,0,0x3f800000,0);
          *(uint *)(in_ECX + 0x1938) = *(uint *)(in_ECX + 0x1938) | uVar1;
          *(uint *)(in_ECX + 0x1574) = *(uint *)(in_ECX + 0x1574) | 0x200;
          FUN_00763570();
          break;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < 5);
      uVar5 = FUN_006eef60();
      uVar6 = FUN_00813520(local_2c,in_ECX + 0x33c,0x42200000,0,0,0);
      FUN_006fe410(5,10,uVar6,&DAT_00c7b640,in_ECX,3,uVar5,0);
      *(undefined4 *)(in_ECX + 0x1930) = 0;
      param_1 = 0;
    }
    if (local_24 != param_1 / local_30) {
      FUN_007c7d70(0);
    }
  }
  return;
}

