/* Static decompiler output; not original source. Address 0x008580e0 */

void FUN_008580e0(undefined4 param_1,undefined4 *param_2,char param_3,byte param_4)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  char cVar4;
  byte *pbVar5;
  uint uVar6;
  undefined4 *in_ECX;
  char *pcVar7;
  bool bVar8;
  
  in_ECX[0xe9] = 0;
  in_ECX[0xe8] = 0;
  *in_ECX = 0;
  in_ECX[1] = 1;
  pbVar2 = (byte *)in_ECX[0x11];
  if (pbVar2 != (byte *)0x0) {
    pbVar5 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar5 = *(byte **)pbVar2;
    }
    pcVar7 = "Appear";
    do {
      bVar1 = *pbVar5;
      bVar8 = bVar1 < (byte)*pcVar7;
      if (bVar1 != *pcVar7) {
LAB_00858140:
        uVar6 = -(uint)bVar8 | 1;
        goto LAB_00858145;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar5[1];
      bVar8 = bVar1 < (byte)pcVar7[1];
      if (bVar1 != pcVar7[1]) goto LAB_00858140;
      pbVar5 = pbVar5 + 2;
      pcVar7 = pcVar7 + 2;
    } while (bVar1 != 0);
    uVar6 = 0;
LAB_00858145:
    if ((uVar6 == 0) && ((pbVar2[0x34] == 0 || (*(char *)(in_ECX + 0x15) != '\0'))))
    goto LAB_00858172;
  }
  cVar4 = FUN_0040a5d0("Appear",1);
  if (cVar4 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x15) = 1;
  }
LAB_00858172:
  in_ECX[0x95] = param_1;
  in_ECX[0x94] = param_1;
  FUN_00426a50(param_1);
  FUN_00a51840(in_ECX[0x8e]);
  FUN_00a51840(in_ECX[0x8f]);
  FUN_00a51840(in_ECX[0x90]);
  FUN_00a51840(in_ECX[0x91]);
  in_ECX[0x91] = 0;
  in_ECX[0x90] = 0;
  in_ECX[0x8f] = 0;
  in_ECX[0x8e] = 0;
  in_ECX[0xc3] = *param_2;
  in_ECX[0xc4] = param_2[1];
  in_ECX[0xc5] = param_2[2];
  in_ECX[0xc6] = param_2[3];
  in_ECX[199] = param_2[4];
  in_ECX[200] = param_2[5];
  in_ECX[0xc9] = param_2[6];
  in_ECX[0xca] = param_2[7];
  in_ECX[0xcb] = param_2[8];
  in_ECX[0xcc] = param_2[9];
  in_ECX[0xcd] = param_2[10];
  in_ECX[0xce] = param_2[0xb];
  in_ECX[0xcf] = param_2[0xc];
  in_ECX[0xd0] = param_2[0xd];
  in_ECX[0xd1] = param_2[0xe];
  in_ECX[0xd2] = param_2[0xf];
  FUN_00708b70(param_2 + 0x10);
  in_ECX[0xd6] = param_2[0x13];
  in_ECX[0xd7] = param_2[0x14];
  in_ECX[0xd8] = param_2[0x15];
  in_ECX[0xd9] = param_2[0x16];
  FUN_00708b70(param_2 + 0x17);
  FUN_00708b70(param_2 + 0x1a);
  in_ECX[0xe0] = param_2[0x1d];
  in_ECX[0xe1] = param_2[0x1e];
  FUN_00708b70(param_2 + 0x1f);
  *(undefined1 *)(in_ECX + 0xe5) = *(undefined1 *)(param_2 + 0x22);
  in_ECX[0xe6] = param_2[0x23];
  iVar3 = DAT_00c7169c;
  bVar8 = param_3 == '\0';
  *(undefined4 *)(DAT_00c7169c + 0x4aa68) = 0x42c00000;
  *(undefined4 *)(iVar3 + 0x4aa64) = 0x42c00000;
  *(undefined4 *)(iVar3 + 0x4ab98) = 0x42c00000;
  *(undefined4 *)(iVar3 + 0x4ab94) = 0x42c00000;
  if (bVar8) {
    in_ECX[0xe8] = 0;
    in_ECX[0xe9] = 0;
  }
  *(bool *)(in_ECX + 0xe7) = bVar8;
  *(bool *)((int)in_ECX + 0x39d) = bVar8;
  FUN_008583e0((uint)param_4 * 2,2);
  return;
}

