/* Static decompiler output; not original source. Address 0x00951f60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00951f60(uint param_1)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  ulonglong uVar11;
  undefined1 local_a8 [4];
  int *local_a4;
  undefined1 local_a0 [4];
  int *local_9c;
  undefined1 local_98 [128];
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar3 = DAT_00c7169c;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0be91;
  local_10 = ExceptionList;
  local_18 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if ((*(int *)(DAT_00c7169c + 0x4b0d4) == 2) || (*(int *)(DAT_00c7169c + 0x4b0d4) == 3)) {
    iVar10 = param_1 % 0x14 + 1;
    FUN_0041e420(local_98,0x80,"gfx/ui/loadimages/greedmode/loadimages-g%03u.png",iVar10,local_18);
    FUN_0040c7f0(0);
    uVar5 = FUN_009588a0(local_a0,local_98);
    local_8 = 0;
    FUN_0040c3b0(uVar5);
    local_8 = 1;
    if (local_9c != (int *)0x0) {
      cVar4 = (**(code **)(*local_9c + 0xc))();
      if ((cVar4 != '\0') && (DAT_00c7163c != (code *)0x0)) {
        (*DAT_00c7163c)(local_a0);
      }
    }
    local_8 = 0xffffffff;
    FUN_0041e420(local_98,0x80,"gfx/ui/loadimages/greedmode/loadimages-g%03u_2.png",iVar10);
    FUN_0040c7f0(0);
    uVar5 = FUN_009588a0(local_a0,local_98);
    local_8 = 2;
    FUN_0040c3b0(uVar5);
    local_8 = 3;
    if (local_9c == (int *)0x0) goto LAB_009521fd;
    cVar4 = (**(code **)(*local_9c + 0xc))();
    if ((cVar4 == '\0') || (DAT_00c7163c == (code *)0x0)) goto LAB_009521fd;
    puVar6 = local_a0;
  }
  else {
    iVar10 = param_1 % 0x38 + 1;
    FUN_0041e420(local_98,0x80,"gfx/ui/loadimages/loadimages-%03u.png",iVar10,local_18);
    FUN_0040c7f0(0);
    uVar5 = FUN_009588a0(local_a0,local_98);
    local_8 = 4;
    FUN_0040c3b0(uVar5);
    local_8 = 5;
    if (local_9c != (int *)0x0) {
      cVar4 = (**(code **)(*local_9c + 0xc))();
      if ((cVar4 != '\0') && (DAT_00c7163c != (code *)0x0)) {
        (*DAT_00c7163c)(local_a0);
      }
    }
    local_8 = 0xffffffff;
    FUN_0041e420(local_98,0x80,"gfx/ui/loadimages/loadimages-%03u_2.png",iVar10);
    FUN_0040c7f0(0);
    uVar5 = FUN_009588a0(local_a8,local_98);
    local_8 = 6;
    FUN_0040c3b0(uVar5);
    local_8 = 7;
    if (local_a4 == (int *)0x0) goto LAB_009521fd;
    cVar4 = (**(code **)(*local_a4 + 0xc))();
    if ((cVar4 == '\0') || (DAT_00c7163c == (code *)0x0)) goto LAB_009521fd;
    puVar6 = local_a8;
  }
  (*DAT_00c7163c)(puVar6);
LAB_009521fd:
  uVar11 = FUN_00a68490();
  uVar8 = (uint)(uVar11 >> 0x20);
  lVar1 = (uVar11 & 0xffffffff) * 0x431bde82;
  lVar2 = (ulonglong)uVar8 * 0xd7b634db + ((uVar11 & 0xffffffff) * 0xd7b634db >> 0x20);
  uVar9 = (uint)((ulonglong)lVar2 >> 0x20);
  uVar7 = (int)((ulonglong)lVar1 >> 0x20) + (uint)CARRY4((uint)lVar1,(uint)lVar2);
  lVar1 = (ulonglong)uVar8 * 0x431bde82 + (ulonglong)CONCAT14(CARRY4(uVar9,uVar7),uVar9 + uVar7);
  uVar7 = (uint)((ulonglong)lVar1 >> 0x20);
  *(uint *)(iVar3 + 0x4ae20) = (uint)lVar1 >> 0x12 | uVar7 * 0x4000;
  *(uint *)(iVar3 + 0x4ae24) = uVar7 >> 0x12;
  ExceptionList = local_10;
  return;
}

