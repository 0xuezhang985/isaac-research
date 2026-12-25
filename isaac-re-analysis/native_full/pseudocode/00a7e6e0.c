/* Static decompiler output; not original source. Address 0x00a7e6e0 */

undefined4 FUN_00a7e6e0(void)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int in_ECX;
  byte *pbVar6;
  undefined4 unaff_EBX;
  char *pcVar7;
  int unaff_ESI;
  int *piVar8;
  undefined4 unaff_EDI;
  uint *puVar9;
  undefined4 *puVar10;
  bool bVar11;
  int local_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [4];
  char *pcStack_44;
  undefined4 uStack_40;
  char *local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  pcVar7 = (char *)(in_ECX + 0x14);
  *(undefined4 *)(in_ECX + 0x10) = 0;
  local_3c = pcVar7;
  FUN_00a57a10();
  *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)pcVar7;
  if (*(int *)(in_ECX + 0xc) != 0) {
    piVar8 = (int *)**(int **)(in_ECX + 8);
    local_50 = in_ECX;
    if (piVar8 != *(int **)(in_ECX + 8)) {
      do {
        iVar2 = FUN_00a6f680();
        if (iVar2 != 0) {
          local_1c = DAT_00c5abfc;
          local_20 = 1;
          local_18 = *(undefined4 *)(piVar8[2] + 0x14);
          uVar3 = _EOS_Platform_GetPresenceInterface_4(DAT_00c5ac04,&local_20);
          iVar2 = _EOS_Presence_HasPresence_8(uVar3);
          if (iVar2 != 0) {
            pcVar7 = "";
            uStack_10 = DAT_00c5abfc;
            uStack_4c = 0;
            uStack_14 = 3;
            pcStack_44 = "";
            uStack_c = *(undefined4 *)(piVar8[2] + 0x14);
            uVar3 = _EOS_Platform_GetPresenceInterface_4(DAT_00c5ac04,&uStack_14,&uStack_4c);
            iVar2 = _EOS_Presence_CopyPresence_12(uVar3);
            if (iVar2 == 0) {
              iVar2 = 0;
              if (*(int *)(unaff_ESI + 0x1c) < 1) {
LAB_00a7e885:
                _EOS_Presence_Info_Release_4(unaff_ESI);
                if (pcVar7 == (char *)0x0) goto LAB_00a7e7df;
              }
              else {
                local_50 = *(int *)(unaff_ESI + 0x20);
                puVar5 = (undefined4 *)(local_50 + 4);
                do {
                  pbVar6 = (byte *)*puVar5;
                  pcVar7 = "KAGE_PRESENCE_LOBBY_ID";
                  do {
                    bVar1 = *pbVar6;
                    bVar11 = bVar1 < (byte)*pcVar7;
                    if (bVar1 != *pcVar7) {
LAB_00a7e857:
                      uVar4 = -(uint)bVar11 | 1;
                      goto LAB_00a7e85c;
                    }
                    if (bVar1 == 0) break;
                    bVar1 = pbVar6[1];
                    bVar11 = bVar1 < (byte)pcVar7[1];
                    if (bVar1 != pcVar7[1]) goto LAB_00a7e857;
                    pbVar6 = pbVar6 + 2;
                    pcVar7 = pcVar7 + 2;
                  } while (bVar1 != 0);
                  uVar4 = 0;
LAB_00a7e85c:
                  if (uVar4 == 0) {
                    pcVar7 = *(char **)(local_50 + 8 + iVar2 * 0xc);
                    goto LAB_00a7e885;
                  }
                  iVar2 = iVar2 + 1;
                  puVar5 = puVar5 + 3;
                } while (iVar2 < *(int *)(unaff_ESI + 0x1c));
                _EOS_Presence_Info_Release_4(unaff_ESI);
                pcVar7 = pcStack_44;
              }
              if (*pcVar7 == '\0') goto LAB_00a7e7df;
              uStack_38 = 1;
              uStack_34 = 1;
              uVar3 = _EOS_Platform_GetLobbyInterface_4(DAT_00c5ac04,&uStack_38,auStack_48);
              iVar2 = _EOS_Lobby_CreateLobbySearch_12(uVar3);
              if (iVar2 != 0) {
                uVar3 = _EOS_EResult_ToString_4(iVar2);
                pcVar7 = "Failed to create friend lobby search handle: %s\n";
                goto LAB_00a7e7d1;
              }
              if (DAT_00c7de78 == 0) {
                puVar9 = &DAT_00c7f618;
              }
              else {
                puVar9 = (uint *)(DAT_00c7de78 + 0x30);
              }
              puVar5 = malloc(0x14);
              if (puVar5 == (undefined4 *)0x0) {
                FUN_00a23200(0x7fcb9dd6);
LAB_00a7e90d:
                puVar10 = (undefined4 *)0x0;
              }
              else {
                *puVar5 = 0x14;
                uVar4 = *puVar9;
                *puVar9 = *puVar9 + 0x14;
                puVar9[1] = puVar9[1] + (uint)(0xffffffeb < uVar4);
                puVar10 = puVar5 + 1;
                if (puVar10 == (undefined4 *)0x0) goto LAB_00a7e90d;
                puVar5[2] = 0;
                puVar5[3] = 0;
              }
              *puVar10 = unaff_EDI;
              FUN_00a23c50(piVar8 + 2);
              puVar10[3] = unaff_EBX;
              uStack_40 = 1;
              local_3c = pcVar7;
              iVar2 = _EOS_LobbySearch_SetLobbyId_8(unaff_EBX,&uStack_40);
              if (iVar2 == 0) {
                local_3c = DAT_00c5ac00;
                uStack_40 = 1;
                _EOS_LobbySearch_Find_16(unaff_EDI,&uStack_40,puVar10,&LAB_00a7ec80);
                *(int *)(local_50 + 0x10) = *(int *)(local_50 + 0x10) + 1;
                goto LAB_00a7e7df;
              }
              uVar3 = _EOS_EResult_ToString_4(iVar2);
              pcVar7 = "Failed to set lobby ID for friend lobby search: %s\n";
            }
            else {
              uVar3 = _EOS_EResult_ToString_4(iVar2);
              pcVar7 = "Failed to copy friend presence info: %s\n";
            }
LAB_00a7e7d1:
            FUN_00a112c0(8,pcVar7,uVar3);
          }
        }
LAB_00a7e7df:
        piVar8 = (int *)*piVar8;
        pcVar7 = local_3c;
      } while (piVar8 != (int *)*(int *)(local_50 + 8));
    }
    if (*(int *)(local_50 + 0x10) != 0) {
      *(code **)(local_50 + 0x20) = FUN_00a575c0;
      *(undefined4 *)(local_50 + 0x24) = 0;
      return 1;
    }
  }
  FUN_00a575c0(pcVar7,0);
  return 0;
}

