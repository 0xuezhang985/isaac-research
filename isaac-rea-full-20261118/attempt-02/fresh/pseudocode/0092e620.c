/* Static decompiler output; not original source. Address 0x0092e620 */

void FUN_0092e620(undefined4 param_1,float param_2,undefined4 param_3)

{
  char cVar1;
  
  if (0.01 < param_2) {
    cVar1 = FUN_0092e560(param_1);
    if (cVar1 != '\0') {
      FUN_0092df40(param_1,param_2);
      FUN_0092e050(param_1,param_3);
      return;
    }
    FUN_00956780();
    FUN_0092dc30(param_1,param_2,2,1,param_3,0);
  }
  else {
    cVar1 = FUN_0092e560(param_1);
    if (cVar1 != '\0') {
      FUN_0092e230(param_1);
      return;
    }
  }
  return;
}

