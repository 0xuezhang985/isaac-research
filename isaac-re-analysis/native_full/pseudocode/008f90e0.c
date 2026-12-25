/* Static decompiler output; not original source. Address 0x008f90e0 */

void FUN_008f90e0(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 *param_5)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  
  iVar3 = FUN_0072fd10(param_1);
  if ((iVar3 != 0) && (iVar1 = *(int *)(iVar3 + 0xe0), iVar1 != 0)) {
    if (*(char *)(iVar1 + 0xde5) == '\0') {
      cVar2 = FUN_0040a5d0("Default",1);
      if (((cVar2 != '\0') && (*(int *)(in_ECX + 0x2017c) != 0)) &&
         (FUN_00408e00(), *(int *)(in_ECX + 0x2017c) != 0)) {
        *(undefined1 *)(in_ECX + 0x2018c) = 0;
      }
      FUN_004073d0(param_4);
      *(undefined4 *)(in_ECX + 0x201e4) = *param_3;
      *(undefined4 *)(in_ECX + 0x201e8) = param_3[1];
      iVar3 = FUN_0040b220(0);
      *(undefined4 *)(iVar3 + 0x78) = *param_5;
      *(undefined4 *)(iVar3 + 0x7c) = param_5[1];
      *(undefined4 *)(iVar3 + 0x80) = param_5[2];
      *(undefined4 *)(iVar3 + 0x84) = param_5[3];
      *(undefined4 *)(iVar3 + 0x88) = param_5[4];
      FUN_0040a140(0,param_2,&DAT_00c7b640,&DAT_00c7b640);
    }
    else {
      FUN_0040a690(iVar1 + 0xcf4,*(undefined4 *)(iVar3 + 0xdc));
      FUN_004073d0(param_4);
      uVar4 = 0;
      *(undefined4 *)(iVar1 + 0xd78) = *param_3;
      *(undefined4 *)(iVar1 + 0xd7c) = param_3[1];
      if (*(int *)(iVar1 + 0xd5c) != 0) {
        do {
          iVar3 = FUN_0040b220(uVar4);
          uVar4 = uVar4 + 1;
          *(undefined4 *)(iVar3 + 0x78) = *param_5;
          *(undefined4 *)(iVar3 + 0x7c) = param_5[1];
          *(undefined4 *)(iVar3 + 0x80) = param_5[2];
          *(undefined4 *)(iVar3 + 0x84) = param_5[3];
          *(undefined4 *)(iVar3 + 0x88) = param_5[4];
        } while (uVar4 < *(uint *)(iVar1 + 0xd5c));
      }
      if (*(char *)(iVar1 + 0xde5) != '\0') {
        if (*(char *)(iVar1 + 0xd4c) == '\0') {
          FUN_0040a030(param_2,&DAT_00c7b640,&DAT_00c7b640);
          FUN_0040a030(param_2,&DAT_00c7b640,&DAT_00c7b640);
          return;
        }
        FUN_0040a030(param_2,&DAT_00c7b640,&DAT_00c7b640);
        FUN_0040a030(param_2,&DAT_00c7b640,&DAT_00c7b640);
        return;
      }
    }
  }
  return;
}

