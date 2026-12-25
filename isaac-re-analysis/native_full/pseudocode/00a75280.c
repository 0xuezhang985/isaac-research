/* Static decompiler output; not original source. Address 0x00a75280 */

void FUN_00a75280(void)

{
  uint uVar1;
  int iVar2;
  code *pcVar3;
  char cVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint *puVar7;
  uint unaff_EBX;
  uint _Size;
  uint *puVar8;
  bool bVar9;
  undefined4 uVar10;
  undefined1 auStack_24 [4];
  uint local_20 [2];
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  pcVar3 = SteamInternal_ContextInit_exref;
  local_20[0] = 0;
  piVar5 = (int *)SteamInternal_ContextInit(&PTR_FUN_00c5c51c);
  iVar2 = *piVar5;
  while (iVar2 != 0) {
    puVar6 = (undefined4 *)(*pcVar3)(&PTR_FUN_00c5c51c);
    cVar4 = (**(code **)(*(int *)*puVar6 + 4))(local_20,0);
    if (cVar4 == '\0') break;
    if (DAT_00c7de78 == 0) {
      puVar8 = &DAT_00c7f618;
    }
    else {
      puVar8 = (uint *)(DAT_00c7de78 + 0x30);
    }
    bVar9 = 0xfffffffb < local_20[0];
    _Size = local_20[0] + 4;
    puVar7 = malloc(_Size);
    if (puVar7 == (uint *)0x0) {
      piVar5 = (int *)*DAT_00c37974;
      if (piVar5 != DAT_00c37974) {
        do {
          (*(code *)piVar5[2])(0x7fcb9dd6,piVar5[3]);
          piVar5 = (int *)*piVar5;
        } while (piVar5 != DAT_00c37974);
      }
      puVar7 = (uint *)0x0;
    }
    else {
      *puVar7 = _Size;
      uVar1 = *puVar8;
      *puVar8 = *puVar8 + _Size;
      puVar7 = puVar7 + 1;
      puVar8[1] = puVar8[1] + (uint)bVar9 + (uint)CARRY4(uVar1,_Size);
    }
    pcVar3 = SteamInternal_ContextInit_exref;
    uStack_14 = 0;
    uStack_18 = 0;
    puVar6 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00c5c51c);
    uVar10 = 0;
    (**(code **)(*(int *)*puVar6 + 8))(puVar7,local_20[0],local_20,&uStack_18,0);
    local_20[0] = unaff_EBX;
    FUN_00a78a10(auStack_24,puVar7,uVar10);
    piVar5 = (int *)SteamInternal_ContextInit(&PTR_FUN_00c5c51c);
    iVar2 = *piVar5;
  }
  FUN_00a77f70();
  return;
}

