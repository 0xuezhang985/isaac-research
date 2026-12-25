/* Static decompiler output; not original source. Address 0x00a7c3d0 */

uint FUN_00a7c3d0(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  uint in_EAX;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint *puVar5;
  int local_c [2];
  
  iVar2 = DAT_00c7de78;
  if ((param_2 != (undefined4 *)0x0) && (param_3 != (undefined4 *)0x0)) {
    param_3[1] = 0x4b000;
    if (iVar2 == 0) {
      puVar5 = &DAT_00c7f618;
    }
    else {
      puVar5 = (uint *)(iVar2 + 0x30);
    }
    puVar3 = malloc(0x4b004);
    if (puVar3 == (undefined4 *)0x0) {
      FUN_00a23200(0x7fcb9dd6);
      puVar3 = (undefined4 *)0x0;
    }
    else {
      uVar1 = *puVar5;
      *puVar5 = *puVar5 + 0x4b004;
      *puVar3 = 0x4b004;
      puVar5[1] = puVar5[1] + (uint)(0xfffb4ffb < uVar1);
      puVar3 = puVar3 + 1;
    }
    *param_3 = puVar3;
    local_c[0] = 0;
    uVar4 = FUN_00aa7770(local_c,param_3);
    *param_2 = uVar4;
    if (local_c[0] == 0) {
      return 1;
    }
    in_EAX = FUN_00a112c0(1,"stb_vorbis_open_file returned error %d.\n",local_c[0]);
  }
  return in_EAX & 0xffffff00;
}

