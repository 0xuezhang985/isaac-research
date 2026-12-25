/* Static decompiler output; not original source. Address 0x0071f090 */

void FUN_0071f090(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined4 extraout_ECX;
  undefined1 auStack_10 [12];
  
  uVar2 = 2;
  if (3 < *(int *)(in_ECX + 0xc)) {
    uVar2 = 0;
  }
  *(undefined4 *)(in_ECX + 0x3c) = uVar2;
  switch(*(int *)(in_ECX + 0xc)) {
  case 0:
  case 1:
    FUN_0040a380(&DAT_00b1bc54,0);
    return;
  case 2:
    FUN_0040a380("IdleMedium",0);
    return;
  case 3:
    goto LAB_0071f222;
  case 4:
    cVar1 = FUN_0040a4d0("Blown");
    if (cVar1 == '\0') {
      *(int *)(in_ECX + 0x154) = *(int *)(in_ECX + 0x154) + -1;
      if (*(int *)(in_ECX + 0x154) < 1) {
        FUN_0040a380("Blown",0);
        if (*(int *)(in_ECX + 0x154) != 0) {
          return;
        }
        uVar2 = FUN_006eef60();
        uVar3 = FUN_00709df0(auStack_10);
        FUN_006fe410(1000,1,uVar3,&DAT_00c7b640,0,0,uVar2,0);
        uVar2 = FUN_00709df0(auStack_10);
        FUN_00703190(uVar2,0);
        uVar2 = FUN_00709df0(auStack_10);
        FUN_006ff2a0(uVar2,0x42c80000,0x42960000,0,0,DAT_00c79100,DAT_00c79104,DAT_00c79108,
                     DAT_00c7910c,0x1004,0,0);
        FUN_00709df0(auStack_10);
        FUN_0071f3f0();
        FUN_00709df0(auStack_10);
        FUN_0071f4b0(*(undefined4 *)(in_ECX + 0x14),extraout_ECX);
        if (0x1bf < *(uint *)(in_ECX + 0x24)) {
          return;
        }
        *(undefined4 *)(*(int *)(DAT_00c71678 + 0x18300) + 0x76c + *(uint *)(in_ECX + 0x24) * 4) =
             900;
        return;
      }
    }
    else if (*(int *)(in_ECX + 0x154) < 1) {
      return;
    }
LAB_0071f222:
    FUN_0040a380("ReadyToExplode",0);
    return;
  default:
    return;
  }
}

