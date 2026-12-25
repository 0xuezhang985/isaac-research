/* Static decompiler output; not original source. Address 0x0082ee40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0082ee40(int param_1,int param_2,int param_3,undefined4 param_4,int param_5)

{
  char cVar1;
  int iVar2;
  undefined4 *in_ECX;
  char *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  int extraout_EDX;
  int iVar6;
  int *piVar7;
  uint local_44;
  char *local_3c [4];
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af85cd;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  FUN_00a112c0(1,"[Frame %d] Starting room transition (type %d) \n",
               *(undefined4 *)(DAT_00c71678 + 0x264f8),param_3,local_24);
  if (*(char *)((int)in_ECX + 0x141) == '\0') {
    local_2c = 0;
    local_28 = 0xf;
    local_3c[0] = (char *)0x0;
    local_3c[0] = (char *)FUN_0040cf00();
    local_2c = 0x1d;
    local_28 = 0x1f;
    builtin_strncpy(local_3c[0],"gfx/ui/boss/versusscreen.anm2",0x1e);
    local_14 = 0;
    FUN_0040bd50(local_3c,1);
    local_14 = 0xffffffff;
    if (0xf < local_28) {
      uVar5 = local_28 + 1;
      pcVar3 = local_3c[0];
      if (0xfff < uVar5) {
        pcVar3 = *(char **)(local_3c[0] + -4);
        uVar5 = local_28 + 0x24;
        if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar3)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pcVar3,uVar5);
    }
    local_2c = 0;
    local_28 = 0xf;
    local_3c[0] = (char *)((uint)local_3c[0] & 0xffffff00);
  }
  iVar6 = DAT_00c71678;
  if ((*(int *)(DAT_00c71678 + 0x1ba78) == 0) || (param_3 == 0xf)) {
    if ((param_1 == *(int *)(DAT_00c71678 + 0x18304)) &&
       (param_5 == *(int *)(DAT_00c71678 + 0x1830c))) {
      param_2 = -1;
    }
    in_ECX[5] = param_1;
    in_ECX[1] = 0;
    in_ECX[7] = param_3;
    in_ECX[4] = param_2;
    in_ECX[0x8e] = 0;
    *(undefined4 *)(iVar6 + 0x1bb74) = param_4;
    in_ECX[8] = 0;
    in_ECX[9] = 0;
    iVar2 = param_5;
    if (param_5 < 0) {
      iVar2 = *(int *)(iVar6 + 0x1830c);
    }
    in_ECX[6] = iVar2;
    piVar7 = (int *)(iVar6 + 0x1baa8);
    local_44 = 0;
    if (*(int *)(iVar6 + 0x1baac) - *piVar7 >> 2 != 0) {
      do {
        iVar2 = piVar7[1];
        if (iVar2 - *piVar7 >> 2 == 0) {
          FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
          iVar2 = piVar7[1];
          iVar6 = DAT_00c71678;
        }
        piVar7 = (int *)*piVar7;
        if (local_44 < (uint)(iVar2 - (int)piVar7 >> 2)) {
          piVar7 = piVar7 + local_44;
        }
        iVar2 = *piVar7;
        if (*(int *)(iVar2 + 0x2c) == 0) {
          cVar1 = FUN_0082eb90();
          if ((cVar1 == '\0') || (*(char *)(iVar2 + 0x173) != '\0')) {
            iVar6 = extraout_EDX;
            if (in_ECX[7] == 0x14) {
              FUN_007abe20("DeathTeleport");
              iVar6 = DAT_00c71678;
            }
          }
          else {
            FUN_007abcc0(param_3 != 0xb);
            iVar6 = DAT_00c71678;
          }
          *(undefined4 *)(iVar2 + 0x360) = DAT_00c7b640;
          *(undefined4 *)(iVar2 + 0x364) = DAT_00c7b644;
          *(undefined1 *)(iVar2 + 0x410) = 0;
        }
        local_44 = local_44 + 1;
        piVar7 = (int *)(iVar6 + 0x1baa8);
      } while (local_44 < (uint)(*(int *)(iVar6 + 0x1baac) - *piVar7 >> 2));
    }
    *in_ECX = 1;
    if (in_ECX[7] == 2) {
      in_ECX[2] = 0x1e;
      in_ECX[3] = 0;
      in_ECX[0x8b] = DAT_00c7b640;
      in_ECX[0x8c] = DAT_00c7b644;
    }
    else {
      uVar4 = 3;
      if (param_2 != -1) {
        uVar4 = 7;
      }
      in_ECX[2] = uVar4;
      in_ECX[3] = 0;
      in_ECX[0x8b] = DAT_00c7b640;
      in_ECX[0x8c] = DAT_00c7b644;
      if (in_ECX[7] == 0x12) {
        FUN_00956780();
        FUN_0092dc30((param_5 != 1) + 0x260,0x3f800000,2,0,0x3f800000,0);
      }
    }
  }
  ExceptionList = local_1c;
  return;
}

