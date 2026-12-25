/* Static decompiler output; not original source. Address 0x00a69760 */

void FUN_00a69760(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined1 uVar1;
  code *pcVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  int in_ECX;
  undefined4 extraout_ECX;
  char *pcVar8;
  int local_1c;
  int *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af69ad;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  pcVar8 = *(char **)(in_ECX + 0x44);
  if (*(char **)(in_ECX + 0x44) == (char *)0x0) {
    pcVar8 = "unknown";
    if (*(char **)(in_ECX + 0x40) != (char *)0x0) {
      pcVar8 = *(char **)(in_ECX + 0x40);
    }
  }
  FUN_00a11780(&local_1c,pcVar8);
  local_8 = 0;
  if (local_1c != 0) {
    if (((DAT_00c7995c + DAT_00c79958 & 1) == 0) && (DAT_00c79954 <= DAT_00c7995c + 2U >> 1)) {
      FUN_00499410(extraout_ECX);
    }
    DAT_00c79958 = DAT_00c79954 * 2 - 1 & DAT_00c79958;
    local_14 = DAT_00c7995c + DAT_00c79958;
    iVar7 = (DAT_00c79954 - 1 & local_14 >> 1) * 4;
    if (*(int *)(iVar7 + DAT_00c79950) == 0) {
      uVar5 = FUN_00a0f4c0(0x10,uVar4);
      *(undefined4 *)(iVar7 + DAT_00c79950) = uVar5;
    }
    iVar7 = *(int *)(iVar7 + DAT_00c79950);
    *(undefined4 *)(iVar7 + (local_14 & 1) * 8) = 0;
    *(undefined4 *)(iVar7 + 4 + (local_14 & 1) * 8) = 0;
    DAT_00c7995c = DAT_00c7995c + 1;
    puVar6 = (undefined4 *)FUN_009e3d30();
    uVar5 = (**(code **)(DAT_00c798e0 + 0x28))(puVar6 + 1);
    *puVar6 = uVar5;
    (**(code **)(DAT_00c798e0 + 0x18))(local_1c,0);
    (*(code *)epoxy_glReadPixels)(param_1,param_2,param_3,param_4,0x1908,0x1401,param_5);
    if (DAT_00c7995c == 0) {
      FUN_00a112c0(0x10,"Render target stack empty\n");
    }
    pcVar2 = *(code **)(DAT_00c798e0 + 0x18);
    iVar7 = FUN_009e3d30();
    uVar1 = *(undefined1 *)(iVar7 + 4);
    puVar6 = (undefined4 *)FUN_009e3d30();
    (*pcVar2)(*puVar6,uVar1);
    DAT_00c7995c = DAT_00c7995c + -1;
    if (DAT_00c7995c == 0) {
      DAT_00c79958 = 0;
    }
  }
  local_8 = 1;
  if (((local_18 != (int *)0x0) && (cVar3 = (**(code **)(*local_18 + 0xc))(), cVar3 != '\0')) &&
     (DAT_00c7163c != (code *)0x0)) {
    (*DAT_00c7163c)(&local_1c);
  }
  ExceptionList = local_10;
  return;
}

