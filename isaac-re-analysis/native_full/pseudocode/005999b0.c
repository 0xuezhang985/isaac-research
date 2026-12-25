/* Static decompiler output; not original source. Address 0x005999b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_005999b0(char *param_1)

{
  undefined2 *puVar1;
  char cVar2;
  code *pcVar3;
  undefined4 ***pppuVar4;
  uint _Size;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 ****ppppuVar8;
  int in_ECX;
  undefined1 *puVar9;
  char *pcVar10;
  undefined4 ****ppppuVar11;
  undefined4 ***local_2c [4];
  uint local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af32ed;
  local_10 = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_1c = 0;
  local_18 = 0xf;
  local_2c[0] = (undefined4 ****)0x0;
  pcVar10 = param_1;
  do {
    cVar2 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar2 != '\0');
  local_14 = uVar6;
  FUN_0040ccd0(param_1,(int)pcVar10 - (int)(param_1 + 1));
  uVar5 = local_18;
  _Size = local_1c;
  local_8 = 0;
  if (*(int *)(in_ECX + 0xbc4) != 0) {
    if (local_1c < local_18) {
      ppppuVar8 = local_2c;
      if (0xf < local_18) {
        ppppuVar8 = (undefined4 ****)local_2c[0];
      }
      puVar1 = (undefined2 *)((int)ppppuVar8 + local_1c);
      local_1c = local_1c + 1;
      *puVar1 = 0x42;
    }
    else {
      if (local_1c == 0x7fffffff) {
        FUN_0040ccc0(uVar6);
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      uVar6 = local_1c + 1 | 0xf;
      if (uVar6 < 0x80000000) {
        if (0x7fffffff - (local_18 >> 1) < local_18) {
          uVar6 = 0x7fffffff;
        }
        else {
          uVar7 = (local_18 >> 1) + local_18;
          if (uVar6 < uVar7) {
            uVar6 = uVar7;
          }
        }
      }
      else {
        uVar6 = 0x7fffffff;
      }
      ppppuVar8 = (undefined4 ****)FUN_0040cf00();
      pppuVar4 = local_2c[0];
      local_1c = _Size + 1;
      puVar9 = (undefined1 *)(_Size + 1 + (int)ppppuVar8);
      local_18 = uVar6;
      if (uVar5 < 0x10) {
        memcpy(ppppuVar8,local_2c,_Size);
        *(undefined1 *)(_Size + (int)ppppuVar8) = 0x42;
        *puVar9 = 0;
        local_2c[0] = ppppuVar8;
      }
      else {
        memcpy(ppppuVar8,local_2c[0],_Size);
        uVar6 = uVar5 + 1;
        *(undefined1 *)(_Size + (int)ppppuVar8) = 0x42;
        *puVar9 = 0;
        ppppuVar11 = (undefined4 ****)pppuVar4;
        if (0xfff < uVar6) {
          ppppuVar11 = (undefined4 ****)pppuVar4[-1];
          uVar6 = uVar5 + 0x24;
          if (0x1f < (uint)((int)pppuVar4 + (-4 - (int)ppppuVar11))) goto LAB_00599b4a;
        }
        FUN_00aef15c(ppppuVar11,uVar6);
        local_2c[0] = ppppuVar8;
      }
    }
  }
  ppppuVar8 = local_2c;
  if (0xf < local_18) {
    ppppuVar8 = (undefined4 ****)local_2c[0];
  }
  FUN_0040a380(ppppuVar8,0);
  if (0xf < local_18) {
    uVar6 = local_18 + 1;
    ppppuVar8 = (undefined4 ****)local_2c[0];
    if (0xfff < uVar6) {
      ppppuVar8 = (undefined4 ****)local_2c[0][-1];
      uVar6 = local_18 + 0x24;
      if (0x1f < (uint)((int)local_2c[0] + (-4 - (int)ppppuVar8))) {
LAB_00599b4a:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(ppppuVar8,uVar6);
  }
  ExceptionList = local_10;
  return;
}

