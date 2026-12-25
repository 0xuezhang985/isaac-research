/* Static decompiler output; not original source. Address 0x00ae19b0 */

int FUN_00ae19b0(undefined4 *param_1,byte *param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  
  if (param_2 == (byte *)0x0) {
    return -1;
  }
  uVar1 = *(uint *)(param_2 + 4);
  if ((((((uVar1 & 0xf) == 0) && (uVar2 = *(uint *)(param_2 + 8), (uVar2 & 0xf) == 0)) &&
       (uVar1 != 0)) && ((uVar1 < 0x100000 && (uVar2 != 0)))) &&
     ((uVar2 < 0x100000 && (*(int *)(param_2 + 0xc) + *(uint *)(param_2 + 0x14) <= uVar1)))) {
    if ((((((uint)(*(int *)(param_2 + 0x10) + *(int *)(param_2 + 0x18)) <= uVar2) &&
          (*(uint *)(param_2 + 0x14) < 0x100)) &&
         ((uVar2 - *(int *)(param_2 + 0x10)) - *(int *)(param_2 + 0x18) < 0x100)) &&
        (((*(uint *)(param_2 + 0x2c) < 3 && (*(uint *)(param_2 + 0x30) < 4)) &&
         (*(int *)(param_2 + 0x1c) != 0)))) && (*(int *)(param_2 + 0x20) != 0)) {
      memset(param_1,0,0xc9e0);
      uVar3 = *(undefined4 *)(param_2 + 4);
      uVar4 = *(undefined4 *)(param_2 + 8);
      uVar5 = *(undefined4 *)(param_2 + 0xc);
      *param_1 = *(undefined4 *)param_2;
      param_1[1] = uVar3;
      param_1[2] = uVar4;
      param_1[3] = uVar5;
      uVar3 = *(undefined4 *)(param_2 + 0x14);
      uVar4 = *(undefined4 *)(param_2 + 0x18);
      uVar5 = *(undefined4 *)(param_2 + 0x1c);
      param_1[4] = *(undefined4 *)(param_2 + 0x10);
      param_1[5] = uVar3;
      param_1[6] = uVar4;
      param_1[7] = uVar5;
      uVar3 = *(undefined4 *)(param_2 + 0x24);
      uVar4 = *(undefined4 *)(param_2 + 0x28);
      uVar5 = *(undefined4 *)(param_2 + 0x2c);
      param_1[8] = *(undefined4 *)(param_2 + 0x20);
      param_1[9] = uVar3;
      param_1[10] = uVar4;
      param_1[0xb] = uVar5;
      uVar3 = *(undefined4 *)(param_2 + 0x34);
      uVar4 = *(undefined4 *)(param_2 + 0x38);
      uVar5 = *(undefined4 *)(param_2 + 0x3c);
      param_1[0xc] = *(undefined4 *)(param_2 + 0x30);
      param_1[0xd] = uVar3;
      param_1[0xe] = uVar4;
      param_1[0xf] = uVar5;
      param_1[6] = (*(int *)(param_2 + 8) - *(int *)(param_2 + 0x18)) - *(int *)(param_2 + 0x10);
      *(undefined1 *)(param_1 + 0xe4) = 0xff;
      FUN_00ae3150(param_1);
      iVar6 = FUN_00ae1330(param_1);
      if (-1 < iVar6) {
        iVar6 = FUN_00ae1cf0(param_1,param_3);
        if (-1 < iVar6) {
          if ((*(int *)(param_2 + 0x3c) < 0) || (0x1f < *(int *)(param_2 + 0x3c))) {
            param_1[0xf] = 0x1f;
          }
          param_1[0xde] = 0;
          param_1[0xdf] = 0;
          param_1[0xe0] = 0xffffffff;
          param_1[0xe1] = 0xffffffff;
          if ((*param_2 < 4) &&
             ((*param_2 != 3 || ((param_2[1] < 3 && ((param_2[1] != 2 || (param_2[2] == 0)))))))) {
            *(undefined1 *)((int)param_1 + 0x391) = 0;
            return 0;
          }
          *(undefined1 *)((int)param_1 + 0x391) = 1;
          return 0;
        }
      }
      FUN_00ae12e0(param_1);
      return iVar6;
    }
  }
  return -10;
}

