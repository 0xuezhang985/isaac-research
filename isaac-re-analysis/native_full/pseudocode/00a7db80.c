/* Static decompiler output; not original source. Address 0x00a7db80 */

undefined4 FUN_00a7db80(undefined4 *param_1)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  double dVar7;
  undefined8 uVar8;
  longlong lVar9;
  double dVar10;
  
  piVar2 = (int *)SteamInternal_ContextInit(&PTR_FUN_00bf93c8);
  if (*piVar2 != 0) {
    iVar3 = FUN_00a51d10(param_1[1]);
    param_1[4] = param_1;
    puVar4 = param_1 + 4;
    switch(*param_1) {
    case 0:
      puVar6 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00bf93c8);
      uVar8 = (**(code **)(*(int *)*puVar6 + 0x58))(param_1[0x28]);
      FUN_00a7e360(uVar8,puVar4,extraout_ECX);
      return 1;
    case 1:
      iVar3 = param_1[0x2a];
      puVar6 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00bf93c8);
      uVar8 = (**(code **)(*(int *)*puVar6 + 0x54))(param_1[0x28],2 - (uint)(iVar3 != 0),1);
      FUN_00a7e360(uVar8,puVar4,extraout_ECX_00);
      return 1;
    case 2:
      if (iVar3 == 0) {
        FUN_00a112c0(0x10,"Leaderboard data is not valid\n");
      }
      puVar6 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00bf93c8);
      lVar9 = (**(code **)(*(int *)*puVar6 + 0x78))
                        (*(undefined4 *)(iVar3 + 0x10),*(undefined4 *)(iVar3 + 0x14),1,param_1[0x28]
                         ,param_1[0x2a],*(uint *)(in_ECX + 0x30) >> 2);
      puVar6 = param_1 + 0xe;
      if (param_1[0x12] != 0 || param_1[0x13] != 0) {
        SteamAPI_UnregisterCallResult(puVar6,param_1[0x12],param_1[0x13]);
      }
      param_1[0x15] = FUN_00a7e2b0;
      break;
    case 3:
      if (iVar3 == 0) {
        FUN_00a112c0(0x10,"Leaderboard data is not valid\n");
      }
      puVar6 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00bf93c8);
      uVar8 = (**(code **)(*(int *)*puVar6 + 0x6c))
                        (*(undefined4 *)(iVar3 + 0x10),*(undefined4 *)(iVar3 + 0x14),0,param_1[0x28]
                         ,param_1[0x2a]);
      FUN_00a7e3b0(uVar8,puVar4,extraout_ECX_01);
      return 1;
    case 4:
      if (iVar3 == 0) {
        FUN_00a112c0(0x10,"Leaderboard data is not valid\n");
      }
      iVar5 = param_1[0x28];
      dVar7 = (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)];
      puVar4 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00bf93c8);
      dVar7 = (double)((float)((double)iVar5 + dVar7) * 0.5);
      pcVar1 = *(code **)(*(int *)*puVar4 + 0x6c);
      dVar10 = ceil(dVar7);
      iVar5 = (int)dVar10;
      dVar7 = floor(dVar7);
      uVar8 = (*pcVar1)(*(undefined4 *)(iVar3 + 0x10),*(undefined4 *)(iVar3 + 0x14),1,-(int)dVar7,
                        iVar5);
      FUN_00a7e3b0(uVar8,param_1 + 4,extraout_ECX_02);
      return 1;
    case 5:
      if (iVar3 == 0) {
        FUN_00a112c0(0x10,"Leaderboard data is not valid\n");
      }
      puVar6 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00bf93c8);
      uVar8 = (**(code **)(*(int *)*puVar6 + 0x6c))
                        (*(undefined4 *)(iVar3 + 0x10),*(undefined4 *)(iVar3 + 0x14),2,0xffffffff,
                         0xffffffff);
      FUN_00a7e3b0(uVar8,puVar4,extraout_ECX_03);
      return 1;
    case 6:
      if (iVar3 == 0) {
        FUN_00a112c0(0x10,"Leaderboard data is not valid\n");
      }
      puVar6 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00bf93c8);
      lVar9 = (**(code **)(*(int *)*puVar6 + 0x7c))
                        (*(undefined4 *)(iVar3 + 0x10),*(undefined4 *)(iVar3 + 0x14),param_1[0x28],
                         param_1[0x29]);
      puVar6 = param_1 + 0x1e;
      if (param_1[0x22] != 0 || param_1[0x23] != 0) {
        SteamAPI_UnregisterCallResult(puVar6,param_1[0x22],param_1[0x23]);
      }
      param_1[0x25] = FUN_00a7e330;
      break;
    default:
      FUN_00a112c0(0x10,"Unknown task type\n");
      return 0;
    }
    puVar6[6] = puVar4;
    *(longlong *)(puVar6 + 4) = lVar9;
    if (lVar9 != 0) {
      SteamAPI_RegisterCallResult(puVar6,lVar9);
    }
    return 1;
  }
  return 0;
}

