/* REVIEW(float-cast): pcode has 0 int->float and 0 float->int reinterpret casts; rewrote 1 and 0 */

void FUN_000c3f40(int param_1,int param_2)

{
  ostream *poVar1;
  double local_90;
  double local_88;
  undefined8 local_80;
  undefined1 *local_64;
  float local_60;
  float local_5c [2];
  undefined1 auStack_54 [4];
  int local_50 [2];
  double *local_48 [2];
  double **local_40;
  int *local_3c;
  undefined1 *local_38;
  double *local_34;
  
  ceres_24f8a8((undefined4 *)(&local_40),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
               (undefined4)(0x5a5));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_40)));
  std____ostream_insert_char_std__char_traits_char
            (poVar1,"Relocation::setUseKidnapWinEnable(),param=",0x2a);
  poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,param_2));
  std____ostream_insert_char_std__char_traits_char(poVar1,", has_charger=",0xe);
  std__ostream__operator(poVar1,*(int *)(param_1 + 0xcb0));
  ceres_24ff84((undefined4 *)(&local_40));
  local_90 = (double)*(float *)(param_1 + 0x11c);
  local_88 = (double)*(float *)(param_1 + 0x120);
  *(bool *)(param_1 + 0xda9) = param_2 != 0;
  local_64 = (undefined1 *)(auStack_54);
  *(undefined1 *)(param_1 + 0xdaa) = *(undefined1 *)(param_1 + 0x56d);
  local_80 = 0;
  local_50[0] = param_1 + 0xdb0;
  local_48[0] = (double *)(&local_90);
  local_40 = (double **)(local_48);
  local_3c = (int *)(local_50);
  local_38 = (undefined1 *)(local_64);
  local_34 = (double *)(&local_90);
  FUN_000c3f10((undefined4 *)(&local_40));
  *(undefined4 *)(param_1 + 0xdc0) = (undefined4)local_80;
  *(undefined4 *)(param_1 + 0xdc4) = local_80._4_4_;
  if ((param_2 == 2) && (*(int *)(param_1 + 0xcb0) != 0)) {
    sincosf(*(float *)(param_1 + 0xcac),local_5c,&local_60);
    local_80 = 0;
    local_90 = (double)*(float *)(param_1 + 0xca8) + BITCAST(double, local_5c[0]) * 0.75;
    local_88 = -((double)*(float *)(param_1 + 0xca4) + (double)local_60 * 0.75);
    local_38 = (undefined1 *)(local_64);
    local_50[0] = param_1 + 0xdb0;
    local_48[0] = (double *)(&local_90);
    local_40 = (double **)(local_48);
    local_3c = (int *)(local_50);
    local_34 = (double *)(&local_90);
    FUN_000c3f10((undefined4 *)(&local_40));
    *(undefined4 *)(param_1 + 0xdc0) = (undefined4)local_80;
    *(undefined4 *)(param_1 + 0xdc4) = local_80._4_4_;
    *(undefined1 *)(param_1 + 0xdaa) = 1;
  }
  *(undefined1 *)(param_1 + 0x47a2) = 0;
  return;
}

