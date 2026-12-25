/* Static decompiler output; not original source. Address 0x00839b80 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00839b80(void)

{
  undefined1 *puVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int *in_ECX;
  undefined4 extraout_ECX;
  char *pcVar5;
  undefined4 extraout_ECX_00;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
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
  puStack_18 = &LAB_00af18ad;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  piVar3 = *(int **)(*(int *)(*in_ECX + 4) + 0x10);
  if (((piVar3 == (int *)0x0) || (piVar3[2] != 0x10)) || (*piVar3 != 0x23)) {
    *(undefined1 *)(in_ECX + 0x46) = 0;
  }
  else {
    *(undefined1 *)(in_ECX + 0x46) = 1;
    puVar1 = &stack0xfffffffc;
    if (*(char *)((int)in_ECX + 0x10d) == '\0') {
      local_2c = 0;
      local_28 = 0xf;
      local_3c[0] = (char *)0x0;
      local_3c[0] = (char *)FUN_0040cf00(local_24);
      local_2c = 0x21;
      local_28 = 0x2f;
      builtin_strncpy(local_3c[0],"gfx/backdrop/hell/background.anm2",0x22);
      local_14 = 0;
      FUN_0040bd50(local_3c,0);
      local_14 = 0xffffffff;
      uVar6 = extraout_ECX;
      if (0xf < local_28) {
        uVar7 = local_28 + 1;
        pcVar5 = local_3c[0];
        if (0xfff < uVar7) {
          pcVar5 = *(char **)(local_3c[0] + -4);
          uVar7 = local_28 + 0x24;
          if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar5)) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(pcVar5,uVar7);
        uVar6 = extraout_ECX_00;
      }
      in_ECX[0x45] = in_ECX[0x45] | 0x200;
      FUN_0040c000(uVar6);
      piVar3 = in_ECX + 7;
      if (0xf < (uint)in_ECX[0xc]) {
        piVar3 = (int *)*piVar3;
      }
      cVar2 = FUN_0040a5d0(piVar3,1);
      puVar1 = puStack_20;
      if (cVar2 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x12) = 1;
        puVar1 = puStack_20;
      }
    }
    puStack_20 = puVar1;
    uVar7 = 0;
    if (in_ECX[0x21] != 0) {
      do {
        iVar4 = FUN_0040b220(uVar7);
        uVar7 = uVar7 + 1;
        *(undefined4 *)(iVar4 + 0x28) = 0;
        *(undefined4 *)(iVar4 + 0x2c) = 1;
      } while (uVar7 < (uint)in_ECX[0x21]);
    }
    iVar4 = FUN_0040b220(0);
    *(undefined4 *)(iVar4 + 0x78) = 0;
    *(undefined4 *)(iVar4 + 0x7c) = 1;
    *(undefined4 *)(iVar4 + 0x80) = 0;
    *(undefined4 *)(iVar4 + 0x84) = 1;
    *(undefined4 *)(iVar4 + 0x88) = 0;
    iVar4 = FUN_0040b220(1);
    *(undefined4 *)(iVar4 + 0x78) = 0;
    *(undefined4 *)(iVar4 + 0x7c) = 1;
    *(undefined4 *)(iVar4 + 0x80) = 0;
    *(undefined4 *)(iVar4 + 0x84) = 1;
    *(undefined4 *)(iVar4 + 0x88) = 0;
    iVar4 = FUN_0040b220(2);
    *(undefined4 *)(iVar4 + 0x78) = 0;
    *(undefined4 *)(iVar4 + 0x7c) = 1;
    *(undefined4 *)(iVar4 + 0x80) = 0;
    *(undefined4 *)(iVar4 + 0x84) = 1;
    *(undefined4 *)(iVar4 + 0x88) = 0;
    iVar4 = FUN_0040b220(3);
    *(undefined4 *)(iVar4 + 0x78) = 0;
    *(undefined4 *)(iVar4 + 0x7c) = 1;
    *(undefined4 *)(iVar4 + 0x80) = 0;
    *(undefined4 *)(iVar4 + 0x84) = 1;
    *(undefined4 *)(iVar4 + 0x88) = 0;
    iVar4 = FUN_0040b220(4);
    *(undefined4 *)(iVar4 + 0x78) = 0;
    *(undefined4 *)(iVar4 + 0x7c) = 1;
    *(undefined4 *)(iVar4 + 0x80) = 0;
    *(undefined4 *)(iVar4 + 0x84) = 1;
    *(undefined4 *)(iVar4 + 0x88) = 0;
    iVar4 = FUN_0040b220(5);
    *(undefined4 *)(iVar4 + 0x78) = 0;
    *(undefined4 *)(iVar4 + 0x7c) = 1;
    *(undefined4 *)(iVar4 + 0x80) = 0;
    *(undefined4 *)(iVar4 + 0x84) = 1;
    *(undefined4 *)(iVar4 + 0x88) = 0;
    iVar4 = FUN_0040b220(6);
    *(undefined4 *)(iVar4 + 0x78) = 0;
    *(undefined4 *)(iVar4 + 0x7c) = 1;
    *(undefined4 *)(iVar4 + 0x80) = 0;
    *(undefined4 *)(iVar4 + 0x84) = 1;
    *(undefined4 *)(iVar4 + 0x88) = 0;
    iVar4 = FUN_0040b220(7);
    *(undefined4 *)(iVar4 + 0x78) = 0;
    *(undefined4 *)(iVar4 + 0x7c) = 1;
    *(undefined4 *)(iVar4 + 0x80) = 0;
    *(undefined4 *)(iVar4 + 0x84) = 1;
    *(undefined4 *)(iVar4 + 0x88) = 0;
    uVar7 = DAT_00c798e4;
    iVar4 = FUN_0040b220(8);
    uVar8 = 1;
    uVar6 = 1;
    if ((uVar7 & 4) == 0) {
      uVar6 = 6;
    }
    *(undefined4 *)(iVar4 + 0x78) = 0;
    *(undefined4 *)(iVar4 + 0x7c) = uVar6;
    *(undefined4 *)(iVar4 + 0x80) = 7;
    *(undefined4 *)(iVar4 + 0x84) = 1;
    *(undefined4 *)(iVar4 + 0x88) = 7;
    iVar4 = FUN_0040b220(9);
    *(undefined4 *)(iVar4 + 0x78) = 0;
    *(undefined4 *)(iVar4 + 0x7c) = 1;
    *(undefined4 *)(iVar4 + 0x80) = 0;
    *(undefined4 *)(iVar4 + 0x84) = 1;
    *(undefined4 *)(iVar4 + 0x88) = 0;
    iVar4 = FUN_0040b220(10);
    *(undefined4 *)(iVar4 + 0x78) = 0;
    *(undefined4 *)(iVar4 + 0x7c) = 1;
    *(undefined4 *)(iVar4 + 0x80) = 0;
    *(undefined4 *)(iVar4 + 0x84) = 1;
    *(undefined4 *)(iVar4 + 0x88) = 0;
    iVar4 = FUN_0040b220(0xb);
    *(undefined4 *)(iVar4 + 0x78) = 0;
    *(undefined4 *)(iVar4 + 0x7c) = 1;
    *(undefined4 *)(iVar4 + 0x80) = 0;
    *(undefined4 *)(iVar4 + 0x84) = 1;
    *(undefined4 *)(iVar4 + 0x88) = 0;
    iVar4 = FUN_0040b220(0xc);
    *(undefined4 *)(iVar4 + 0x78) = 0;
    *(undefined4 *)(iVar4 + 0x7c) = 1;
    *(undefined4 *)(iVar4 + 0x80) = 0;
    *(undefined4 *)(iVar4 + 0x84) = 1;
    *(undefined4 *)(iVar4 + 0x88) = 0;
    uVar7 = DAT_00c798e4;
    iVar4 = FUN_0040b220(0xd);
    if ((uVar7 & 4) == 0) {
      uVar8 = 6;
    }
    *(undefined4 *)(iVar4 + 0x78) = 0;
    *(undefined4 *)(iVar4 + 0x7c) = uVar8;
    *(undefined4 *)(iVar4 + 0x80) = 1;
    *(undefined4 *)(iVar4 + 0x84) = 1;
    *(undefined4 *)(iVar4 + 0x88) = 1;
    iVar4 = FUN_0040b220(0xe);
    *(undefined4 *)(iVar4 + 0x78) = 0;
    *(undefined4 *)(iVar4 + 0x7c) = 0;
    *(undefined4 *)(iVar4 + 0x80) = 2;
    *(undefined4 *)(iVar4 + 0x84) = 0;
    *(undefined4 *)(iVar4 + 0x88) = 2;
    in_ECX[0x47] = 0;
    in_ECX[0x48] = 0;
    in_ECX[0x49] = 0;
  }
  ExceptionList = local_1c;
  return;
}

