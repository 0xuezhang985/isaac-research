/* Static decompiler output; not original source. Address 0x00822d60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00822d60(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined8 *puVar7;
  int in_ECX;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  int *piVar11;
  undefined1 local_20c [12];
  undefined8 local_200;
  undefined4 *local_1f4;
  undefined4 local_1f0;
  int local_1ec;
  int local_1e8;
  undefined4 *local_1e4;
  int local_1e0;
  int *local_1dc;
  char local_1d5;
  char local_1d4 [448];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b018e0;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_1e0 = in_ECX;
  memset(local_1d4,0xff,0x1c0);
  piVar11 = (int *)(in_ECX + 0x7328);
  local_1d5 = '\0';
  uVar9 = 0;
  do {
    piVar1 = (int *)*piVar11;
    local_1dc = (int *)*piVar1;
    if (local_1dc != piVar1) {
      local_1d5 = '\x01';
      do {
        if (local_1d4[local_1dc[4]] < '\0') {
          local_1d4[local_1dc[4]] = (char)uVar9;
        }
        std::
        _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
        ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                      *)&local_1dc);
      } while (local_1dc != piVar1);
    }
    iVar8 = DAT_00c71678;
    uVar9 = uVar9 + 1;
    piVar11 = piVar11 + 2;
  } while (uVar9 < 10);
  if (local_1d5 != '\0') {
    local_1dc = (int *)0x0;
    *(undefined1 *)(*(int *)(DAT_00c71678 + 0x18300) + 0x11f5) = 0;
    if (*(int *)(local_1e0 + 0x1264) != 0) {
      do {
        iVar2 = *(int *)(*(int *)(local_1e0 + 0x125c) + (int)local_1dc * 4);
        iVar3 = *(int *)(iVar2 + 0x32c);
        if ((-1 < iVar3) && (local_1ec = (int)local_1d4[iVar3], -1 < local_1ec)) {
          iVar4 = *(int *)(iVar2 + 0x28);
          local_1e8 = iVar3;
          if ((iVar4 != 5) || (*(int *)(iVar2 + 0x534) != 0)) {
            if (((*(int *)(iVar8 + 0x26614) < 2) || (iVar4 != 1)) && (0x3dd < iVar4 - 10U)) {
              if (iVar4 != 4) goto LAB_00822f83;
            }
            else {
              iVar8 = *(int *)(local_1e0 + 4);
              puVar10 = (undefined4 *)(iVar8 + 0x80);
              local_1e4 = puVar10;
              puVar7 = (undefined8 *)FUN_004288a0(local_20c,&local_1e8);
              local_200 = *puVar7;
              if ((*(char *)(*(int *)(puVar7 + 1) + 0xd) != '\0') ||
                 (iVar3 < *(int *)(*(int *)(puVar7 + 1) + 0x10))) {
                if (*(int *)(iVar8 + 0x84) == 0xccccccc) {
                  FUN_004170d0();
                  pcVar6 = (code *)swi(3);
                  (*pcVar6)();
                  return;
                }
                uVar5 = *puVar10;
                local_1f4 = local_1e4;
                local_8 = 0;
                local_1f0 = 0;
                puVar10 = (undefined4 *)FUN_00a0f4c0(0x14);
                local_8 = 0xffffffff;
                local_1f0 = 0;
                puVar10[4] = iVar3;
                *puVar10 = uVar5;
                puVar10[1] = uVar5;
                puVar10[2] = uVar5;
                *(undefined2 *)(puVar10 + 3) = 0;
                FUN_00415bd0((undefined4)local_200,local_200._4_4_,puVar10);
              }
            }
          }
          piVar11 = local_1dc;
          FUN_00822fd0(iVar2,local_1ec);
          iVar8 = DAT_00c71678;
          local_1dc = piVar11;
        }
LAB_00822f83:
        local_1dc = (int *)((int)local_1dc + 1);
      } while (local_1dc < *(uint *)(local_1e0 + 0x1264));
    }
  }
  ExceptionList = local_10;
  return;
}

