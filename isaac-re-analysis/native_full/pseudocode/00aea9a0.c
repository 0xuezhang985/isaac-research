/* Static decompiler output; not original source. Address 0x00aea9a0 */

/* WARNING: Removing unreachable block (ram,0x00aeaf3e) */
/* WARNING: Removing unreachable block (ram,0x00aeaf90) */

void thunk_FUN_00aeae80(char param_1,int param_2)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  uint uStack_18;
  
  cVar2 = FUN_00ae8090(0x16);
  if (cVar2 != '\0') {
    lVar6 = FUN_00aede40();
    uVar4 = (uint)lVar6;
    uVar3 = 0x10;
    uVar5 = 0;
    if (param_1 == '\0') {
      if (uVar4 == 0) {
        uVar4 = 0x11;
      }
      uVar4 = (uVar4 >> 0x10 ^ uVar4) * 0x7feb352d;
      uVar4 = (uVar4 >> 0xf ^ uVar4) * -0x7b935975;
      uVar4 = (uVar4 >> 0x10 ^ uVar4) & 0x1ff;
    }
    else {
      uVar3 = 0x200;
      uVar4 = 0;
    }
    uStack_18 = 0;
    do {
      uVar4 = -(uint)(uVar4 < 0x200) & uVar4;
      if (((&DAT_00c6a0f0)[uVar4 * 7] != 0) &&
         ((param_1 != '\0' || ((longlong)(&DAT_00c6a0f0)[uVar4 * 7] <= lVar6)))) {
        uVar5 = uVar5 + 1;
        cVar2 = FUN_00ae8f50(&DAT_00bf9300,0x10,1,uVar4,0);
        if (cVar2 != '\0') {
          if (((&DAT_00c6a0f0)[uVar4 * 7] != 0) &&
             ((param_1 != '\0' || ((longlong)(&DAT_00c6a0f0)[uVar4 * 7] <= lVar6)))) {
            (&DAT_00c6a0f0)[uVar4 * 7] = 0;
            FUN_00aeb020();
            FUN_00aead90(&DAT_00c6a0cc + uVar4 * 0x38,*(undefined4 *)(&DAT_00c6a0c0 + uVar4 * 0x38),
                         0x400000,*(undefined4 *)(param_2 + 4));
            iVar1 = uVar4 * 0x38;
            *(undefined4 *)(&DAT_00c6a0dc + iVar1) = 0;
            *(undefined4 *)(&DAT_00c6a0e0 + iVar1) = 0;
            *(undefined4 *)(&DAT_00c6a0e4 + iVar1) = 0;
            *(undefined4 *)(&DAT_00c6a0e8 + iVar1) = 0;
          }
          FUN_00ae9590(&DAT_00bf9300,0x10,1,uVar4);
        }
        if ((param_1 == '\0') && (4 < uVar5)) {
          return;
        }
      }
      uVar4 = uVar4 + 1;
      uStack_18 = uStack_18 + 1;
    } while (uStack_18 < uVar3);
  }
  return;
}

