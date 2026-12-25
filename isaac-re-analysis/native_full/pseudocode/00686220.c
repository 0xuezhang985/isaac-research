/* Static decompiler output; not original source. Address 0x00686220 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00686220(void)

{
  char cVar1;
  undefined4 *puVar2;
  code *pcVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int in_ECX;
  char *pcVar8;
  int iVar9;
  uint uVar10;
  undefined4 uStack_53c;
  undefined4 uStack_538;
  undefined4 uStack_534;
  undefined4 uStack_52c;
  char local_528 [1024];
  char local_128 [260];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af8540;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  FUN_0041e420(local_128,0x100,&DAT_00b60c28,&DAT_00c72a28,"cmd_history.txt",local_24);
  if (((*(int *)(DAT_00c7169c + 0x4b3d8) == *(int *)(DAT_00c7169c + 0x4b3dc)) &&
      (((DAT_00c71678 == 0 || (*(int *)(DAT_00c71678 + 0x26630) == 0)) ||
       (*(char *)(DAT_00c71678 + 0x26638) != '\0')))) &&
     ((*(char *)(DAT_00c7169c + 0x2a398) != '\0' && (*(char *)(DAT_00c7169c + 0x2a3a1) != '\0')))) {
    piVar4 = (int *)FUN_00a24fd0(local_128);
    if (piVar4 != (int *)0x0) {
      uVar5 = (**(code **)(*piVar4 + 0x18))(local_528,0x400);
      while (0 < (int)uVar5) {
        do {
          iVar6 = isspace((int)local_528[uVar5 - 1]);
          if (iVar6 == 0) {
            if (*(uint *)(in_ECX + 100) < 0x40) {
              pcVar8 = local_528;
              uStack_52c = 0xf;
              do {
                cVar1 = *pcVar8;
                pcVar8 = pcVar8 + 1;
              } while (cVar1 != '\0');
              FUN_0040ccd0(local_528,(int)pcVar8 - (int)(local_528 + 1));
              local_14 = 0;
              iVar6 = *(int *)(in_ECX + 100);
              uVar5 = *(uint *)(in_ECX + 0x5c);
              if (uVar5 <= iVar6 + 1U) {
                FUN_006937a0(uVar5);
                uVar5 = *(uint *)(in_ECX + 0x5c);
                iVar6 = *(int *)(in_ECX + 100);
              }
              uVar10 = uVar5 - 1 & *(uint *)(in_ECX + 0x60);
              *(uint *)(in_ECX + 0x60) = uVar10;
              iVar6 = (uVar5 - 1 & uVar10 + iVar6) * 4;
              iVar9 = *(int *)(in_ECX + 0x58);
              if (*(int *)(iVar9 + iVar6) == 0) {
                uVar7 = FUN_00a0f4c0(0x18);
                *(undefined4 *)(iVar6 + *(int *)(in_ECX + 0x58)) = uVar7;
                iVar9 = *(int *)(in_ECX + 0x58);
              }
              puVar2 = *(undefined4 **)(iVar6 + iVar9);
              *puVar2 = 0;
              puVar2[1] = uStack_53c;
              puVar2[2] = uStack_538;
              puVar2[3] = uStack_534;
              puVar2[4] = 0;
              puVar2[5] = uStack_52c;
              *(int *)(in_ECX + 100) = *(int *)(in_ECX + 100) + 1;
              local_14 = 0xffffffff;
            }
            break;
          }
          uVar10 = uVar5 - 1;
          if (0x3ff < uVar10) {
            FUN_00aef86f();
            pcVar3 = (code *)swi(3);
            (*pcVar3)();
            return;
          }
          local_528[uVar5 - 1] = '\0';
          uVar5 = uVar10;
        } while (0 < (int)uVar10);
        uVar5 = (**(code **)(*piVar4 + 0x18))(local_528,0x400);
      }
      (**(code **)*piVar4)(1);
    }
  }
  else {
    remove(local_128);
  }
  ExceptionList = local_1c;
  return;
}

