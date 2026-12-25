/* Static decompiler output; not original source. Address 0x009e8d40 */

void FUN_009e8d40(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  int iVar5;
  undefined4 *in_ECX;
  int *piVar6;
  int iVar7;
  undefined1 local_1c [12];
  int local_10;
  undefined4 *local_c;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  
  local_c = in_ECX;
  iVar5 = setjmp3(*in_ECX,0);
  if (iVar5 == 0) {
    iVar5 = local_c[0x12];
    iVar1 = local_c[0x13];
    if ((*(byte *)(iVar5 + 0x60) & 4) == 0) {
      FUN_00a64610();
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    if (iVar1 != 0) {
      if (((*(uint *)(iVar1 + 8) & 0x200) != 0) && ((*(uint *)(iVar5 + 100) & 0x10000) == 0)) {
        FUN_00a931f0();
      }
      local_10 = 0;
      if (0 < *(int *)(iVar1 + 0x30)) {
        iVar7 = 0;
        do {
          piVar6 = (int *)(*(int *)(iVar1 + 0x38) + iVar7);
          iVar2 = *piVar6;
          if (iVar2 < 0) {
            if (iVar2 == -1) {
              FUN_00a92520(piVar6[2],piVar6[3]);
              *(undefined4 *)(iVar7 + *(int *)(iVar1 + 0x38)) = 0xfffffffd;
            }
          }
          else {
            FUN_00a92640(piVar6[2],piVar6[3],iVar2);
            *(undefined4 *)(iVar7 + *(int *)(iVar1 + 0x38)) = 0xfffffffe;
          }
          iVar7 = iVar7 + 0x10;
          local_10 = local_10 + 1;
        } while (local_10 < *(int *)(iVar1 + 0x30));
      }
    }
    *(uint *)(iVar5 + 0x60) = *(uint *)(iVar5 + 0x60) | 8;
    FUN_00a910c0(0);
    uVar3 = *(undefined4 *)(iVar5 + 0x108);
    local_5 = (undefined1)uVar3;
    local_8 = (undefined1)((uint)uVar3 >> 0x18);
    local_7 = (undefined1)((uint)uVar3 >> 0x10);
    local_6 = (undefined1)((uint)uVar3 >> 8);
    if (*(code **)(iVar5 + 0x4c) != (code *)0x0) {
      (**(code **)(iVar5 + 0x4c))(iVar5,&local_8,4);
      *(uint *)(iVar5 + 0x60) = *(uint *)(iVar5 + 0x60) | 0x10;
      return;
    }
    local_c = (undefined4 *)FUN_00a64610();
  }
  FUN_009e6bd0(local_c + 0x14);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_1c,(ThrowInfo *)&DAT_00bd5cc0);
}

