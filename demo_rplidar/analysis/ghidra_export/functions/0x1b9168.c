
int * FUN_001b9168(int *param_1)

{
  double *pdVar1;
  undefined8 local_60;
  int iStack_58;
  int iStack_54;
  int local_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int local_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  
  FUN_001bde44();
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  opencv_372dd0((int)((int)(param_1 + 6)));
  opencv_372e68((undefined4 *)(param_1 + 0x12));
  opencv_372e68((undefined4 *)(param_1 + 0x2e));
  opencv_372e68((undefined4 *)(param_1 + 0x4a));
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  local_60 = 0.0;
  param_1[0x68] = 0;
  do {
    pdVar1 = (double *)((double *)param_1[1]);
    if (pdVar1 == (double *)param_1[2]) {
      FUN_001a91d0((int *)(param_1),(undefined4 *)((undefined4 *)&local_60));
    }
    else {
      if (pdVar1 != (double *)0x0) {
        *pdVar1 = local_60;
      }
      param_1[1] = (int)(pdVar1 + 1);
    }
    local_60 = local_60 + 1.0;
  } while (local_60 < 360.0);
  param_1[4] = 3;
  param_1[3] = 0x23;
  opencv_372e00((int)((int)&local_60),(undefined4)(0),(undefined4)(0x23),(undefined4)(2),(undefined1)(0),(undefined4)(0));
  param_1[6] = (int)local_60;
  param_1[7] = local_60._4_4_;
  param_1[8] = iStack_58;
  param_1[9] = iStack_54;
  param_1[10] = local_50;
  param_1[0xb] = iStack_4c;
  param_1[0xc] = iStack_48;
  param_1[0xd] = iStack_44;
  param_1[0xe] = local_40;
  param_1[0xf] = iStack_3c;
  param_1[0x10] = iStack_38;
  param_1[0x11] = iStack_34;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined1 *)((int)param_1 + 0x15) = 0;
  return (int *)(param_1);
}

