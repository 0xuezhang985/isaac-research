/* Static decompiler output; not original source. Address 0x00790530 */

int FUN_00790530(int param_1,int param_2,undefined4 param_3)

{
  code *pcVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  int in_ECX;
  int local_18;
  undefined1 local_10 [12];
  
  iVar3 = 0x241;
  if (param_1 != 0x290) {
    iVar3 = param_1;
  }
  DAT_00c71674 = DAT_00c71674 + 1;
  if (param_2 == 0) {
    puVar2 = (uint *)FUN_005b17c0(param_1);
    uVar4 = *puVar2;
    if (uVar4 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      uVar4 = *puVar2;
      if (uVar4 == 0) {
        pcVar1 = (code *)swi(3);
        iVar3 = (*pcVar1)();
        return iVar3;
      }
    }
    uVar4 = uVar4 >> ((byte)puVar2[1] & 0x1f) ^ uVar4;
    uVar4 = uVar4 << ((byte)puVar2[2] & 0x1f) ^ uVar4;
    uVar4 = uVar4 >> ((byte)puVar2[3] & 0x1f) ^ uVar4;
    *puVar2 = uVar4;
    uVar5 = FUN_00813520(local_10,in_ECX + 0x33c,0x42200000,0,0,0);
    param_2 = FUN_006fe410(5,100,uVar5,&DAT_00c7b640,in_ECX,iVar3,uVar4,0);
  }
  else {
    FUN_006e30a0(*(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c),iVar3,0,1,1);
    FUN_006e21f0(1);
  }
  for (iVar3 = *(int *)(in_ECX + 0x1dec); iVar3 != *(int *)(in_ECX + 0x1df0); iVar3 = iVar3 + 0x1c)
  {
    if ((*(char *)(iVar3 + 4) == '\0') && (*(int *)(iVar3 + 8) == param_1)) {
      if (iVar3 != *(int *)(in_ECX + 0x1df0)) {
        uVar5 = *(undefined4 *)(iVar3 + 0x18);
        goto LAB_00790639;
      }
      break;
    }
  }
  uVar5 = 0;
LAB_00790639:
  DAT_00c71674 = DAT_00c71674 + -1;
  uVar4 = 0;
  *(undefined4 *)(param_2 + 0x530) = uVar5;
  piVar6 = (int *)(in_ECX + 0x1580);
  do {
    if (*piVar6 == param_1) {
      local_18 = (int)*(short *)(in_ECX + 0x137e);
      if (-1 < (int)uVar4) {
        iVar3 = uVar4 * 0x20;
        *(int *)(param_2 + 0x524) =
             *(int *)(iVar3 + 0x158c + in_ECX) + *(int *)(iVar3 + 0x1588 + in_ECX);
        *(undefined4 *)(param_2 + 0x59c) = *(undefined4 *)(iVar3 + 0x159c + in_ECX);
      }
      goto LAB_007906a6;
    }
    uVar4 = uVar4 + 1;
    piVar6 = piVar6 + 8;
  } while (uVar4 < 4);
  local_18 = (int)*(short *)(in_ECX + 0x137e);
LAB_007906a6:
  *(undefined1 *)(param_2 + 0x52c) = 1;
  FUN_0078f840(param_1,1,0,param_3);
  if ((param_1 == 0x51) && (*(short *)(in_ECX + 0x137e) <= local_18)) {
    local_18 = local_18 - *(short *)(in_ECX + 0x137e);
    iVar3 = 9;
    if (local_18 < 9) {
      iVar3 = local_18;
    }
    *(int *)(param_2 + 0x524) = iVar3;
  }
  return param_2;
}

