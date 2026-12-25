/* Static decompiler output; not original source. Address 0x006a93a0 */

void FUN_006a93a0(int *param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *in_ECX;
  int local_30 [8];
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  in_ECX[10] = (int)param_1;
  in_ECX[0xb] = param_2;
  in_ECX[0xc] = param_3;
  in_ECX[0xfb] = param_4;
  in_ECX[0xf7] = param_4;
  in_ECX[0xf8] = 4;
  in_ECX[0xf9] = 3;
  in_ECX[0xfa] = 0x11;
  in_ECX[0x79] = 0x3f800000;
  in_ECX[0x7a] = 0x3f800000;
  in_ECX[0x7b] = 0x3f800000;
  in_ECX[0x7c] = 0x3f800000;
  in_ECX[0x7d] = 0;
  in_ECX[0x7e] = 0;
  in_ECX[0x7f] = 0;
  in_ECX[0x80] = 0;
  in_ECX[0x81] = 0;
  in_ECX[0x82] = 0;
  in_ECX[0x83] = 0;
  (**(code **)(*in_ECX + 100))();
  in_ECX[0x58] = DAT_00c7b640;
  iVar4 = DAT_00c7b644;
  in_ECX[0xdb] = in_ECX[0xda];
  iVar3 = DAT_00c71678;
  in_ECX[0x59] = iVar4;
  in_ECX[199] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[0xca] = *(int *)(iVar3 + 0x264f8);
  in_ECX[0xe0] = in_ECX[0xe1];
  in_ECX[0xcb] = -1;
  in_ECX[0xcd] = DAT_00c7b640;
  in_ECX[0xce] = DAT_00c7b644;
  in_ECX[0xe7] = 0x3f800000;
  in_ECX[0xe8] = -0x48d83a54;
  in_ECX[0xe9] = 0;
  in_ECX[0xd3] = DAT_00c7b640;
  in_ECX[0xd4] = DAT_00c7b644;
  in_ECX[0xd5] = 0;
  in_ECX[0xd6] = 0;
  in_ECX[0xd7] = 2;
  *(undefined4 *)((int)in_ECX + 0x171) = 0x101;
  *(undefined2 *)((int)in_ECX + 0x176) = 0;
  in_ECX[0x62] = 4;
  *(undefined1 *)(in_ECX + 99) = 0;
  *(undefined1 *)(in_ECX + 100) = 0;
  in_ECX[0x67] = DAT_00c7b640;
  in_ECX[0x68] = DAT_00c7b644;
  in_ECX[0x65] = DAT_00c7b640;
  in_ECX[0x66] = DAT_00c7b644;
  local_10 = 0;
  uStack_c = 0;
  local_8 = 0;
  if (in_ECX + 0x6e != local_30) {
    in_ECX[0x6e] = 0x3f800000;
    in_ECX[0x6f] = 0x3f800000;
    in_ECX[0x70] = 0x3f800000;
    in_ECX[0x71] = 0x3f800000;
    in_ECX[0x76] = 0;
    in_ECX[0x77] = 0;
    in_ECX[0x72] = 0;
    in_ECX[0x73] = 0;
    in_ECX[0x74] = 0;
    in_ECX[0x75] = 0;
    in_ECX[0x78] = 0;
  }
  piVar1 = in_ECX + 0xf5;
  in_ECX[0x84] = 0;
  in_ECX[0x85] = 0;
  in_ECX[0x86] = 0;
  in_ECX[0x87] = 0;
  in_ECX[200] = 0x40000000;
  in_ECX[0xc9] = 0x40000000;
  in_ECX[0x88] = 0;
  in_ECX[0xeb] = 0x3f666666;
  in_ECX[0x89] = 0;
  in_ECX[0x8a] = 0;
  in_ECX[0x8b] = 0;
  in_ECX[0x8c] = 0;
  in_ECX[0x8d] = 0;
  in_ECX[0x8f] = 0;
  in_ECX[0xba] = 0;
  in_ECX[0xbb] = 0;
  in_ECX[0xb8] = 0;
  in_ECX[0xb9] = 0;
  in_ECX[0xbc] = 0;
  in_ECX[0xbd] = 0;
  in_ECX[0xbe] = 0;
  in_ECX[0xc0] = 0;
  in_ECX[0xbf] = 0;
  in_ECX[0xc1] = 0;
  in_ECX[0xc4] = 0;
  in_ECX[0x8e] = 0;
  in_ECX[0x5a] = 0;
  in_ECX[0x5b] = 0;
  in_ECX[3] = in_ECX[2];
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  *(undefined1 *)(in_ECX + 0xec) = 0;
  *(undefined1 *)((int)in_ECX + 0x175) = 0;
  in_ECX[0xfc] = 0;
  in_ECX[0xed] = 0x3f800000;
  in_ECX[0xee] = 0x3f800000;
  in_ECX[0xef] = 0;
  in_ECX[0xf0] = 0;
  in_ECX[0xf1] = 0;
  if (*piVar1 != 0) {
    param_1 = piVar1;
    FUN_004cf210(&param_1);
    *piVar1 = 0;
  }
  if (in_ECX[0xf6] != 0) {
    param_1 = in_ECX + 0xf6;
    FUN_004cf210(&param_1);
    in_ECX[0xf6] = 0;
  }
  in_ECX[0xe3] = in_ECX[0xcf];
  in_ECX[0xe4] = in_ECX[0xd0];
  in_ECX[0xe5] = in_ECX[0xd8];
  in_ECX[0xe6] = in_ECX[0xd9];
  in_ECX[0xff] = 0;
  in_ECX[0x100] = 0;
  in_ECX[0xc5] = DAT_00c7b640;
  in_ECX[0xc6] = DAT_00c7b644;
  (**(code **)(*in_ECX + 0x60))();
  in_ECX[0x101] = 0x3f800000;
  if (in_ECX[10] == 0x110) {
    uVar5 = *(uint *)(DAT_00c71678 + 0x26548) & 0x4000000;
  }
  else {
    if (in_ECX[10] != 0x10f) goto LAB_006a986e;
    uVar5 = *(uint *)(DAT_00c71678 + 0x26548) & 0x2000000;
  }
  if (uVar5 != 0) {
    in_ECX[0x101] = 0;
  }
LAB_006a986e:
  puVar2 = (undefined4 *)in_ECX[0x102];
  if (puVar2 != (undefined4 *)0x0) {
    luaL_unref(*puVar2,0xfff0b9d8,puVar2[1]);
    FUN_00aef15c(puVar2,8);
    in_ECX[0x102] = 0;
  }
  return;
}

