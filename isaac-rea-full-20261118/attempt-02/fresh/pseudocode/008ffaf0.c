/* Static decompiler output; not original source. Address 0x008ffaf0 */

void FUN_008ffaf0(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  int *in_ECX;
  uint uVar5;
  uint uVar6;
  int local_24;
  int local_20;
  int *local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  piVar4 = param_1;
  puStack_c = &LAB_00b0811d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  if (param_1[3] != 1) {
    FUN_00a112c0(0x10,"This function should only be called on consolidated messages",
                 DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  }
  local_18 = *(int **)(*(int *)piVar4[2] + 0x14);
  if (*in_ECX == 2) {
    uVar5 = 0;
    piVar4 = (int *)in_ECX[7];
    local_24 = *param_1;
    local_20 = param_1[1];
    uVar6 = in_ECX[8] - (int)piVar4 >> 3;
    if (uVar6 != 0) {
      do {
        if ((*piVar4 == local_24) && (piVar4[1] == local_20)) {
          FUN_00a112c0(8,
                       "[Frame %d] NetDesyncHandler::add_user_recovery_start() recieved user ID (%llu) which has already started recovery! \n"
                       ,*(undefined4 *)(DAT_00c7169c + 0x4b3e4),local_24,local_20);
          goto LAB_008ffbe3;
        }
        uVar5 = uVar5 + 1;
        piVar4 = piVar4 + 2;
      } while (uVar5 < uVar6);
    }
    piVar4 = (int *)in_ECX[8];
    if (piVar4 == (int *)in_ECX[9]) {
      FUN_004267f0(piVar4,&local_24);
    }
    else {
      *piVar4 = local_24;
      piVar4[1] = local_20;
      in_ECX[8] = in_ECX[8] + 8;
    }
LAB_008ffbe3:
    iVar2 = DAT_00c7169c;
    piVar4 = in_ECX;
    if ((uint)in_ECX[3] < (uint)local_18[3]) {
      piVar4 = local_18;
    }
    iVar1 = piVar4[3];
    in_ECX[3] = iVar1;
    FUN_00a112c0(1,
                 "[Frame: %d] NetDesyncHandler::process_desync_recovery_start_message, Resync Count = %d/%d, Resync Frame = %d \n"
                 ,*(undefined4 *)(iVar2 + 0x4b3e4),in_ECX[8] - in_ECX[7] >> 3,
                 (in_ECX[0xe] - in_ECX[0xd] >> 3) + (in_ECX[0x11] - in_ECX[0x10] >> 3),iVar1);
  }
  else if (in_ECX[0x14] == in_ECX[0x15]) {
    FUN_009009c0(in_ECX[0x14],&param_1);
  }
  else {
    FUN_008ef1d0(&param_1);
    in_ECX[0x14] = in_ECX[0x14] + 8;
  }
  local_8 = 1;
  if (param_2 != (int *)0x0) {
    cVar3 = (**(code **)(*param_2 + 0xc))();
    if ((cVar3 != '\0') && (DAT_00c7f070 != (code *)0x0)) {
      (*DAT_00c7f070)(&param_1);
    }
  }
  ExceptionList = local_10;
  return;
}

