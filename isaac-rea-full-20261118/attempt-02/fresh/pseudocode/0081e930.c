/* Static decompiler output; not original source. Address 0x0081e930 */

void FUN_0081e930(uint param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int in_ECX;
  undefined1 local_10 [12];
  
  if (((param_1 < 0x1c0) && (iVar1 = *(int *)(in_ECX + 0x24 + param_1 * 4), iVar1 != 0)) &&
     ((*(int *)(iVar1 + 4) != 1 || (param_3 == '\0')))) {
    *(undefined4 *)(in_ECX + 0x76c + param_1 * 4) = param_2;
    FUN_004e45c0(local_10,&param_1);
  }
  return;
}

