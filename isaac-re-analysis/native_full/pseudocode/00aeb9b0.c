/* Static decompiler output; not original source. Address 0x00aeb9b0 */

undefined4
FUN_00aeb9b0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  uint *puVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c [4];
  int local_c;
  undefined4 local_8;
  
  local_8 = 0;
  local_c = 0;
  FUN_00aeb880(param_1,(byte)param_2 ^ 1,param_3,param_4,&local_8,&local_c,local_1c);
  iVar5 = local_c;
  uVar3 = 0;
  do {
    if (local_1c[uVar3] != 0) {
      if (local_c != 0) {
        puVar1 = (uint *)(param_1 + 0x30);
        if ((byte)param_2 == 0) {
          cVar2 = FUN_00aeb5f0(puVar1,local_1c);
          if (cVar2 != '\0') {
            local_2c = *puVar1 & local_1c[0];
            local_28 = *(uint *)(param_1 + 0x34) & local_1c[1];
            local_24 = *(uint *)(param_1 + 0x38) & local_1c[2];
            local_20 = *(uint *)(param_1 + 0x3c) & local_1c[3];
            iVar6 = FUN_00aeb150(&local_2c,0x400000);
            FUN_00aedf30(&DAT_00c69e60,iVar5 - iVar6);
            if (*(char *)(param_1 + 0x10) != '\0') {
              FUN_00ae8400(local_8,iVar5,param_5);
            }
            *puVar1 = *puVar1 & ~local_1c[0];
            *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) & ~local_1c[1];
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) & ~local_1c[2];
            *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) & ~local_1c[3];
          }
        }
        else {
          cVar2 = FUN_00aeb5c0();
          if (cVar2 == '\0') {
            local_2c = *puVar1 & local_1c[0];
            local_28 = *(uint *)(param_1 + 0x34) & local_1c[1];
            local_24 = *(uint *)(param_1 + 0x38) & local_1c[2];
            local_20 = *(uint *)(param_1 + 0x3c) & local_1c[3];
            param_2._3_1_ = cVar2;
            uVar4 = FUN_00aeb150(&local_2c,0x400000);
            FUN_00aedf10(&DAT_00c69e60,uVar4);
            uVar4 = FUN_00ae8330(local_8,iVar5,(int)&param_2 + 3,param_5);
            if ((char)uVar4 == '\0') {
              return uVar4;
            }
            *puVar1 = *puVar1 | local_1c[0];
            *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) | local_1c[1];
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) | local_1c[2];
            *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) | local_1c[3];
          }
          cVar2 = FUN_00aeb5f0(param_1 + 0x20,local_1c);
          if (cVar2 != '\0') {
            iVar5 = FUN_00ae8000(0xf);
            lVar7 = FUN_00aede40();
            *(longlong *)(param_1 + 0x18) = lVar7 + iVar5;
          }
        }
        *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & ~local_1c[0];
        *(uint *)(param_1 + 0x24) = *(uint *)(param_1 + 0x24) & ~local_1c[1];
        *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & ~local_1c[2];
        *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & ~local_1c[3];
        return CONCAT31((int3)(~local_1c[3] >> 8),1);
      }
      break;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 4);
  return CONCAT31((int3)(uVar3 >> 8),1);
}

