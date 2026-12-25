/* Static decompiler output; not original source. Address 0x00aeb880 */

void FUN_00aeb880(int param_1,char param_2,uint param_3,uint param_4,int *param_5,uint *param_6,
                 undefined4 *param_7)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  *param_7 = 0;
  param_7[1] = 0;
  param_7[2] = 0;
  param_7[3] = 0;
  if (((param_4 != 0) && (param_4 < 0x400001)) && (*(int *)(param_1 + 0x60) != 1)) {
    uVar1 = *(int *)(param_1 + 0x5c) << 0xf;
    uVar2 = *(int *)(param_1 + 0x58) * 0x8000;
    if (param_3 < uVar2 + param_1) {
      uVar3 = param_3 - param_1;
      if (param_2 == '\0') {
        uVar4 = FUN_00aeb120(uVar3,0x200000);
        uVar5 = FUN_00ae8aa0(param_4 + uVar3,0x200000);
      }
      else {
        uVar4 = FUN_00ae8aa0(uVar3,0x8000);
        uVar5 = FUN_00aeb120(param_4 + uVar3,0x8000);
      }
      if ((uVar1 <= uVar3) && (uVar4 < uVar1)) {
        uVar4 = uVar1;
      }
      if (uVar5 <= uVar2) {
        uVar2 = uVar5;
      }
      *param_5 = uVar4 + param_1;
      uVar1 = -(uint)(uVar4 < uVar2) & uVar2 - uVar4;
      *param_6 = uVar1;
      if (uVar1 != 0) {
        uVar3 = uVar1 >> 0xf;
        uVar5 = uVar4 >> 0xf;
        if (0x80 < uVar3 + uVar5) {
          FUN_00ae79e0("commit mask overflow: idx=%zu count=%zu start=%zx end=%zx p=0x%p size=%zu fullsize=%zu\n"
                       ,uVar5,uVar3,uVar4,uVar2,param_3,param_4,uVar1);
        }
        FUN_00aeb620(uVar5,uVar3,param_7);
      }
    }
  }
  return;
}

