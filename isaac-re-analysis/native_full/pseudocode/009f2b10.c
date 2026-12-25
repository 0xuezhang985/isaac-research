/* Static decompiler output; not original source. Address 0x009f2b10 */

undefined4 * FUN_009f2b10(undefined4 *param_1,int param_2)

{
  if (param_2 == 0) {
    *param_1 = 0;
    param_1[4] = 0;
    param_1[5] = 0xf;
    *(undefined1 *)param_1 = 0;
    param_1[4] = 7;
    memmove(param_1,"players",7);
    *(undefined1 *)((int)param_1 + 7) = 0;
    return param_1;
  }
  if (param_2 == 1) {
    *param_1 = 0;
    param_1[4] = 0;
    param_1[5] = 0xf;
    *(undefined1 *)param_1 = 0;
    param_1[4] = 7;
    memmove(param_1,"pickups",7);
    *(undefined1 *)((int)param_1 + 7) = 0;
    return param_1;
  }
  if (param_2 == 3) {
    *param_1 = 0;
    param_1[4] = 0;
    param_1[5] = 0xf;
    *(undefined1 *)param_1 = 0;
    param_1[4] = 5;
    memmove(param_1,"rooms",5);
    *(undefined1 *)((int)param_1 + 5) = 0;
    return param_1;
  }
  FUN_00a112c0(8,"Invalid icon type (%d) for get_animation_name() \n",param_2);
  *param_1 = 0;
  param_1[4] = 0;
  param_1[5] = 0xf;
  *(undefined1 *)param_1 = 0;
  param_1[4] = 0;
  *(undefined1 *)param_1 = 0;
  return param_1;
}

