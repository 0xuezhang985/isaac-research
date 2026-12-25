/* Static decompiler output; not original source. Address 0x00aeb7b0 */

undefined4 FUN_00aeb7b0(int param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  undefined1 uVar4;
  
  iVar1 = *(int *)(param_1 + 0x68);
  uVar4 = 0;
  uVar3 = *(uint *)(param_1 + 0x6c);
  puVar2 = (uint *)(param_1 + 0x6c) + uVar3 * 0xc;
  do {
    if ((uint *)(param_1 + 0x6c + iVar1 * 0x30) <= puVar2) {
      return CONCAT31((int3)(uVar3 >> 8),uVar4);
    }
    if (puVar2[6] == 0) {
      uVar3 = *puVar2;
      if (param_2 <= uVar3) {
        uVar4 = 1;
      }
    }
    else {
      FUN_00aed1f0(puVar2,0);
      if (puVar2[5] == 0) {
        FUN_00aedf10(*(int *)(param_4 + 0x1c0) + 0xe0,1);
        *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + -1;
        puVar2 = (uint *)FUN_00aec2b0(puVar2,param_4);
        if (param_2 <= *puVar2) {
          uVar3 = *puVar2;
          uVar4 = 1;
          goto LAB_00aeb85f;
        }
      }
      else if ((puVar2[6] == param_3) &&
              ((puVar2[5] < (uint)(ushort)puVar2[3] || ((puVar2[8] & 0xfffffffc) != 0)))) {
        uVar4 = 1;
      }
      uVar3 = *puVar2;
    }
LAB_00aeb85f:
    puVar2 = puVar2 + uVar3 * 0xc;
  } while( true );
}

