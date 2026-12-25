/* Static decompiler output; not original source. Address 0x00858610 */

void FUN_00858610(int param_1,int param_2)

{
  void *pvVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  uint *puVar7;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b03640;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  pvVar1 = (void *)in_ECX[0x92];
  if (pvVar1 != (void *)0x0) {
    puVar7 = (uint *)((int)pvVar1 + -4);
    local_8 = 0;
    _eh_vector_destructor_iterator_(pvVar1,0x28,*puVar7,FUN_00a51500);
    FUN_00aef15c(puVar7,*puVar7 * 0x28 + 4);
  }
  local_8 = 0xffffffff;
  in_ECX[2] = param_1;
  in_ECX[3] = param_2;
  in_ECX[0x92] = 0;
  in_ECX[0x93] = -1;
  *(undefined1 *)((int)in_ECX + 0x3aa) = 0;
  DAT_00c5ab40 = 0x48;
  iVar4 = in_ECX[3];
  if (iVar4 == 0) {
    iVar4 = in_ECX[0xeb];
    if (iVar4 == -1) {
      in_ECX[0xeb] = 0;
      iVar4 = 0;
    }
    uVar3 = FUN_00857400(uVar2);
    uVar6 = extraout_ECX_00;
LAB_0085881b:
    FUN_00a51bb0(uVar3,iVar4 + 1,iVar4 + 10,uVar6,in_ECX);
  }
  else {
    if (iVar4 == 1) {
      uVar6 = FUN_00857400(uVar2);
      iVar4 = FUN_00a51d10(uVar6);
      if (iVar4 == 0) {
        FUN_00a112c0(4,
                     "Attempting to download entries from leaderboard that hasn\'t been downloaded\n"
                    );
        goto LAB_0085882b;
      }
      if (DAT_00c7de78 == 0) {
        puVar7 = &DAT_00c7f618;
      }
      else {
        puVar7 = (uint *)(DAT_00c7de78 + 0x30);
      }
      puVar5 = malloc(0xb4);
      if (puVar5 == (undefined4 *)0x0) {
LAB_0085875f:
        FUN_00a23200(0x7fcb9dd6);
      }
      else {
        uVar2 = *puVar7;
        *puVar7 = *puVar7 + 0xb4;
        *puVar5 = 0xb4;
        puVar7[1] = puVar7[1] + (uint)(0xffffff4b < uVar2);
        if (puVar5 != (undefined4 *)0xfffffffc) {
          uVar6 = FUN_00a51570(5,uVar6,0,0,0,0,FUN_0085ab90,in_ECX);
          FUN_00a52100(uVar6);
          goto LAB_0085882b;
        }
      }
    }
    else {
      if (iVar4 != 2) goto LAB_0085882b;
      iVar4 = in_ECX[0xeb];
      uVar3 = FUN_00857400(uVar2);
      uVar6 = extraout_ECX;
      if (iVar4 != -1) goto LAB_0085881b;
      iVar4 = FUN_00a51d10(uVar3);
      if (iVar4 == 0) {
        FUN_00a112c0(4,
                     "Attempting to download entries from leaderboard that hasn\'t been downloaded\n"
                    );
        goto LAB_0085882b;
      }
      if (DAT_00c7de78 == 0) {
        puVar7 = &DAT_00c7f618;
      }
      else {
        puVar7 = (uint *)(DAT_00c7de78 + 0x30);
      }
      puVar5 = malloc(0xb4);
      if (puVar5 == (undefined4 *)0x0) goto LAB_0085875f;
      uVar2 = *puVar7;
      *puVar7 = *puVar7 + 0xb4;
      *puVar5 = 0xb4;
      puVar7[1] = puVar7[1] + (uint)(0xffffff4b < uVar2);
      if (puVar5 != (undefined4 *)0xfffffffc) {
        uVar6 = FUN_00a51570(4,uVar3,9,0,0,0,FUN_0085ab90,in_ECX);
        FUN_00a52100(uVar6);
        goto LAB_0085882b;
      }
    }
    FUN_00a52100(0);
  }
LAB_0085882b:
  if ((*in_ECX == 1) && (in_ECX[1] == 3)) {
    in_ECX[1] = 2;
    FUN_0040a380("Loading",0);
  }
  ExceptionList = local_10;
  return;
}

