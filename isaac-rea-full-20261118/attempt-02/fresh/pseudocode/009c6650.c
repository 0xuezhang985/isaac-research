/* Static decompiler output; not original source. Address 0x009c6650 */

void FUN_009c6650(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  undefined4 *puVar3;
  undefined *puVar4;
  undefined4 local_8;
  
  if (*(uint *)(in_ECX + 0x144) < 8) {
    local_8 = 0x57;
    cVar1 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0,FUN_00a207d0,&local_8,0,0);
    if (cVar1 == '\0') {
      local_8 = 0x41;
      cVar1 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0,FUN_00a207d0,&local_8,0,0);
      if (cVar1 == '\0') {
        local_8 = 0x53;
        cVar1 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0,FUN_00a207d0,&local_8,0,0);
        if (cVar1 == '\0') {
          local_8 = 0x44;
          cVar1 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0,FUN_00a207d0,&local_8,0,0);
          if (cVar1 == '\0') {
            local_8 = 0x109;
            cVar1 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0,FUN_00a207d0,&local_8,0,0);
            if (cVar1 == '\0') {
              local_8 = 0x107;
              cVar1 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0,FUN_00a207d0,&local_8,0,0);
              if (cVar1 == '\0') {
                local_8 = 0x108;
                cVar1 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0,FUN_00a207d0,&local_8,0,0);
                if (cVar1 == '\0') {
                  local_8 = 0x106;
                  cVar1 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0,FUN_00a207d0,&local_8,0,0);
                  if (cVar1 == '\0') goto LAB_009c680c;
                  puVar4 = &DAT_00b6312c;
                }
                else {
                  puVar4 = &DAT_00b63160;
                }
              }
              else {
                puVar4 = &DAT_00b6315c;
              }
            }
            else {
              puVar4 = &DAT_00b75e80;
            }
          }
          else {
            puVar4 = &DAT_00b66140;
          }
        }
        else {
          puVar4 = &DAT_00b6614c;
        }
      }
      else {
        puVar4 = &DAT_00b656e8;
      }
    }
    else {
      puVar4 = &DAT_00b75e7c;
    }
    FUN_004997f0(puVar4,1);
  }
LAB_009c680c:
  local_8 = 0x103;
  cVar1 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0,FUN_00a207d0,&local_8,0,0);
  if ((cVar1 != '\0') && (*(int *)(in_ECX + 0x144) != 0)) {
    puVar3 = (undefined4 *)(in_ECX + 0x134);
    iVar2 = *(int *)(in_ECX + 0x144) + -1;
    if (0xf < *(uint *)(in_ECX + 0x148)) {
      puVar3 = (undefined4 *)*puVar3;
    }
    *(int *)(in_ECX + 0x144) = iVar2;
    *(undefined1 *)((int)puVar3 + iVar2) = 0;
  }
  return;
}

