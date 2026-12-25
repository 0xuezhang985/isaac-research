/* Static decompiler output; not original source. Address 0x009b0240 */

undefined4 FUN_009b0240(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint in_ECX;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  
  iVar5 = 0;
  uVar4 = in_ECX;
  do {
    FUN_009af3f0(param_2,iVar5,uVar4);
    FUN_009af620(param_2,iVar5,1);
    uVar4 = local_18;
    if ((((local_18 < 0xd) && (local_14 < 0xd)) && (iVar2 = local_14 * 0xd + local_18, -1 < iVar2))
       && (iVar2 = *(int *)(in_ECX + 0x14 + iVar2 * 4), -1 < iVar2)) {
      if ((local_20 == DAT_00c35d20) && (local_1c == DAT_00c35d24)) {
        return 0;
      }
      iVar6 = 0;
      iVar1 = *(int *)(in_ECX + 0x364);
      while ((puVar3 = (uint *)FUN_009af620(*(undefined4 *)(iVar1 + iVar2 * 0x48 + 0x18),iVar6,0),
             *puVar3 != local_20 || (uVar4 = local_20, puVar3[1] != local_1c))) {
        iVar6 = iVar6 + 1;
        if (7 < iVar6) {
          return 0;
        }
      }
    }
    iVar5 = iVar5 + 1;
    if (7 < iVar5) {
      return 1;
    }
  } while( true );
}

