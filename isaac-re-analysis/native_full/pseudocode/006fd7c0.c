/* Static decompiler output; not original source. Address 0x006fd7c0 */

void FUN_006fd7c0(int param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int *in_ECX;
  int iVar4;
  int *extraout_EDX;
  int *extraout_EDX_00;
  uint uVar5;
  char *pcVar6;
  undefined1 local_5c [40];
  char local_34 [4];
  int local_30;
  uint local_28;
  undefined4 local_24;
  float local_20;
  undefined4 local_1c;
  float local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afc200;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (0xbc < param_1 + 0x14U) {
    pcVar6 = "Invalid room index passed to Game::StartRoomTransition()\n";
LAB_006fdbe2:
    FUN_00a112c0(8,pcVar6);
    ExceptionList = local_10;
    return;
  }
  if (0x16 < param_3) {
    pcVar6 = "Invalid animation passed to Game::StartRoomTransition()\n";
    goto LAB_006fdbe2;
  }
  if (2 < param_5) {
    pcVar6 = "Invalid dimension passed to Game::StartRoomTransition()\n";
    goto LAB_006fdbe2;
  }
  if (in_ECX[0x9985] == 4) {
    param_4 = 0xbb;
LAB_006fd82c:
    FUN_00956780();
    FUN_0092dc30(param_4,0x3f800000,2,0,0x3f800000,0);
    ExceptionList = local_10;
    return;
  }
  local_14 = in_ECX;
  if ((((param_3 == 0xc) && (*in_ECX == 1)) &&
      (cVar2 = FUN_0074bac0(DAT_00bf93b4 ^ (uint)&stack0xfffffffc), in_ECX = extraout_EDX,
      cVar2 == '\0')) &&
     ((extraout_EDX[0x60c1] == extraout_EDX[0x60b4] && (*(char *)(extraout_EDX[0x60c0] + 1) != '\0')
      ))) {
    cVar2 = FUN_006f8120();
    if (cVar2 == '\0') {
      FUN_006fdc10(0,6,0);
      if (param_4 == 0) {
        ExceptionList = local_10;
        return;
      }
      FUN_007abe20("TeleportUp");
      param_4 = 0xd7;
      goto LAB_006fd82c;
    }
    param_1 = -2;
    param_3 = 3;
    in_ECX = local_14;
LAB_006fd8f5:
    param_5 = 0;
  }
  else if (param_1 == -2) goto LAB_006fd8f5;
  if (param_4 == 0) {
    if (param_3 != 3) goto LAB_006fdb29;
LAB_006fdb4d:
    FUN_00705ee0(0xffffffff);
    in_ECX = local_14;
  }
  else {
    if ((param_3 == 3) || (param_3 == 0xc)) {
      cVar2 = FUN_008279a0();
      if (cVar2 != '\0') {
        param_5 = 0;
        local_24 = *(undefined4 *)(param_4 + 0x33c);
        local_20 = *(float *)(param_4 + 0x340);
        do {
          FUN_0081e9d0(&local_1c,0);
          if (local_18 <
              ((*(float *)(local_14[0x60c0] + 0x20) - 30.0) - *(float *)(param_4 + 0x370)) - 20.0) {
            FUN_00945190(&local_1c,&DAT_00c3793c,0);
            FUN_0041ab50(local_34,local_5c,10);
            uVar5 = 0;
            if (local_28 == 0) {
LAB_006fda7d:
              local_24 = local_1c;
              local_20 = local_18;
              FUN_004175b0();
              break;
            }
            while (((((iVar3 = *(int *)(local_30 + uVar5 * 4), *(int *)(DAT_00c71678 + 0x26614) < 2
                      || (iVar4 = 1, *(int *)(iVar3 + 0x28) != 1)) &&
                     (iVar4 = *(int *)(iVar3 + 0x28), 0x3dd < iVar4 - 10U)) ||
                    ((*(uint *)(iVar3 + 0x168) & 0x20000000) != 0)) &&
                   ((iVar4 != 9 || ((*(uint *)(iVar3 + 0x438) & 0x80000000) != 0))))) {
              uVar5 = uVar5 + 1;
              if (local_28 <= uVar5) goto LAB_006fda7d;
            }
            if (local_34[0] == '\0') {
              local_8 = 0;
              FUN_00a648b0(0,0);
              local_8 = 0xffffffff;
            }
          }
          param_5 = param_5 + 1;
        } while (param_5 < 0x32);
        FUN_007cd950(&local_24,1,1);
        iVar3 = *(int *)(param_4 + 0x13bc);
        if (iVar3 < 0x3c) {
          iVar3 = 0x3c;
        }
        *(int *)(param_4 + 0x13bc) = iVar3;
        ExceptionList = local_10;
        return;
      }
      in_ECX = extraout_EDX_00;
      if (param_3 == 3) {
        iVar3 = extraout_EDX_00[0x60c0];
        iVar4 = *(int *)(iVar3 + 8);
        if (iVar4 == 0xb) {
          bVar1 = *(byte *)(*(int *)(iVar3 + 4) + 0x44);
joined_r0x006fdafc:
          if ((bVar1 & 1) != 0) goto LAB_006fdb4d;
        }
        else {
          if (iVar4 == 0x11) {
            bVar1 = *(byte *)(*(int *)(iVar3 + 4) + 0x44);
            goto joined_r0x006fdafc;
          }
          if ((iVar4 != 10) && (iVar4 != 3)) goto LAB_006fdb4d;
        }
        FUN_00425ac0(9,param_4);
        goto LAB_006fdb4d;
      }
    }
LAB_006fdb29:
    if (param_3 == 0x10) goto LAB_006fdb4d;
    if ((in_ECX[0x60c1] == in_ECX[0x60b4]) && (*(char *)(in_ECX[0x60c0] + 1) != '\0')) {
      if (param_3 == 0xc) goto LAB_006fdb87;
      goto LAB_006fdb4d;
    }
  }
  if ((param_3 == 0) &&
     (((param_5 < 0 || (param_5 == *(int *)(DAT_00c71678 + 0x1830c))) &&
      (cVar2 = FUN_0074d4a0(in_ECX[0x60c1],param_1,param_2), cVar2 != '\0')))) {
    param_1 = -0x10;
  }
LAB_006fdb87:
  FUN_0082ee40(param_1,param_2,param_3,param_4,param_5);
  cVar2 = FUN_006f0070();
  if (cVar2 != '\0') {
    local_14[0x9970] = 0;
  }
  *(undefined1 *)(local_14 + 0x19dd1) = 0;
  ExceptionList = local_10;
  return;
}

