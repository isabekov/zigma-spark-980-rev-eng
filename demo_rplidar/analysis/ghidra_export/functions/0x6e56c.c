
void CommVSLAM_vf03(int *param_1)

{
  code *pcVar1;
  
  pcVar1 = (undefined1 *)(*(code **)(*param_1 + 0x10));
  *(undefined1 *)(param_1 + 0x399) = 1;
  param_1[0x395] = 0;
  param_1[0x396] = 0;
  param_1[0x428] = 0;
  param_1[0x427] = 0;
  param_1[0x426] = 0;
  *(undefined1 *)(param_1 + 1099) = 0;
  *(undefined1 *)((int)param_1 + 0x1f19) = 0;
  if (pcVar1 == CommVSLAM_vf04 + 1) {
    param_1[0x3eb] = 0;
    param_1[0x3ea] = 0;
    param_1[0x3ab] = 0;
    param_1[0x3ac] = 0;
    param_1[0x3ad] = 0;
    param_1[0x3ae] = 0;
    param_1[0x3af] = 0;
    param_1[0x3b0] = 0;
    param_1[0x3b1] = 0;
    param_1[0x3b2] = 0;
    param_1[0x3b3] = 0;
    param_1[0x7da] = -1;
    FUN_000308dc((undefined4)(param_1 + 0x7e9),(void *)((void *)param_1[0x7eb]));
    param_1[0x7eb] = 0;
    param_1[0x7ee] = 0;
    param_1[0x7ec] = (int)(param_1 + 0x7ea);
    param_1[0x7ed] = (int)(param_1 + 0x7ea);
  }
  else {
    (*pcVar1)();
  }
  param_1[0x45b] = 0;
  param_1[0x45c] = 0;
  param_1[0x45d] = 0;
  param_1[0x45e] = 0;
  return;
}

