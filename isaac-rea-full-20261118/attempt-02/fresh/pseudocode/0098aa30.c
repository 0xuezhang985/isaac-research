/* Static decompiler output; not original source. Address 0x0098aa30 */

void FUN_0098aa30(int param_1,char param_2)

{
  int *piVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  int *in_ECX;
  int iVar4;
  undefined4 extraout_ECX;
  int iVar5;
  int local_10 [3];
  
  iVar5 = in_ECX[1];
  iVar4 = *in_ECX;
  if (param_2 == '\0') {
    if (((iVar5 - iVar4 & 0xfffffffcU) == 0) && (param_1 != 1)) {
      FUN_00a112c0(4,"Setting the intitial menu state to %d, are you sure about that? \n",param_1);
    }
  }
  else {
    if ((iVar5 - iVar4 >> 2 != 0) && (*(int *)(iVar5 + -4) == 4)) {
      FUN_008d0730();
      iVar4 = *in_ECX;
    }
    iVar5 = 1;
    in_ECX[1] = iVar4;
    do {
      if (param_1 < iVar5) break;
      piVar1 = (int *)in_ECX[1];
      local_10[0] = iVar5;
      if (piVar1 == (int *)in_ECX[2]) {
        FUN_0042c920(piVar1,local_10);
      }
      else {
        *piVar1 = iVar5;
        in_ECX[1] = in_ECX[1] + 4;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < 4);
    if (3 < param_1) {
      if (param_1 == 0x11) {
        puVar3 = (undefined4 *)in_ECX[1];
        local_10[0] = 0x13;
        if (puVar3 == (undefined4 *)in_ECX[2]) {
          FUN_0042c920(puVar3,local_10);
        }
        else {
          *puVar3 = 0x13;
          in_ECX[1] = in_ECX[1] + 4;
        }
        puVar3 = (undefined4 *)in_ECX[1];
        local_10[0] = 0x11;
        if (puVar3 == (undefined4 *)in_ECX[2]) {
LAB_0098ab0d:
          FUN_0042c920(puVar3,local_10);
        }
        else {
          *puVar3 = 0x11;
          in_ECX[1] = in_ECX[1] + 4;
        }
      }
      else if (param_1 == 0x13) {
        puVar3 = (undefined4 *)in_ECX[1];
        local_10[0] = param_1;
        if (puVar3 == (undefined4 *)in_ECX[2]) goto LAB_0098ab0d;
        *puVar3 = 0x13;
        in_ECX[1] = in_ECX[1] + 4;
      }
      else {
        FUN_00a112c0(0x10,"Unhandled Menu State trying to create a menu stack");
      }
    }
  }
  iVar5 = in_ECX[0x10];
  if ((iVar5 != 0) && (param_1 != 0)) {
    local_10[0] = 8;
    FUN_00956780();
    FUN_0092dc30(local_10[0],0x3f800000,0,0,0x3f800000,0);
    iVar5 = in_ECX[0x10];
    *(undefined1 *)(in_ECX + 3) = 1;
  }
  if (iVar5 == 0x10) {
    if (param_1 != 3) goto LAB_0098ac76;
    if ((char)in_ECX[0x36a4] != '\0') {
      FUN_008f8c00();
      FUN_00959fa0(*(undefined4 *)(DAT_00c7169c + 0x10));
      iVar5 = in_ECX[0x10];
      goto LAB_0098abe2;
    }
LAB_0098adf4:
    if (in_ECX[0x10] != 6) goto LAB_0098ae05;
  }
  else {
LAB_0098abe2:
    if (iVar5 == 2) {
      if (param_1 == 3) {
        FUN_00948fc0();
        FUN_00982060();
        iVar5 = in_ECX[0x73];
        FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
                  (in_ECX + 0x73,*(undefined4 *)(iVar5 + 4));
        *(int *)(iVar5 + 4) = iVar5;
        *(int *)iVar5 = iVar5;
        *(int *)(iVar5 + 8) = iVar5;
        in_ECX[0x74] = 0;
        goto LAB_0098adf4;
      }
LAB_0098ac76:
      iVar4 = DAT_00c72a20;
      if ((param_1 == 7) || (iVar5 == 7)) {
        FUN_00946b80();
      }
      else {
        if (iVar5 != 0xc) {
          if ((iVar5 == 3) && (param_1 == 2)) {
            iVar5 = *(int *)(DAT_00c7169c + 0x10);
            FUN_009db2d0(in_ECX + (iVar5 + -1) * 0x45 + 0x108);
            uVar2 = FUN_009d8be0();
            *(undefined1 *)(iVar5 + 0x75b + (int)in_ECX) = uVar2;
            uVar2 = FUN_009d8ca0();
            *(undefined1 *)(iVar5 + 0x75e + (int)in_ECX) = uVar2;
            FUN_009dbdd0();
            FUN_0040c000(extraout_ECX);
            FUN_009495f0(0);
          }
          else if (param_1 == 4) {
            FUN_008d0730();
          }
          else if (param_1 == 0xe) {
            FUN_008c8760();
          }
          else if (param_1 == 0xf) {
            FUN_008ceb90();
          }
          else if (param_1 == 0x10) {
            FUN_008e4970();
          }
          else if (param_1 == 0x12) {
            FUN_008de3a0();
          }
          else if (param_1 == 0x13) {
            FUN_008e5260();
          }
          else if (param_1 == 10) {
            FUN_009b52a0();
          }
          else if (param_1 == 0x14) {
            FUN_009b52a0();
          }
          else if (param_1 == 0x15) {
            FUN_008cc530();
          }
          else {
            if (param_1 != 0x16) goto LAB_0098adef;
            FUN_008e71c0();
          }
          goto LAB_0098adf4;
        }
        in_ECX[0x34a2] = 0;
        in_ECX[0x34a3] = 0;
        *(undefined1 *)(in_ECX + 0x34a1) = 0;
        *(undefined4 *)(iVar4 + 0xf768) = 0xc4ec4000;
        *(undefined1 *)(iVar4 + 0xc) = 1;
      }
    }
    else {
      if (iVar5 != 5) goto LAB_0098ac76;
      in_ECX[0x8ac] = 0;
      in_ECX[0x8ad] = 0;
      FUN_0040ccd0(&DAT_00b1a4ec,0);
      FUN_0040ccd0(&DAT_00b1a4ec,0);
    }
LAB_0098adef:
    if (param_1 != 6) goto LAB_0098adf4;
  }
  FUN_008f19f0();
LAB_0098ae05:
  in_ECX[0x10] = param_1;
  return;
}

