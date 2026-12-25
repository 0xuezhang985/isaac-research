/* Static decompiler output; not original source. Address 0x00a7b200 */

int FUN_00a7b200(undefined4 param_1,uint param_2,int param_3)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  int iVar3;
  undefined1 *local_50;
  undefined4 *local_4c;
  int local_48;
  undefined4 *local_44;
  undefined4 local_40;
  undefined4 *puStack_3c;
  code *pcStack_38;
  undefined1 **ppuStack_34;
  undefined4 *local_2c;
  int local_28;
  undefined **local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 **ppuStack_18;
  undefined1 **ppuStack_14;
  undefined *local_10;
  undefined4 local_c [2];
  
  iVar3 = in_ECX + 0x18 + param_2 * 0x2068;
  if (param_2 < 8) {
    local_c[0] = 0x100;
    local_10 = &DAT_00b468c0 + (uint)*(byte *)(iVar3 + 2) * 0x100;
  }
  else {
    cVar2 = FUN_00a7b140();
    local_c[0] = (&DAT_00c79c04)[cVar2 * 2];
    local_10 = (undefined *)(&DAT_00c79c00)[cVar2 * 2];
  }
  local_40 = *(undefined4 *)(iVar3 + 0x30);
  puStack_3c = *(undefined4 **)(iVar3 + 0x34);
  pcStack_38 = *(code **)(iVar3 + 0x38);
  ppuStack_34 = *(undefined1 ***)(iVar3 + 0x3c);
  local_20 = *(undefined4 *)(iVar3 + 0x40);
  uStack_1c = *(undefined4 *)(iVar3 + 0x44);
  ppuStack_18 = *(undefined4 ***)(iVar3 + 0x48);
  ppuStack_14 = *(undefined1 ***)(iVar3 + 0x4c);
  cVar2 = FUN_00a79f40(0xac44,0xac44);
  if (((cVar2 == '\0') || (*(uint *)(iVar3 + 0x2058) < *(uint *)(iVar3 + 0x34))) ||
     ((uint)(0x1000 / (ulonglong)*(uint *)(iVar3 + 0x40)) <= *(uint *)(iVar3 + 0x34) * 2)) {
    *(undefined4 *)(iVar3 + 0x30) = local_40;
    *(undefined4 **)(iVar3 + 0x34) = puStack_3c;
    *(code **)(iVar3 + 0x38) = pcStack_38;
    *(undefined1 ***)(iVar3 + 0x3c) = ppuStack_34;
    *(undefined4 *)(iVar3 + 0x40) = local_20;
    *(undefined4 *)(iVar3 + 0x44) = uStack_1c;
    *(undefined4 ***)(iVar3 + 0x48) = ppuStack_18;
    *(undefined1 ***)(iVar3 + 0x4c) = ppuStack_14;
  }
  local_2c = local_c;
  local_24 = &local_10;
  local_50 = (undefined1 *)&param_1;
  local_4c = &param_2;
  local_44 = &param_3;
  param_2 = 0;
  local_48 = iVar3;
  local_28 = iVar3;
  if (param_3 != 0) {
    do {
      ppuStack_18 = &local_2c;
      ppuStack_14 = &local_50;
      cVar2 = FUN_00a7a360(FUN_00a7b530,FUN_00a7b5a0,&ppuStack_18);
      if (cVar2 != '\0') {
        if (*(char *)(iVar3 + 0x2065) == '\0') {
          ppuStack_34 = &local_50;
          pcStack_38 = FUN_00a7b5c0;
          puStack_3c = (undefined4 *)(iVar3 + 0x30);
          cVar2 = FUN_00a7a360(FUN_00a7a4a0,FUN_00a7a4e0,&puStack_3c);
          if (cVar2 != '\0') {
            *(undefined1 *)(iVar3 + 0x2064) = 0;
            iVar1 = *(int *)(iVar3 + 0x2058);
            *(int *)(iVar3 + 0x2060) = iVar1;
            *(int *)(iVar3 + 0x205c) = iVar1;
            memset((void *)(iVar3 + 0x50),0,*(int *)(iVar3 + 0x40) * iVar1 * 2);
            iVar1 = iVar3 + (*(int *)(iVar3 + 0x40) * *(int *)(iVar3 + 0x2058) + 0x28) * 2;
            *(int *)(iVar3 + 0x2054) = iVar1;
            *(int *)(iVar3 + 0x2050) = iVar1;
            return param_2;
          }
        }
        else {
          *(undefined2 *)(iVar3 + 0x12) = 0;
        }
      }
    } while (param_2 != param_3);
    return param_2;
  }
  return 0;
}

