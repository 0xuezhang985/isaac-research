/* Static decompiler output; not original source. Address 0x00a5e9d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a5e9d0(int param_1,int param_2)

{
  HWND pHVar1;
  BOOL BVar2;
  int iVar3;
  int local_4c;
  tagPOINT local_48 [8];
  
  pHVar1 = GetActiveWindow();
  if (*(HWND *)(param_1 + 0x2b4) != pHVar1) goto LAB_00a5eb0e;
  if (param_2 == 0x34003) {
    BVar2 = GetCursorPos(local_48);
    if (BVar2 != 0) {
      ScreenToClient(*(HWND *)(param_1 + 0x2b4),local_48);
      _DAT_00c75a58 = (double)local_48[0].x;
      _DAT_00c75a60 = (double)local_48[0].y;
    }
    (*DAT_00c73720)();
    (*DAT_00c736a4)(param_1,(double)local_48[0].x * 0.5,(double)local_4c * 0.5);
    if (*(int *)(param_1 + 0x1f0) != 0) {
      FUN_00a5afc0();
    }
LAB_00a5ea9e:
    FUN_00a5af50();
    if (param_2 == 0x34003) {
      DAT_00c75a68 = param_1;
      goto LAB_00a5eb0e;
    }
  }
  else {
    if ((DAT_00c75a68 == param_1) && (*(int *)(param_1 + 0x1f0) != 0)) {
      FUN_00a5b010();
    }
    if (param_2 == 0x34004) goto LAB_00a5ea9e;
    ClipCursor((RECT *)0x0);
    DAT_00c75a6c = 0;
  }
  if (DAT_00c75a68 == param_1) {
    DAT_00c75a68 = 0;
    FUN_00a5e980(param_1,SUB84(_DAT_00c75a58,0),DAT_00c75a58_4,SUB84(_DAT_00c75a60,0),DAT_00c75a60_4
                );
  }
LAB_00a5eb0e:
  iVar3 = FUN_00a5b2d0();
  if (iVar3 != 0) {
    FUN_00a5af00();
  }
  return;
}

